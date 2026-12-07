#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d00e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/stats/stats_141ab6bc0.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *sub_1445d00e0(struct s_1445d00e0_0 *a1)
{
    struct s_140d0a760_0 *v1;
    void *v2, *v3;

    v1 = (struct s_140d0a760_0 *)a1->f0x180_64;
    if (v1 == NULL) {
        v2 = (void *)sub_1445b0920(a1);
        v3 = (void *)VCALL(v2, 47)(v2);
        v1 = (struct s_140d0a760_0 *)VCALL(v3, 10)(v3, 56, 0);
        if (v1 != NULL) {
            sub_140d0a760(v1);
        }
        a1->f0x180_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

struct s_1445d0140_0 *sub_1445d0140(struct s_1445d0140_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_140eb6650((void *)a1 + 24);
    a1->f0x20_32 = 0xffffff00;
    return a1;
}

void sub_1445d0180(void *a1, struct s_1445d0180_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v9, v17, v18, v19, v20, v26, v38, v41, v42;
    void *v4, *v11, *v22;
    struct s_1445d0180_33 *v5;
    struct s_1445d0180_34 *v6;
    float v7, v8, v10, v13, v23, v25, v27, v28, v32, v33;
    struct s_1445d0180_35 *v12;
    int32_t v14, v16, v39, v40, v43;
    bool v15;
    struct s_1445d0180_36 *v21;
    struct s_1445d0180_37 *v24;
    uint128_t v29, v30, v31, v35, v36;
    uint16_t v34;
    struct s_1445d0670_0 *v37;
    uint64_t local_230;
    uint8_t local_228[32];
    uint8_t local_208[80];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[160];

    *(uint64_u *)&local_208[72] = a4;
    local_230 = (uint64_t)a1;
    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(local_230 + 8);
    *(uint64_u *)&local_208[40] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)local_230;
        *(uint64_u *)&local_208[48] = v2;
        v5 = *(ptr_u *)(*(uint64_u *)v4 + (v2 << 4));
        v6 = (struct s_1445d0180_34 *)VCALL(v5, 3)(v5);
        if (v5->f0xc8_64 == 0) goto continue_b22;
        v7 = v6->f0xc_f32;
        v8 = v6->f0x1c_f32;
        *(ptr_u *)&local_208[56] = v5;
        v9 = 0;
        v10 = 0.0f;
        do {
            v11 = (void *)v5->f0xc0_64;
            *(uint64_u *)&local_208[64] = v9;
            v12 = *(ptr_u *)(v11 + (v9 << 3));
            v13 = (float)(int32_t)v12->f0xc_32;
            v14 = v12->f0x0_32;
            v15 = v14 < 0;
            v16 = (v15 ? (int32_t)(int8_t)v12->f0x1d_8 : (int32_t)(int16_t)v12->f0x28_16) + v12->f0x10_32;
            v17 = sub_141284050(v12);
            v18 = v12->f0x1c_8;
            *(uint64_u *)&local_178[40] = 0;
            v19 = v12->f0x4_32;
            *(uint128_u *)&local_178[24] = 0;
            *(uint64_u *)&local_178[48] = 0xffffffffffffffff;
            *(uint64_u *)&local_178[56] = 0;
            *(uint64_u *)&local_178[64] = 0xffffffffffffffff;
            *(uint64_u *)&local_178[136] = 0;
            *(uint64_u *)&local_178[152] = 0;
            *(v256_u *)&local_178[72] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_178[104] = 0;
            *(uint128_u *)&local_178[112] = 0;
            *(uint32_u *)&local_178[128] = 0;
            v20 = v14 > -1 ? (uint64_t)v12 + 42 : (uint64_t)v12 + 30;
            *(uint64_u *)local_178 = v20;
            *(uint64_u *)&local_178[8] = v20 + ((v15 ? v18 : v19) << 3);
            *(uint64_u *)&local_178[16] = v17;
            sub_1402871a0(local_178);
            v21 = *(ptr_u *)&local_178[136];
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v22 = (void *)v21->f0x30_64;
            }
            a2->f0x40_64 = (uint64_t)v22;
            v10 = f32_min_x86(v13, v10);
            v23 = v10;
            a2->f0x54_32 = *(uint32_u *)&local_178[112];
            v24 = *(ptr_u *)local_178;
            if (v24 != NULL && (uint64_t)v24 < *(uint64_u *)&local_178[8]) {
                v25 = v8 + (float)v16;
                v26 = 0;
                do {
                    if (((v3 >= a3) & (v3 < *(uint64_u *)&local_208[72])) == 0) {
                        v3 = v3 + 1;
                    } else {
                        a2->f0x48_64 = v26;
                        v27 = (float)(int32_t)((uint32_t)v24->f0x4_16 & 0xfff);
                        v28 = 0.0625f * v27;
                        if (((uint8_t)v24->f0x6_16 & 0x10) != 0) {
                            v27 = v28;
                        }
                        a2->f0x50_f32 = v27;
                        sub_14538eaf0(local_228);
                        v29 = sub_144563370(v6->f0x0_32, v6->f0x10_32);
                        v30 = cosf(v29);
                        v31 = sinf(v29);
                        *(uint32_u *)local_208 = v30;
                        *(uint32_u *)&local_208[4] = (uint32_t)v31 ^ 0x80000000;
                        *(uint64_u *)&local_208[8] = 0;
                        *(uint32_u *)&local_208[16] = v31;
                        *(uint32_u *)&local_208[20] = v30;
                        *(uint64_u *)&local_208[24] = 0;
                        sub_14503e1d0(local_228, local_208);
                        v32 = v7 + v23 + *(float_u *)&local_228[12];
                        *(float_u *)&local_228[12] = v32;
                        v33 = v25 + *(float_u *)&local_228[28];
                        *(float_u *)&local_228[28] = v33;
                        a2->f0x10_64 = *(uint64_u *)local_228;
                        a2->f0x18_32 = *(uint32_u *)&local_228[8];
                        a2->f0x1c_f32 = v32;
                        a2->f0x20_64 = *(uint64_u *)&local_228[16];
                        a2->f0x28_32 = *(uint32_u *)&local_228[24];
                        a2->f0x2c_f32 = v33;
                        *(uint128_t *)local_208 = 0;
                        v34 = v24->f0x0_16;
                        VCALL(v22, 7)(v22, v34 == 0xffff ? 0xffffffff : (uint32_t)v34, local_208);
                        v35 = *(uint128_t *)local_228;
                        local_1a8 = *(uint128_t *)&local_228[16];
                        v36 = *(uint128_t *)local_208;
                        local_198 = v35;
                        local_1b8 = v36;
                        sub_145183200(&local_198, &local_1a8, &local_188, &local_1b8);
                        v37 = (struct s_1445d0670_0 *)local_230;
                        v38 = v3 + 1;
                        *(uint128_t *)((void *)a2 + 48) = local_188;
                        a2->f0x58_8 = (uint8_t)sub_1445d0670(v37, v3, v38);
                        VCALL(a2, 1)(a2);
                        v3 = v38;
                        v26 = v26 + 1;
                    }
                    v39 = v24->f0x2_16;
                    v40 = ((uint8_t)v24->f0x6_16 & 0x40) == 0 ? v39 : -v39;
                    v10 = v23 + (float)v40;
                    v23 = v10;
                    ((void (*)(FD_ANYARGS))sub_140286fe0)(local_178, (uint8_t)v40);
                    v24 = *(ptr_u *)local_178;
                } while (v24 != NULL && (uint64_t)v24 < *(uint64_u *)&local_178[8]);
                v21 = *(ptr_u *)&local_178[136];
            }
            v5 = *(ptr_u *)&local_208[56];
            if (v21 != NULL) {
                sub_14503e5c0(v21);
            }
            v41 = v5->f0xc8_64;
            v42 = *(uint64_u *)&local_208[64];
            v43 = (uint32_t)v42 + (v42 < v41);
            v9 = (uint32_t)v43;
        } while (v43 >= 0 && v41 > (uint32_t)v43);
    continue_b22:
        v2 = *(uint64_u *)&local_208[48] + 1;
    } while (v2 != *(uint64_u *)&local_208[40]);
    return;
}

int32_t sub_1445d0670(struct s_1445d0670_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v8, *v9;
    struct s_1445d0670_33 *v5;
    uint32_t v7, v10;
    struct class_14663bde0 *v11;
    uint64_t local_38;

    sub_140ebb920(&local_38);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x0_64 + 8);
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(v2 - 8) + 384);
            if (v5 == NULL) goto continue_b8;
            v6 = a2 - v3;
            if ((a2 >= v3 && *(uint64_u *)v2 + v3 > a2) || ((a3 <= v3) | (a2 > v3)) == 0) {
                if ((uint8_t)sub_1445956e0(v5->f0x0_64, v5->f0x8_64, v6, a3 - v3) != 0) {
                    v7 = (a3 & 0xffffffffffffff00) | 1;
                    goto L_b10;
                }
            }
            v3 = v3 + *(uint64_u *)v2;
        continue_b8:
            v4 = v4 + 1;
            v2 = v2 + 16;
        } while (v4 < v1);
    }
    v7 = 0;
L_b10:
    v8 = (void *)(local_38 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14abcc310;
        v11->vt->vf12__purecall(v11, v8);
    }
    return v7;
}

uint64_t sub_1445d0740(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = a1 + 8;
    do {
        v1 = v1 + *(uint64_u *)v2;
        v2 = v2 + 16;
        a2 = a2 - 1;
    } while (a2 != 0);
    return v1;
}

void sub_1445d0760(struct s_1445d0760_0 *a1, struct s_141ab6bc0_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2;
    uint64_t local_28;

    sub_140ebb920(a2);
    local_28 = (a1->f0x18_64 & 0xfffffffffffffffc) + 12;
    if (a3 >= a4) {
        return;
    }
    if (a5 == 0) {
        for (;;) {
            v1 = sub_140d42820(&local_28);
            if ((uint32_t)v1 == 10) goto continue_b11;
            if ((uint32_t)v1 == 0) {
                return;
            }
            sub_141ab6bc0(a2, (uint32_t)v1);
            a3 = a3 + 1;
        continue_b11:
            if (a3 >= a4) {
                return;
            }
        }
    }
    do {
        v2 = sub_140d42820(&local_28);
        if ((uint32_t)v2 == 10) {
            sub_141ab6bc0(a2, 10);
        } else {
            if ((uint32_t)v2 == 0) {
                return;
            }
            sub_141ab6bc0(a2, (uint32_t)v2);
            a3 = a3 + 1;
        }
    } while (a3 < a4);
    return;
}

void sub_1445d0800(struct s_1445d0800_0 *a1, struct s_141ab6bc0_0 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v22;
    void *v3;
    uint32_t v11, v21;
    struct s_1445d0800_35 *v13;
    struct s_1445d0800_33 *v23;
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_a0[96];

    sub_140ebb920(a2);
    v1 = a1->f0x18_64;
    *(ptr_u *)&local_100[24] = a1;
    *(uint64_u *)local_100 = (v1 & 0xfffffffffffffffc) + 12;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)*(uint64_u *)&local_100[24];
    if (a3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v4 << 4;
            v8 = *(uint64_u *)(*(uint64_u *)(v3 + v7) + 384);
            if (v8 == 0) goto continue_b39;
            *(uint64_u *)&local_100[8] = v7;
            *(uint64_u *)&local_100[16] = v4;
            sub_1445950f0(v8, local_a0);
            for (;;) {
                if ((uint8_t)sub_1445957b0(local_a0) != 0) break;
                sub_144595750(local_a0, local_e0);
                v9 = *(uint64_u *)local_e0 + v5;
                v10 = *(uint64_u *)&local_e0[8] + v9;
                if (v10 <= v6) goto continue_b37;
                for (; v6 < v9; v6 = v6 - (v11 == 10) + 1) {
                    v11 = (uint32_t)sub_140d42820(local_100);
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        *(uint64_u *)local_100 = *(uint64_u *)local_100 - 1;
                    }
                }
                while (v6 < v10) {
                    do {
                        v12 = sub_140d42820(local_100);
                    } while ((uint32_t)v12 == 10);
                    if ((uint32_t)v12 == 0) {
                        *(uint64_u *)local_100 = *(uint64_u *)local_100 - 1;
                        v12 = 0;
                    }
                    sub_141ab6bc0(a2, (uint32_t)v12);
                    v6 = v6 + 1;
                }
                v6 = v10;
            continue_b37:
                sub_144595780(local_a0);
            }
            v13 = *(ptr_u *)&local_100[24];
            v3 = (void *)v13->f0x0_64;
            v4 = *(uint64_u *)&local_100[16];
            v2 = v13->f0x8_64;
            v5 = v5 + *(uint64_u *)(v3 + *(uint64_u *)&local_100[8] + 8);
        continue_b39:
            v4 = v4 + 1;
            if (v4 >= v2) {
                return;
            }
        }
    }
    v14 = 0;
    v15 = 0;
    v16 = 0;
    do {
        v17 = v14 << 4;
        v18 = *(uint64_u *)(*(uint64_u *)(v3 + v17) + 384);
        if (v18 == 0) goto continue_b20;
        *(uint64_u *)&local_100[8] = v17;
        *(uint64_u *)&local_100[16] = v14;
        sub_1445950f0(v18, local_a0);
        for (;;) {
            if ((uint8_t)sub_1445957b0(local_a0) != 0) break;
            sub_144595750(local_a0, local_e0);
            v19 = *(uint64_u *)local_e0 + v15;
            v20 = *(uint64_u *)&local_e0[8] + v19;
            if (v20 <= v16) goto continue_b18;
            for (; v16 < v19; v16 = v16 - (v21 == 10) + 1) {
                v21 = (uint32_t)sub_140d42820(local_100);
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    *(uint64_u *)local_100 = *(uint64_u *)local_100 - 1;
                }
            }
            while (v16 < v20) {
                for (;;) {
                    v22 = sub_140d42820(local_100);
                    if ((uint32_t)v22 != 10) break;
                    sub_141ab6bc0(a2, 10);
                }
                if ((uint32_t)v22 == 0) {
                    *(uint64_u *)local_100 = *(uint64_u *)local_100 - 1;
                    v22 = 0;
                }
                sub_141ab6bc0(a2, (uint32_t)v22);
                v16 = v16 + 1;
            }
            v16 = v20;
        continue_b18:
            sub_144595780(local_a0);
        }
        v23 = *(ptr_u *)&local_100[24];
        v3 = (void *)v23->f0x0_64;
        v14 = *(uint64_u *)&local_100[16];
        v2 = v23->f0x8_64;
        v15 = v15 + *(uint64_u *)(v3 + *(uint64_u *)&local_100[8] + 8);
    continue_b20:
        v14 = v14 + 1;
    } while (v14 < v2);
    return;
}

int32_t sub_1445d0a80(uint64_t a1, int32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10, v11, v12, v15, v17, v19, v20;
    uint64_t v2, v7, v13, v14, v18;
    bool v9, v16;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    v1 = (uint32_t)sub_140d42820(&local_48);
    if (v1 == 0) {
        local_48 = local_48 - 1;
    }
    local_68 = (a1 & 0xfffffffffffffffc) + 12;
    v2 = local_48;
    v3 = v1 - 97 > 25 ? v1 : v1 - 32;
    *(uint64_u *)&local_58[8] = v2;
    if (a4 != 0) {
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_140d42820(&local_68);
            if (v5 == 0) {
                return 0xffffffff;
            }
            if (!(((v5 != v1) | ((int32_t)v4 < a2)) != 0)) {
                v7 = local_68;
                local_60 = v2;
                *(uint64_u *)local_58 = v7;
                do {
                    v8 = (uint32_t)sub_140d42820(&local_60);
                    v9 = v8 != 0;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v9;
                    if (!v9) {
                        local_60 = local_60 - 1;
                    }
                    v10 = 0xffffffff;
                    do {
                        v11 = (uint32_t)sub_140d42820(local_58);
                        if (v11 == 0) {
                            return (uint8_t)v2 != 0 ? 0xffffffff : v4;
                        }
                        v12 = v10 + 1;
                        v10 = v12;
                    } while (v11 == 10);
                    if (v8 == 0) {
                        return v4;
                    }
                } while (v11 == v8);
                v6 = v4 - v12;
                v2 = *(uint64_u *)&local_58[8];
            } else {
                v6 = v4 - (v5 == 10);
            }
            v4 = v6 + 1;
        }
    }
    v4 = 0;
    for (;;) {
        v13 = sub_140d42820(&local_68);
        if ((uint32_t)v13 == 0) {
            return 0xffffffff;
        }
        if ((int32_t)v4 >= a2) {
            if (__builtin_expect(!!(((uint32_t)(v13 - 97) > 25 ? (uint32_t)v13 : (uint32_t)(v13 - 32)) == v3), 1)) {
                v14 = local_68;
                local_60 = v2;
                *(uint64_u *)local_58 = v14;
                do {
                    v15 = (uint32_t)sub_140d42820(&local_60);
                    v16 = v15 != 0;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v16;
                    if (!v16) {
                        local_60 = local_60 - 1;
                    }
                    v17 = 0xffffffff;
                    do {
                        v18 = sub_140d42820(local_58);
                        if ((uint32_t)v18 == 0) {
                            return (uint8_t)v2 != 0 ? 0xffffffff : v4;
                        }
                        v19 = v17 + 1;
                        v17 = v19;
                    } while ((uint32_t)v18 == 10);
                    if (v15 == 0) {
                        return v4;
                    }
                } while (((uint32_t)(v18 - 97) > 25 ? (uint32_t)v18 : (uint32_t)(v18 - 32)) == (v15 - 97 > 25 ? v15 : v15 - 32));
                v20 = v4 - v19;
                v2 = *(uint64_u *)&local_58[8];
                goto continue_b31;
            }
        }
        v20 = v4 - ((uint32_t)v13 == 10);
    continue_b31:
        v4 = v20 + 1;
    }
}

uint64_t sub_1445d0c70(struct s_1445d0c70_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14;
    struct s_1445d0c70_32 *v10;
    struct s_144595350_0 *v11;
    uint8_t v15;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[57];

    v1 = a1->f0x8_64;
    local_a9 = a4;
    local_a0 = a3;
    if (v1 == 0) {
        return v1;
    }
    v2 = local_a0;
    local_a8 = a2;
    v3 = 0;
    v4 = 8;
    v5 = v2 - a2;
    v6 = 0;
    do {
        v7 = a1->f0x0_64 + v4;
        v8 = *(uint64_u *)v7;
        v9 = v8 + v3;
        if (((v3 >= a2) & (v3 < local_a0)) == 0) {
            if (((v9 > a2) & (v3 <= a2)) != 1) goto continue_b10;
        }
        v10 = *(ptr_u *)(v7 - 8);
        v11 = (struct s_144595350_0 *)v10->f0x180_64;
        if (v11 == NULL) {
            v11 = (struct s_144595350_0 *)sub_1445d00e0(v10);
            a2 = local_a8;
            v8 = *(uint64_u *)(a1->f0x0_64 + v4);
        }
        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
        *(uint128_u *)&local_98[40] = 0;
        *(uint8_t *)&local_98[56] = 8;
        v12 = a2 >= v3 ? a2 - v3 : 0;
        v13 = v8 - v12;
        v14 = v5 < v13 ? v5 : v13;
        v15 = local_a9;
        *(uint32_u *)&local_98[44] = a1->f0x20_32;
        *(uint64_u *)local_98 = v12;
        *(uint64_u *)&local_98[8] = v14;
        *(uint64_u *)&local_98[32] = v14;
        *(uint64_u *)&local_98[24] = v12;
        if (v15 == 0) {
            sub_144595420(v11, local_98);
        } else {
            sub_144595350(v11, local_98);
            v14 = *(uint64_u *)&local_98[8];
        }
        v5 = v5 - v14;
        sub_1445b0700(v10);
        v1 = a1->f0x8_64;
        a2 = local_a8;
    continue_b10:
        v6 = v6 + 1;
        v3 = v9;
        v4 = v4 + 16;
    } while (v6 < v1);
    return v1;
}
