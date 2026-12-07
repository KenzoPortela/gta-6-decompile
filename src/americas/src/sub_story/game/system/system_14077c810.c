#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140605a00.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/streaming/streaming_143065830.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_14077c810(struct s_14077c810_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v8, v9, v25;
    uint32_t v2, v7, v12, v13, v24;
    void *v5, *v6;
    bool v10;
    struct s_14077c810_32 *v11;
    struct s_14077c810_34 *v14;
    struct s_14077c810_35 *v15;
    struct s_14077c810_36 *v16, *v21;
    float v17, v18, v20, v22, v23;
    uint128_t v19;
    struct s_14077c810_37 *v26;
    struct s_14077c810_38 *v27;
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2;
    v2 = a1->f0x174_32;
    if (((uint8_t)v2 & 8) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = a1->f0x8_64;
    if ((uint8_t)sub_14077cdc0(v4, v2) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)(v4 & 0xfffffffffffffff0);
    v6 = v5 + 156;
    v7 = *(uint32_u *)v6;
    v8 = sub_144e238f0(v7);
    v9 = sub_144ef6280(v7);
    if (v9 != 0 && (*(int8_t *)(v9 + 80) < 0 || *(int8_t *)(v9 + 220) < 0)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v10 = (uint8_t)v8 == 0;
    if (!v10) {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(a1->f0x14_32, 1) == 0), 1)) {
            if ((uint8_t)sub_144eea720(a1, 1, 0) != 0) {
                if ((uint8_t)sub_140605a00(*(uint32_u *)v6) == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        }
    }
    v11 = (struct s_14077c810_32 *)sub_144edcc30(v5, 0);
    if (v11 != NULL) {
        v12 = *(uint32_u *)(v11->f0x10_64 + 852);
        if ((v12 >> 25) & 1) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (!((v12 >> 20) & 1)) {
            if ((uint8_t)sub_144edd090(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14077cbe0(v5) == 0), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((*(uint8_t *)(v5 + 237) & 1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v13 = *(uint32_u *)v6;
    v14 = (struct s_14077c810_34 *)sub_144dd1230(v13);
    if (__builtin_expect(!!(v14 != NULL && (v14->f0x10_8 & 1) != 0), 0)) {
        v15 = (struct s_14077c810_35 *)sub_144e63d10(v13);
        if (v15 != NULL) {
            if ((uint8_t)sub_141520f60(v15) != 0) {
                if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
                    if ((uint8_t)sub_14522d010(v5) == 0) {
                        v16 = (struct s_14077c810_36 *)v15->f0x928_64;
                        if (v16 == NULL || (uint8_t)(v16->f0xc_8 - 3) < 254) {
                            v17 = 1.77f;
                            goto L_b31;
                        }
                        local_68 = *(uint128_t *)(v5 + 112);
                        sub_144dc3790(&local_68, local_88);
                        v18 = v16->f0xc0_f32 + -0.35f + *(float_u *)&local_88[8];
                        sub_1406e5a30((void *)v15 + 1600, local_98);
                        v17 = v18 - *(float_u *)&local_98[8];
                        goto L_b31;
                    }
                }
                v19 = sub_140a8a680(*(uint32_u *)(v5 + 92), *(uint32_u *)v6);
                v20 = as_f32((uint32_t)v19) * a1->f0x184_f32;
                v21 = (struct s_14077c810_36 *)v15->f0x928_64;
                if (v21 == NULL || (uint8_t)(v21->f0xc_8 - 3) < 254) {
                    v22 = 1.77f;
                } else {
                    local_78 = *(uint128_t *)(v5 + 112);
                    sub_144dc3790(&local_78, local_88);
                    v23 = *(float_u *)&local_88[8] + v21->f0xc0_f32;
                    sub_1406e5a30((void *)v15 + 1600, local_98);
                    v22 = v23 - *(float_u *)&local_98[8];
                }
                v17 = f32_min_x86(v20, v22) + -0.2f;
            L_b31:
                if (as_f32((uint32_t)sub_14534c240(v15->f0x8_64, v15->f0x9b0_32, 0)) > v17) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v1 = 0;
            }
        }
    }
    if ((uint32_t)sub_14077cbf0(*(uint32_u *)v6) == 1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_14077cc30(a1->f0x8_64) == 0), 1)) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if (v10) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if ((~*(uint32_u *)(v5 + 164) & 0x7ffe) != 0) {
            v24 = *(uint32_u *)(v5 + 160);
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v24, v24 >> 16) != 0), 0)) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v25 = sub_145203940(*(uint32_u *)v6);
        sub_144f632d0((void *)a1 + 7536, local_88);
        if (v25 == 0) {
            sub_144f7ac60(local_98);
        } else {
            *(uint128_t *)local_98 = *(uint128_t *)(v25 + 2800);
        }
        v3 = (uint32_t)(v_fcmp_uge32x4((uint128_t)*(uint32_u *)&local_88[8], 0x3f28f5c3) | v_fcmp_uge32x4((uint128_t)*(uint32_u *)&local_98[8], 0x3f28f5c3));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (a1->f0x168c_32 >= *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef48) {
        v26 = (struct s_14077c810_37 *)sub_1451585e0(*(uint32_u *)v6);
        if (v26 != NULL) {
            v27 = (struct s_14077c810_38 *)v26->f0x1340_64;
            if (v27 != NULL) {
                v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(v27->f0x8_32 != 0);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_14077cbe0(struct s_14077ceb0_1 *a1)
{
    return sub_14077cca0(a1, 0, 1);
}

uint64_t sub_14077cbf0(uint32_t a1)
{
    struct s_14077cbf0_32 *v1;

    v1 = (struct s_14077cbf0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14077d120(sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64));
    }
    return 3;
}

int32_t sub_14077cc30(uint64_t a1)
{
    uint32_t v1, v5;
    uint64_t v2, v4;
    struct s_140066b50_0 *v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
            v4 = sub_140066b50(v3, 0x1faa6ae51);
            v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
            if ((uint8_t)sub_140066b50(v3, 0xfaa6ae51) != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_14077cca0(struct s_14077ceb0_1 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint64_t v1, v3, v7, v8;
    uint32_t v2, v5, v10;
    struct s_14077cca0_32 *v4;
    struct s_14077cca0_33 *v6;
    struct s_14077cca0_34 *v9;
    struct s_14077cca0_35 *v11;
    uint8_t local_a8[44];
    uint64_t local_7c;
    uint8_t local_68[48];

    local_7c = 3;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = sub_14522cfb0(a1, local_68, 6);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v1 == 0) {
            return v2;
        }
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(local_a8 + (v3 << 3) + 64);
            if (v4 != NULL) {
                v5 = v4->f0x9c_32;
                v6 = (struct s_14077cca0_33 *)sub_14038fb50(v5);
                if (sub_1408fe800(v6->f0x40_32, v6->f0x58_8) != 0) {
                    if ((uint8_t)sub_1411693a0(v5, a2) == 0) {
                        return 0;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    } else {
        sub_14077ceb0(&local_7c, a1);
        v7 = sub_14522cfb0(a1, local_68, 6);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v7 == 0), 1)) {
            return v2;
        }
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(local_a8 + (v8 << 3) + 64);
            if (v9 != NULL) {
                if ((uint8_t)sub_14077cfb0(&local_7c, v9) == 0) {
                    v10 = v9->f0x9c_32;
                    v11 = (struct s_14077cca0_35 *)sub_14038fb50(v10);
                    if (sub_1408fe800(v11->f0x40_32, v11->f0x58_8) != 0) {
                        if ((uint8_t)sub_1411693a0(v10, a2) == 0) {
                            return 0;
                        }
                    }
                }
            }
            v8 = v8 + 1;
            if ((uint32_t)v7 == v8) break;
        }
    }
    return v2;
}

int8_t sub_14077cdc0(uint64_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v8;
    struct s_14077cdc0_34 *v4;
    uint32_t v5;
    struct s_14077cdc0_36 *v6;
    struct s_14077cdc0_37 *v7;
    uint8_t v9;

    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) == 0), 1)) {
        return 0;
    }
    if ((a2 & 4) != 0) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    if (v3 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v3), 0xbe6ff8e3) != 0) {
            return 0;
        }
    }
    v4 = (struct s_14077cdc0_34 *)sub_144edcc30(v1, 0);
    if (v4 == NULL || (*(uint8_t *)(v4->f0x10_64 + 855) & 2) == 0) {
        v5 = *(uint32_u *)v2;
        v6 = (struct s_14077cdc0_36 *)sub_144da6540(v5);
        if (v6 != NULL) {
            v7 = (struct s_14077cdc0_37 *)v6->f0x1080_64;
            if (v7 != NULL && ((v7->f0x18_32 & *(uint32_u *)&g_1492dd334) != 0 || (v7->f0x1c_32 & *(uint32_u *)&g_1492dd338) != 0 || (v7->f0x20_32 & *(uint32_u *)&g_1492dd33c) != 0)) {
                return 0;
            }
        }
        v8 = sub_144da10f0(v5);
        if (v8 != 0) {
            v8 = sub_144e92640(v8 + 288, 445);
            if ((uint32_t)v8 != -1) {
                return 0;
            }
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}

void sub_14077ceb0(struct s_14077ceb0_0 *a1, struct s_14077ceb0_1 *a2)
{
    uint64_t v1, v3, v4, v6, v8;
    void *v2;
    struct s_141315a90_1 *v5;
    struct s_141315a90_1 *v7;
    struct s_141315a90_1 *v9;
    uint64_t local_28;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 + 288);
    v3 = sub_144e92640(v2, 347);
    if ((uint32_t)v3 == -1) {
        return;
    }
    a1->f0x0_64 = 3;
    local_28 = 0;
    v4 = sub_143065830(v2, (uint32_t)v3, 0x6ec9df67, &local_28);
    v5 = (struct s_141315a90_1 *)local_28;
    if (((v5 != NULL) & (uint8_t)v4) == 1) {
        ((void (*)(FD_ANYARGS))sub_141315a90)(a1, v5, 103);
    }
    v6 = sub_143065830(v2, (uint32_t)v3, 0x4e17dfd6, &local_28);
    v7 = (struct s_141315a90_1 *)local_28;
    if (((v7 != NULL) & (uint8_t)v6) == 1) {
        ((void (*)(FD_ANYARGS))sub_141315a90)(a1, v7, 214);
    }
    v8 = sub_143065830(v2, (uint32_t)v3, 0x376ff7fa, &local_28);
    v9 = (struct s_141315a90_1 *)local_28;
    if (((v9 != NULL) & (uint8_t)v8) == 1) {
        ((void (*)(FD_ANYARGS))sub_141315a90)(a1, v9, 250);
    }
    return;
}

int8_t sub_14077cfb0(void *a1, void *a2)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v3, v5, v7, v11;
    struct s_14077cfb0_32 *v6;
    uint8_t v10;

    v1 = *(uint32_u *)(a1 + 4);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + (v3 << 2) + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x30_32;
                    v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0) {
                        v7 = 0;
                    } else {
                        v7 = (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64;
                    }
                }
            } else {
                v7 = 0;
            }
            v10 = v7 == (uint64_t)a2;
            v11 = v3 + 1;
            if (((v2 == v3) | v10) == 1) {
                return v10;
            }
            v3 = v11;
        }
    }
    return 0;
}

int8_t sub_14077d050(struct s_14077d050_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint128_t v4;
    struct s_14077d050_32 *v5;

    v1 = a1->f0x174_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14077cdc0(a1->f0x8_64, v1) == 0) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a2 == 0) {
        if ((uint8_t)sub_14077d0e0(v2) == 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(v2 + 237) & 1) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(v2 + 156);
    if (__builtin_expect(!!((uint8_t)sub_14077d0f0(v3) != 0), 0)) {
        v4 = sub_140de03c0(v2);
        if (as_f32((uint32_t)v4) > *(float_u *)&g_1492de6e8) {
            return 0;
        }
    }
    v5 = (struct s_14077d050_32 *)sub_144fa1860(v3);
    if (v5 == NULL || (v5->f0xe40_8 & 0x18) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14077d0e0(struct s_14077ceb0_1 *a1)
{
    return sub_14077cca0(a1, 38, 0);
}

int8_t sub_14077d0f0(uint32_t a1)
{
    struct s_14077d0f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14077d0f0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x601_8 & 2) >> 1;
    }
    return v2;
}

uint64_t sub_14077d120(struct s_14077d120_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 3;
    } else {
        v2 = a1->f0x3c_32;
        if (__builtin_expect(!!((v2 >> 19) & 1), 0)) {
            v1 = 1;
        } else if ((v2 >> 20) & 1) {
            v1 = 2;
        } else {
            v1 = (uint64_t)(uint8_t)sub_1452fecb0(a1->f0x48_32, 17) * 3;
        }
    }
    return v1;
}
