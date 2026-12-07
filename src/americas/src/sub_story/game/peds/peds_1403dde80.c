#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140731730.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/task/ai_1412f5400.h"
#include "americas/src/sub_story/game/scene/scene_142132480.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/network/network_1449850a0.h"
#include "americas/src/sub_story/game/network/network_144990180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

void sub_1403dde80(struct s_1403dde80_0 *a1, struct s_1403de000_2 *a2)
{
    struct s_1403de000_0 *v1, *v2;
    struct s_1403de100_1 *v3;

    sub_1403de170(a1->f0x8_64);
    v1 = (struct s_1403de000_0 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return;
    }
    sub_1403de360(v1, sub_144ecff10(a1->f0x8_64), a2);
    v2 = (struct s_1403de000_0 *)a1->f0xb8_64;
    v3 = (struct s_1403de100_1 *)sub_144ecff10(a1->f0x8_64);
    sub_1403de000(v2, v3, a2, 0); return;
}

void sub_1403ddef0(struct s_1403ddef0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_1403ddef0_32 *v3;
    void *v6, *v7, *v8;
    uint64_t v10;
    uint8_t local_58[56];

    if (__builtin_expect(!!(a1->f0x30_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 1) {
        if ((uint8_t)sub_1403de4f0(a1) == 0) {
            return;
        }
        v2 = a1->f0x8_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v4 * v3->f0x8_32;
            v8 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(v7 + 156)) + 7856);
            if (v8 != NULL) {
                *(uint128_u *)&local_58[20] = 0;
                *(uint128_u *)&local_58[8] = 0;
                *(ptr_u *)local_58 = (void *)&g_1466a69c0;
                *(uint128_u *)&local_58[40] = 0;
                if ((uint8_t)sub_1405faa30(v8 + 880, local_58) != 0) {
                    v9 = a1->f0x0_32;
                    v10 = a1->f0x10_64;
                    sub_141256450(a1, sub_1404a94f0(*(uint32_u *)&local_58[28], *(uint32_u *)&local_58[32]), 0, v7, v10, v9);
                }
            }
        }
    } else if (v1 == 0) {
        sub_1403de780(a1); return;
    }
    return;
}

void sub_1403de000(struct s_1403de000_0 *a1, struct s_1403de100_1 *a2, struct s_1403de000_2 *a3, uint64_t a4)
{
    struct s_1403de000_32 *v1;
    uint32_t v2;

    v1 = (struct s_1403de000_32 *)a1->f0xb8_64;
    if (__builtin_expect(!!(v1 != NULL && (a1->f0xb4_8 != 1 || (uint8_t)a4 != 0)), 0)) {
        if (a3 != NULL) {
            sub_1402f0770(a3->f0x50_64, 0x2bf81d7a, 0);
            v1 = (struct s_1403de000_32 *)a1->f0xb8_64;
            a4 = (uint32_t)a4;
        }
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
            a4 = (uint32_t)a4;
        }
        a1->f0xb8_64 = 0;
    }
    if (((a1->f0xb5_8 ^ 1) | (uint8_t)a4) != 1) {
        return;
    }
    if (a3 != NULL) {
        sub_14025cea0(a3->f0x50_64, 0x4d494941, 0);
    }
    sub_1403de100(a1, a2); return;
}

void sub_1403de100(struct s_1403de100_0 *a1, struct s_1403de100_1 *a2)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0xb6_8 == 1) {
            v1 = sub_144e6ea40(a2->f0x9c_32);
            if (v1 != 0) {
                v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(v1);
                local_9 = 255;
                sub_140ac7480(v2, 0xb1ae4a3d, sub_144990180, a1, &local_9);
                a1->f0xb6_8 = 0;
            }
        }
    }
    return;
}

void sub_1403de170(struct s_144ecff10_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13;
    float v7;
    uint128_t local_38;

    v1 = *(uint32_u *)(sub_144ecff10(a1) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 != NULL) {
        sub_1403de280(&local_38, v1);
        v3 = v2 + 592;
        v4 = *(uint128_t *)v3;
        v5 = local_38;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
            v6 = v_fsub32x4(v5, v4);
            v7 = *(float_u *)&g_14abbef4c;
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
            v13 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)) & as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10))), v7 + v7));
            *(uint128_t *)v3 = v_fmuladd32x4(v_fmul32x4(v12, v6), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4);
        } else {
            *(uint128_t *)v3 = local_38;
        }
    }
    return;
}

void sub_1403de280(void *a1, uint32_t a2)
{
    uint64_t v1;

    *(uint128_t *)a1 = 0;
    v1 = sub_1452503a0(a2);
    if (v1 == 0) {
        return;
    }
    sub_1403de2c0(v1 + 1264, 0x8ff7e5a7, a1); return;
}

int8_t sub_1403de2c0(struct s_1403de2c0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x10c_32;
    if (v1 != a2) {
        if (v1 == 0) {
            *(uint128_t *)a3 = 0;
            return 0;
        }
        v2 = a1->f0x110_32;
        if (v2 == a2) {
            v3 = 1;
            *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
            return 1;
        }
        if (v2 == 0) {
            *(uint128_t *)a3 = 0;
            return 0;
        }
        v4 = a1->f0x114_32;
        if (v4 == a2) {
            v3 = 2;
            *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
            return 1;
        }
        if (v4 == 0) {
            *(uint128_t *)a3 = 0;
            return 0;
        }
        v5 = a1->f0x118_32;
        if (v5 == a2) {
            v3 = 3;
            *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
            return 1;
        }
        if (v5 != 0) {
            v6 = a1->f0x11c_32;
            if (v6 == a2) {
                v3 = 4;
                *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
                return 1;
            }
            if (v6 != 0) {
                if (a1->f0x120_32 == a2) {
                    v3 = 5;
                    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
                    return 1;
                }
            }
        }
        *(uint128_t *)a3 = 0;
        return 0;
    }
    v3 = 0;
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + (v3 << 4));
    return 1;
}

void sub_1403de360(struct s_1403de360_0 *a1, struct s_1403de360_1 *a2, struct s_1403de360_2 *a3)
{
    struct s_1403de360_33 *v1;
    uint64_t v2, v5, v12;
    struct s_1403de360_34 *v3;
    uint32_t v4, v8, v9, v11, v13, v14, v15, v16, v17;
    uint8_t v6, v7, v10;

    if (a3 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(sub_144d9f7c0(a2->f0x9c_32) + 7856);
    if (v1 == NULL || v1->f0x68_64 == 0) {
        return;
    }
    v2 = sub_140731730(0);
    v3 = (struct s_1403de360_34 *)sub_1452b3770(v1, 0, (uint32_t)v2, 1);
    if (v3 == NULL) {
        return;
    }
    if (a1->f0xb5_8 != 1) {
        sub_1412f5840(a3); return;
    }
    if (a1->f0xa8_32 == 0) {
        sub_1412f5840(a3); return;
    }
    v4 = v3->f0x24_32;
    v5 = sub_140ca99d0(a2);
    v6 = (uint8_t)sub_142132480(a2);
    v7 = (uint8_t)v5 | a1->f0xb7_8 | v6;
    a1->f0xb7_8 = v7;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = a1->f0xac_32;
    v10 = v8 - a1->f0xe0_32 > 499;
    if (((v9 != 0x7ed82391) | v10) == 0) {
        if (v6 != 0) {
            v11 = v8;
            v12 = 0x7ed82391;
            a1->f0xe0_32 = v11;
        } else {
            v12 = 0x7ed82391;
        }
    } else {
        if (v7 != 0) {
            if ((~v6 & (v3->f0x28_32 == 0)) == 0) {
                v13 = *(uint32_u *)(v6 == 0 ? (uint64_t)&v3->f0x28_32 : (uint64_t)&g_1466a5ab0);
                v14 = v13;
                v15 = v8;
                a1->f0xac_32 = v14;
                v12 = v13;
                a1->f0xe0_32 = v15;
                goto L_b16;
            }
        }
        if (((v9 == 0) | v10) != 1) {
            v12 = v9;
        } else {
            v16 = 0;
            v17 = 0;
            a1->f0xac_32 = v16;
            v12 = v4;
            a1->f0xe0_32 = v17;
        }
    }
L_b16:
    if (a1->f0xa8_32 != (uint32_t)v12) {
        a1->f0xa8_32 = v12;
        sub_140210950(a3->f0x50_64, 0x451a8676, v12);
    }
    a1->f0xb7_8 = 0;
    sub_1412f5840(a3); return;
}

int32_t sub_1403de4f0(struct s_1403de4f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v15, v18;
    uint64_t v2, v11, v16, v19, v20;
    struct s_1403de4f0_32 *v3;
    void *v6, *v10, *v23;
    struct s_1403de4f0_34 *v7;
    int32_t v8, v13, v22;
    uint128_t v9;
    struct s_1403de4f0_35 *v12;
    float v14;
    struct s_1403de4f0_36 *v17;
    v256_t v21;
    int64_t v24;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[40];
    uint8_t local_88[40];

    v1 = a1->f0x8_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156)) + 7856);
    if (v7 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = a1->f0x20_32;
    if (v8 < 1) {
        v9 = v7->f0x3d8_32;
        v2 = (uint32_t)(v_fcmp_olt32x4(v9, 0) | v_fcmp_ole32x4(0x3f800000, v9));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = (void *)a1->f0x18_64;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v10 + (v11 << 3));
        if (v12 != NULL) break;
        v11 = v11 + 1;
        if (__builtin_expect(!!((uint64_t)v8 == v11), 0)) {
            v9 = v7->f0x3d8_32;
            v2 = (uint32_t)(v_fcmp_olt32x4(v9, 0) | v_fcmp_ole32x4(0x3f800000, v9));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    local_e8 = (uint64_t)v7;
    local_e0 = (uint64_t)v7 + 136;
    v13 = v8;
    do {
        v14 = v12->f0x10_f32;
        if (v14 >= 0.0f) {
            if (v7->f0x3d8_f32 >= v14) {
                v15 = *(uint32_u *)(g_147c24d40 + ((int64_t)(int32_t)v12->f0x8_32 << 2)) + v12->f0xc_32;
                v16 = local_e0 + ((uint64_t)a1->f0x0_32 << 3) + ((uint64_t)(v15 >> 5) << 2);
                *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
                v17 = (struct s_1403de4f0_36 *)v12->f0x38_64;
                v18 = v12->f0x34_32;
                if (v18 != 0) {
                    v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
                    do {
                        if (__builtin_expect(!!(v17->f0x20_8 != 1), 1)) {
                            v20 = v17->f0x20_64;
                            *(uint64_u *)&local_b8[32] = v20;
                            v21 = *(v256_u *)v17;
                            *(uint64_u *)&local_88[32] = v20;
                            *(ptr_u *)local_d8 = local_88;
                            *(ptr_u *)&local_d8[8] = (void *)sub_1449850a0;
                            *(ptr_u *)&local_d8[16] = (void *)sub_1422e66b0;
                            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                            *(v256_u *)local_b8 = v21;
                            *(v256_u *)local_88 = v21;
                            sub_1402e5b80(4, local_d8);
                        } else {
                            *(uint32_u *)local_b8 = 0;
                            ((fn_t)v17->f0x18_64)(v17, local_b8);
                        }
                        v17 = (void *)v17 + 40;
                        v19 = v19 - 40;
                    } while (v19 != 0);
                    v17 = (struct s_1403de4f0_36 *)v12->f0x38_64;
                    v7 = (struct s_1403de4f0_34 *)local_e8;
                }
                v12->f0x34_32 = 0;
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                }
                v12->f0x38_64 = 0;
                v12->f0x30_32 = 0;
                v12->f0x10_32 = 0xbf800000;
                v13 = a1->f0x20_32;
            }
        }
        v12 = (struct s_1403de4f0_35 *)v12->f0x40_64;
        if (v12 != NULL) continue;
        v22 = v11 + 1;
        if (v22 >= v13) continue;
        v23 = (void *)a1->f0x18_64;
        v24 = (int64_t)v22 + 1;
        for (;;) {
            v12 = *(ptr_u *)(v23 + (v24 << 3) - 8);
            if (v12 != NULL) break;
            if (v24 < v13) {
                v24 = v24 + 1;
            } else {
                break;
            }
        }
        v11 = v24 - 1;
    } while (v12 != NULL);
    v9 = v7->f0x3d8_32;
    v2 = (uint32_t)(v_fcmp_olt32x4(v9, 0) | v_fcmp_ole32x4(0x3f800000, v9));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1403de780(struct s_1403de780_0 *a1)
{
    uint32_t v1, v3, v4, v12, v15;
    struct s_1403de780_32 *v2;
    void *v5, *v6, *v8, *v11, *v19;
    int32_t v7, v17, v18;
    uint64_t v9, v13, v16;
    struct s_1403de780_34 *v10;
    struct s_1403de780_35 *v14;
    int64_t v20;
    uint32_t local_44;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)) + 7856);
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x20_32;
    if (v7 < 1) {
        return;
    }
    v8 = (void *)a1->f0x18_64;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(v8 + (v9 << 3));
        if (v10 != NULL) break;
        v9 = v9 + 1;
        if ((uint64_t)v7 == v9) {
            return;
        }
    }
    v11 = v6 + 136;
    do {
        v12 = *(uint32_u *)(g_147c24d40 + ((int64_t)(int32_t)v10->f0x8_32 << 2)) + v10->f0xc_32;
        v13 = (uint64_t)v11 + ((uint64_t)a1->f0x0_32 << 3) + ((uint64_t)(v12 >> 5) << 2);
        *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
        v14 = (struct s_1403de780_35 *)v10->f0x38_64;
        v15 = v10->f0x34_32;
        if (v15 != 0) {
            v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
            do {
                if (__builtin_expect(!!(v14->f0x20_8 == 1), 0)) {
                    local_44 = 0;
                    ((fn_t)v14->f0x18_64)(v14, &local_44);
                }
                v14 = (void *)v14 + 40;
                v16 = v16 - 40;
            } while (v16 != 0);
            v14 = (struct s_1403de780_35 *)v10->f0x38_64;
        }
        v10->f0x34_32 = 0;
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        v10->f0x38_64 = 0;
        v10->f0x30_32 = 0;
        v10 = (struct s_1403de780_34 *)v10->f0x40_64;
        if (v10 != NULL) continue;
        v17 = a1->f0x20_32;
        v18 = v9 + 1;
        if (v18 >= v17) continue;
        v19 = (void *)a1->f0x18_64;
        v20 = (int64_t)v18 + 1;
        for (;;) {
            v10 = *(ptr_u *)(v19 + (v20 << 3) - 8);
            if (v10 != NULL) break;
            if (v20 < v17) {
                v20 = v20 + 1;
            } else {
                break;
            }
        }
        v9 = v20 - 1;
    } while (v10 != NULL);
    return;
}
