#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/vfx/vfx_141267580.h"
#include "americas/src/sub_story/game/peds/peds_141658450.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2bee0.h"

void sub_145404a00(struct s_145404a00_0 *a1, uint32_t a2)
{
    uint64_t v1, v7;
    uint8_t v2, v5, v12, v15;
    struct s_145404a00_32 *v3;
    struct s_145404a00_33 *v4;
    uint32_t v6, v9, v10;
    struct s_145404a00_36 *v8;
    void *v11;
    struct s_145404a00_34 *v13;
    struct s_145404a00_35 *v14;
    bool v16;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = sub_145404cc0(a1);
    v2 = v1;
    v3 = (struct s_145404a00_32 *)a1->f0xd0_64;
    if (v3 != NULL) {
        v2 = (uint8_t)v1 & v3->f0x2d_8;
    }
    v4 = (struct s_145404a00_33 *)a1->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x94_8 & 1) != 0), 0)) {
        v5 = !((*(uint32_u *)&g_14ab75da8 >> 10) & 1);
        a1->f0x104_8 = a1->f0x104_8 | 0x40;
        v2 = v2 & v5;
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14ab75da8 & 0x10) != 0), 0)) {
        v6 = a1->f0xcc_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL && *(uint8_t *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 48) == 2) {
                            sub_144ec37c0(local_48);
                            v12 = (uint8_t)sub_144e97680(a1->f0x64_32, a1->f0x68_64, local_48);
                            goto L_b11;
                        }
                    }
                }
            }
        }
    }
    v13 = (struct s_145404a00_34 *)sub_1450c39a0(0);
    if (v13 == NULL) {
        v12 = 0;
    } else if ((uint8_t)sub_145211da0(v13->f0x24cc0_32) == 0) {
        v12 = 0;
    } else {
        sub_145404c10(v4, &local_58, 0);
        local_68 = local_58;
        v12 = (uint8_t)sub_1450b8cf0(a1, &local_68);
    }
    v14 = (struct s_145404a00_35 *)sub_1450c39a0(1);
    if (v14 != NULL) {
        if ((uint8_t)sub_145211da0(v14->f0x24cc0_32) != 0) {
            sub_145404c10(a1->f0x20_64, &local_58, 1);
            local_68 = local_58;
            v12 = v12 | (uint8_t)sub_1450b8cf0(a1, &local_68);
        }
    }
L_b11:
    v15 = a1->f0x104_8;
    v16 = (v15 & 0x50) == 16;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        if (__builtin_expect(!!(((v16 | v2) & 1) != 0), 1)) {
            if ((v15 & 0x10) != 0) {
                a1->f0x104_8 = a1->f0x104_8 & 0xbf;
                return;
            }
            sub_140890e50(a1, 1, 0);
            sub_145405090(a1, a2);
            a1->f0x104_8 = a1->f0x104_8 & 0xbf;
            return;
        }
    }
    if ((v15 & 0x10) != 0) {
        sub_140890e50(a1, 0, 0);
    }
    a1->f0x104_8 = a1->f0x104_8 & 0xbf;
    return;
}

void sub_145404c10(struct s_145404c50_0 *a1, void *a2, uint8_t a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)(sub_1450c39a0(a3) + 0x24ca0);
    sub_145404c50(a1, a2, &local_28);
    return;
}

void sub_145404c50(struct s_145404c50_0 *a1, void *a2, void *a3)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    if ((a1->f0x4_32 & 0xc) != 4) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    if ((uint8_t)sub_140890a40(*(uint64_u *)(sub_145073c10() + 2320)) != 0) {
        a3 = (void *)&g_14a9f4930;
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    if ((uint8_t)sub_1450c5670(*(uint64_u *)(sub_145073c10() + 2320)) != 0) {
        a3 = (void *)&g_14a9f4930;
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

int8_t sub_145404cc0(struct s_145404cc0_0 *a1)
{
    struct s_145404cc0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x103_8 == 2 && (a1->f0x104_8 & 1) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_145404cc0_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            v2 = *(uint32_u *)4;
        } else {
            v3 = v1->f0x4_32;
            v4 = ((uint8_t)v3 >> 2) & 3;
            v1 = (struct s_145404cc0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v4 == 1));
            if (v4 != 2) {
                return (uint64_t)v1;
            }
            v2 = v3;
        }
        v1 = (struct s_145404cc0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v2 & 3) == 1));
    }
    return (uint64_t)v1;
}

void sub_145404d10(struct s_145404d10_0 *a1, struct s_145404d10_1 *a2)
{
    int32_t v1, v18, v20;
    uint64_t v2, v4, v5, v8, v11, v13, v14, v15, v16, v19;
    uint32_t v3, v9, v10, v21;
    int64_t v6, v7;
    void *v12;
    struct s_145404d10_33 *v17;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = (uint32_t)v4 & 0x7fffffff;
    v7 = v6 / v1;
    if ((int32_t)v7 != v7) __trap("de");
    v8 = (uint32_t)(v6 % v1);
    v9 = ((uint64_t)(0.5f > (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f) << 1) - 1;
    v10 = 0;
    do {
        v11 = (uint32_t)v8;
        v12 = (void *)a2->f0x0_64;
        v13 = a2->f0x8_64;
        v14 = v11 << 3;
        v15 = *(uint64_u *)(a1->f0x8_64 + v14);
        if (v12 == NULL) {
            v16 = ((fn_t)v13)(v15, v8, v12);
        } else {
            if (v13 == (uint64_t)sub_1456e7ce0) goto L_b4;
            if (v13 == (uint64_t)sub_145f2bee0) {
                v17 = *(ptr_u *)v12;
                if (v17->f0x7b88_64 == v15) goto L_b4;
                if (v17->f0x7b80_64 != v15) goto continue_b6;
                goto L_b4;
            }
            v16 = ((fn_t)v13)(v12, v15);
        }
        if (__builtin_expect(!!((uint8_t)v16 == 0), 1)) {
            v8 = v11;
            goto continue_b6;
        }
        v8 = v11;
    L_b4:
        v18 = (uint32_t)v8 + v9;
        v19 = *(uint64_u *)(a1->f0x8_64 + v14) + 260;
        *(uint8_t *)v19 = (*(uint8_t *)v19 & 0x7f) | (~(uint8_t)(v10 ^ v3) << 7);
        v20 = a1->f0x4_32;
        if (__builtin_expect(!!(v18 >= v20), 0)) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(v18 < 0 ? v20 - 1 : v18);
        }
    continue_b6:
        v21 = v10 + 1;
        v10 = v21;
    } while (v10 < a1->f0x4_32);
    return;
}

void sub_145404e90(struct s_145404e90_0 *a1)
{
    uint64_t rbx;
    struct s_145404e90_32 *v1;
    uint64_t v2, v4, v7;
    uint16_t v3;
    void *v5, *v8;
    uint32_t v6;

    v1 = (struct s_145404e90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (rbx & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = v2 - 1;
        v4 = (uint64_t)v3 * 360;
        v5 = (void *)(v1->f0x18_64 + v4);
        if (*(uint64_u *)(v5 + 240) == 0 || *(uint32_u *)(v5 + 348) != -1) goto continue_b4;
        sub_1450e9c00(v5, 1, 0.0f, 0.0f, 0, 0);
        sub_141268eb0(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 24) + v4 + 240));
        sub_14036c100(*(uint64_u *)(a1->f0x8_64 + 24) + v4);
        sub_140891e10(*(uint64_u *)(a1->f0x8_64 + 24) + v4);
        sub_140890a80(*(uint64_u *)(a1->f0x8_64 + 24) + v4);
        v1 = (struct s_145404e90_32 *)a1->f0x8_64;
        if ((uint8_t)sub_1450e9780(v4 + v1->f0x18_64) == 0) goto continue_b4;
        v6 = v1->f0x24_32;
        if (v6 != v1->f0x20_32) {
            v7 = v6;
        } else {
            sub_1452febe0((void *)v1 + 32, v6 + 64);
            v7 = v1->f0x24_32;
        }
        v8 = (void *)v1->f0x28_64;
        v1->f0x24_32 = v7 + 1;
        *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v7 << 1)) = v3;
        v1 = (struct s_145404e90_32 *)a1->f0x8_64;
    continue_b4:
        if (v1->f0x14_32 <= (uint16_t)v2) {
            break;
        } else {
            v2 = (uint32_t)v2 + 1;
        }
    }
    return;
}

void sub_145404fc0(struct s_145404fc0_0 *a1)
{
    uint64_t rdi;
    struct s_145404fc0_32 *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint32_t v5, v7, v8;
    struct s_145404fc0_33 *v6;

    v1 = (struct s_145404fc0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (rdi & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = v2 - 1;
        v4 = v1->f0x18_64 + (uint64_t)v3 * 360;
        if (*(uint64_u *)(v4 + 240) == 0) goto continue_b3;
        v5 = *(uint32_u *)(v4 + 300);
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14ab7f648;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((v5 ^ v7) <= 0x1ffff && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) goto continue_b3;
        }
        if (*(uint64_u *)(v4 + 232) == 0) {
            sub_1454f3c60(a1, v3);
            v1 = (struct s_145404fc0_32 *)a1->f0x8_64;
        }
    continue_b3:
        if (v1->f0x14_32 <= (uint16_t)v2) {
            break;
        } else {
            v2 = (uint32_t)v2 + 1;
        }
    }
    return;
}

void sub_145405090(struct s_145405090_0 *a1, uint32_t a2)
{
    struct s_145405090_32 *v1;
    int32_t v2, v6, v12, v21;
    struct s_145405090_33 *v3;
    uint64_t v4, v5, v8, v14, v16, v18;
    void *v7, *v13;
    uint8_t v9;
    struct s_145405090_34 *v10;
    struct s_145405090_35 *v11;
    struct s_145405090_36 *v15;
    uint32_t v17;
    int64_t v19, v20;

    v1 = (struct s_145405090_32 *)a1->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145405090_33 *)v1->f0x18_64;
    v4 = (uint64_t)v2 * 360 + (uint64_t)v3;
    do {
        v5 = v3->f0xf0_64;
        if (v5 == 0) goto continue_b17;
        v6 = *(uint32_u *)&g_14a9f3f1c;
        if (v6 == 0) {
            sub_1450e9c00(v3, 1, 0.0f, 0.0f, 0, 0);
        } else {
            v7 = *(ptr_u *)&g_14a9f3f20;
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + (v8 << 3));
                if ((void *)v10 == a1) goto continue_b13;
                if ((v10->f0x104_8 & 0x10) == 0) goto continue_b13;
                v11 = (struct s_145405090_35 *)v10->f0x8_64;
                v12 = v11->f0x14_32;
                if (v12 == 0) goto continue_b13;
                if ((v9 & 1) != 0) goto continue_b13;
                v13 = (void *)(v11->f0x18_64 + 240);
                v14 = 1;
                do {
                    if (*(uint64_u *)v13 == v5) {
                        v9 = 1;
                    }
                    if (v14 >= v12) break;
                    v13 = v13 + 360;
                    v14 = v14 + 1;
                } while ((v9 & 1) == 0);
            continue_b13:
                v8 = v8 + 1;
            } while (v8 < v6 && (v9 & 1) == 0);
            sub_1450e9c00(v3, 1, 0.0f, 0.0f, 0, 0);
            if ((v9 & 1) != 0) goto continue_b17;
        }
        v15 = (struct s_145405090_36 *)v3->f0xf0_64;
        if ((v15->f0x4_8 & 0xc) == 0) {
            v16 = *(uint64_u *)&g_14ab7ef38;
            v17 = (uint32_t)f32_to_i64_trunc(v3->f0x144_f32) * 1000 + 1;
            v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v18;
            v19 = (uint32_t)v18 & 0x7fffffff;
            v20 = v19 / v17;
            if ((int32_t)v20 != v20) __trap("de");
            v21 = a2 - (uint32_t)(v19 % v17);
            v15->f0x30_32 = a2 < v21 ? a2 : v21;
        }
    continue_b17:
        v3 = (void *)v3 + 360;
    } while ((uint64_t)v3 != v4);
    return;
}
