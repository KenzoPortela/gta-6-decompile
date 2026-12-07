#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206850.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"

void sub_140d03110(struct s_140d03110_0 *a1)
{
    uint32_t v1, v4, v7, v8, v9, v12, v13, v16, v17, v20, v21;
    struct s_140d03110_32 *v2, *v3;
    uint64_t v5;
    struct s_140d03110_33 *v6;
    void *v10, *v14, *v18, *v22;
    struct s_140d03310_2 *v11;
    struct s_140d03310_2 *v15;
    struct s_140d03310_2 *v19;
    struct s_140d03310_2 *v23;

    v1 = a1->f0x7c4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 2000;
    v3 = v2;
    v4 = v1;
    v5 = 0;
    do {
        v6 = (struct s_140d03110_33 *)sub_140d032c0(a1, v3->f0x48_32);
        if (v6 == NULL) goto continue_b3;
        v7 = v6->f0x20_32;
        if (v7 - 3 <= 1) {
            if (v7 != 4) goto continue_b3;
            sub_140d03310(a1, v3, v6);
        }
        sub_140d032e0(a1, v3);
        v4 = a1->f0x7c4_32;
    continue_b3:
        v5 = v5 + 1;
        v3 = (void *)v3 + 112;
    } while (v5 < v4);
    if (__builtin_expect(!!(a1->f0xb4_32 == 0), 1)) {
        return;
    }
    v8 = a1->f0x7a48_32;
    if (__builtin_expect(!!(v8 >= v1), 0)) {
        a1->f0x7a48_32 = 0;
        v9 = 0;
    } else {
        v9 = v8;
    }
    v10 = (void *)v2 + (uint64_t)v9 * 112;
    if ((*(uint8_t *)(v10 + 60) & 2) == 0) {
        v11 = (struct s_140d03310_2 *)sub_140d034b0(a1, v10);
        if (v11 != NULL) {
            sub_140d03310(a1, v10, v11);
        }
    }
    v12 = a1->f0x7a48_32 + 1;
    v13 = v12 >= v1 ? 0 : v12;
    a1->f0x7a48_32 = v13;
    v14 = (void *)v2 + (uint64_t)v13 * 112;
    if ((*(uint8_t *)(v14 + 60) & 2) == 0) {
        v15 = (struct s_140d03310_2 *)sub_140d034b0(a1, v14);
        if (v15 != NULL) {
            sub_140d03310(a1, v14, v15);
        }
    }
    v16 = a1->f0x7a48_32 + 1;
    v17 = v16 < v1 ? v16 : 0;
    a1->f0x7a48_32 = v17;
    v18 = (void *)v2 + (uint64_t)v17 * 112;
    if ((*(uint8_t *)(v18 + 60) & 2) == 0) {
        v19 = (struct s_140d03310_2 *)sub_140d034b0(a1, v18);
        if (v19 != NULL) {
            sub_140d03310(a1, v18, v19);
        }
    }
    v20 = a1->f0x7a48_32 + 1;
    v21 = v20 < v1 ? v20 : 0;
    a1->f0x7a48_32 = v21;
    v22 = (void *)v2 + (uint64_t)v21 * 112;
    if ((*(uint8_t *)(v22 + 60) & 2) == 0) {
        v23 = (struct s_140d03310_2 *)sub_140d034b0(a1, v22);
        if (v23 != NULL) {
            sub_140d03310(a1, v22, v23);
        }
    }
    a1->f0x7a48_32 = a1->f0x7a48_32 + 1;
    return;
}

void *sub_140d032c0(void *a1, uint32_t a2)
{
    return (void *)(a2 < 20 ? (uint64_t)a1 + (uint64_t)a2 * 56 + 0x7530 : 0);
}

void sub_140d032e0(void *a1, struct s_140d032e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x48_32;
    if (__builtin_expect(!!(v1 > 19), 0)) {
        return;
    }
    a2->f0x48_32 = 0xffffffff;
    sub_140d03420(a1 + (uint64_t)v1 * 56 + 0x7530); return;
}

int8_t sub_140d03310(struct s_140d03720_0 *a1, struct s_140d03310_1 *a2, struct s_140d03310_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7;
    float v4, v5;

    v1 = a2->f0x44_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 1) {
            v2 = sub_140d03e60(a2, a3);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            v3 = (v2 & 0xffffffffffffff00) | 2;
        } else {
            if (v1 == 2) {
                v3 = sub_140d03e60(a2, a3);
                if ((uint8_t)v3 == 0) {
                    return 0;
                }
                if (a2->f0x44_8 == 5) {
                    return 1;
                }
                v4 = a3->f0x28_f32;
                v5 = a3->f0x2c_f32;
                if (as_f32(as_u32(v4 - v5) & 0x7fffffff) > 1.0f) {
                    v3 = (v3 & 0xffffffffffffff00) | 5;
                    a2->f0x44_8 = v3;
                    return 1;
                }
                a2->f0x8_f32 = f32_max_x86(v4, v5);
                v3 = (v3 & 0xffffffffffffff00) | 3;
                a2->f0x44_8 = v3;
                return 1;
            }
            if (__builtin_expect(!!(v1 != 3), 0)) {
                return 0;
            }
            v6 = sub_140d03410(a1, a2, a3);
            if ((uint8_t)v6 == 0) {
                return 0;
            }
            v3 = (v6 & 0xffffffffffffff00) | 4;
        }
        if (__builtin_expect(!!(a2->f0x44_8 == 5), 0)) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140d03400(a1, a2, a3) == 0), 0)) {
            return 0;
        }
        a2->f0x64_8 = 1;
        v7 = (a2->f0x3c_32 & 0xfffffffb) + ((uint64_t)(a2->f0x44_8 == 5) << 2);
        a2->f0x3c_32 = v7;
        v3 = (v7 & 0xffffffffffffff00) | 4;
    }
    a2->f0x44_8 = v3;
    return 1;
}

int8_t sub_140d03400(struct s_140d03720_0 *a1, struct s_140d03720_1 *a2, struct s_140d03720_2 *a3)
{
    return sub_140d03720(a1, a2, a3, 2624);
}

int8_t sub_140d03410(struct s_140d03720_0 *a1, struct s_140d03720_1 *a2, struct s_140d03720_2 *a3)
{
    return sub_140d03720(a1, a2, a3, 8192);
}

void sub_140d03420(struct s_140d03420_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    a1->f0x28_64 = 0xbf800000bf800000;
    a1->f0x30_8 = 0;
    return;
}

void *sub_140d034b0(void *a1, struct s_140d034b0_1 *a2)
{
    struct s_140d034b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140d034b0_32 *)sub_140d032c0(a1, a2->f0x48_32);
    if (v1 != NULL) {
        return (void *)v1;
    }
    if (*(uint8_t *)(a1 + 0x7560) == 0) {
        v2 = 0;
        v1 = a1 + 0x7530;
    } else if (*(uint8_t *)(a1 + 0x7598) != 1) {
        v2 = 1;
        v1 = a1 + 0x7568;
    } else if (*(uint8_t *)(a1 + 0x75d0) != 1) {
        v2 = 2;
        v1 = a1 + 0x75a0;
    } else if (*(uint8_t *)(a1 + 0x7608) != 1) {
        v2 = 3;
        v1 = a1 + 0x75d8;
    } else if (*(uint8_t *)(a1 + 0x7640) != 1) {
        v2 = 4;
        v1 = a1 + 0x7610;
    } else if (*(uint8_t *)(a1 + 0x7678) != 1) {
        v2 = 5;
        v1 = a1 + 0x7648;
    } else if (*(uint8_t *)(a1 + 0x76b0) != 1) {
        v2 = 6;
        v1 = a1 + 0x7680;
    } else if (*(uint8_t *)(a1 + 0x76e8) != 1) {
        v2 = 7;
        v1 = a1 + 0x76b8;
    } else if (*(uint8_t *)(a1 + 0x7720) != 1) {
        v2 = 8;
        v1 = a1 + 0x76f0;
    } else if (*(uint8_t *)(a1 + 0x7758) != 1) {
        v2 = 9;
        v1 = a1 + 0x7728;
    } else if (*(uint8_t *)(a1 + 0x7790) != 1) {
        v2 = 10;
        v1 = a1 + 0x7760;
    } else if (*(uint8_t *)(a1 + 0x77c8) != 1) {
        v2 = 11;
        v1 = a1 + 0x7798;
    } else if (*(uint8_t *)(a1 + 0x7800) != 1) {
        v2 = 12;
        v1 = a1 + 0x77d0;
    } else if (*(uint8_t *)(a1 + 0x7838) != 1) {
        v2 = 13;
        v1 = a1 + 0x7808;
    } else if (*(uint8_t *)(a1 + 0x7870) != 1) {
        v2 = 14;
        v1 = a1 + 0x7840;
    } else if (*(uint8_t *)(a1 + 0x78a8) != 1) {
        v2 = 15;
        v1 = a1 + 0x7878;
    } else if (*(uint8_t *)(a1 + 0x78e0) != 1) {
        v2 = 16;
        v1 = a1 + 0x78b0;
    } else if (*(uint8_t *)(a1 + 0x7918) != 1) {
        v2 = 17;
        v1 = a1 + 0x78e8;
    } else if (*(uint8_t *)(a1 + 0x7950) != 1) {
        v2 = 18;
        v1 = a1 + 0x7920;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(a1 + 0x7988) == 1), 1)) {
            return NULL;
        }
        v2 = 19;
        v1 = a1 + 0x7958;
    }
    v1->f0x30_8 = 1;
    a2->f0x48_32 = v2;
    return (void *)v1;
}

int8_t sub_140d03720(struct s_140d03720_0 *a1, struct s_140d03720_1 *a2, struct s_140d03720_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v18, v34, v36, v37, v41;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v19, v27, v29, v39, v42, v44, v45, v46;
    v256_t v20, v21, v22, v23, v24, v25;
    void *v26, *v31, *v38;
    uint16_t v28;
    struct s_140d03720_34 *v30, *v32, *v43;
    struct s_140d03720_33 *v33;
    struct s_140d03720_36 *v35;
    bool v40;
    uint8_t local_e48[64];
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1272];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a3->f0x20_32;
    if (v1 - 3 < 2) {
        v2 = v1;
    } else {
        sub_141206850(a2, &local_e08);
        v3 = *(uint128_t *)((void *)a2 + 32);
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v9, 0x3f800000));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        *(uint128_t *)local_e48 = v16;
        *(uint128_t *)&local_e48[16] = v8;
        v17 = v_fadd32x4(local_e08, u128(0x3fc00000, 0x0));
        *(uint128_t *)&local_e48[32] = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v10));
        *(uint128_t *)&local_e48[48] = v17;
        sub_14010a590(local_df8);
        if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
            memcpy(local_8d8, local_df8, 1312);
        } else {
            v18 = *(uint32_u *)&local_df8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_df8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v18 != 0) {
                v19 = (uint64_t)v18 << 2;
                if (v18 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v18;
                }
                memcpy(local_8b0, local_dd0, v19);
                *(uint32_u *)&local_8d8[36] = v18;
            }
            v20 = *(v256_u *)&local_dd0[1056];
            v21 = *(v256_u *)&local_dd0[1088];
            v22 = *(v256_u *)&local_dd0[1024];
            *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dd0[1101];
            *(v256_u *)&local_8b0[1088] = v21;
            *(v256_u *)&local_8b0[1056] = v20;
            v23 = *(v256_u *)&local_dd0[1144];
            v24 = *(v256_u *)&local_dd0[1176];
            *(v256_u *)&local_8b0[1024] = v22;
            *(v256_u *)local_438 = v23;
            *(v256_u *)&local_438[32] = v24;
            v25 = *(v256_u *)&local_dd0[1240];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_dd0[1208];
            *(v256_u *)&local_438[96] = v25;
        }
        *(ptr_u *)local_8d8 = local_438;
        v26 = (void *)sub_144febb80(local_8d8);
        *(uint64_u *)local_df8 = 0x4040000040000000;
        *(uint64_u *)&local_df8[8] = 0x400000003f800000;
        sub_14010a730(v26, local_e48, local_df8);
        *(uint64_u *)&local_8b0[1096] = a4;
        *(ptr_u *)&local_438[376] = a3;
        if (a3->f0x20_32 == 3) {
            sub_144e710b0(a3);
        }
        v27 = a3->f0x0_64;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            sub_144ec6720();
            v28 = a3->f0x1c_16;
            v29 = (uint32_t)v28 << 6;
            v30 = (struct s_140d03720_34 *)sub_144f97130(v29);
            if (v28 != 0 && v30 != NULL) {
                v31 = (void *)v30 + v29;
                v32 = v30;
                do {
                    *(v256_u *)((void *)v32 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v32 = v256(0, 0, 0, 0);
                    v32->f0x20_64 = 0xffffffff00000000;
                    v32->f0x28_16 = 0xffff;
                    v32 = (void *)v32 + 64;
                } while (v32 != v31);
            }
            a3->f0x0_64 = (uint64_t)v30;
            sub_144ec6670();
            a3->f0x24_8 = 1;
            v27 = a3->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8d8, v27, a3->f0x1c_16, 0);
        v33 = *(ptr_u *)local_8d8;
        v33->f0x10_64 = (uint64_t)a3;
        *(uint32_u *)&local_2a8[568] = 384;
        v33->f0x1f_8 = (v33->f0x1f_8 & 0xf8) | 6;
        v33->f0x8_64 = sub_1452b3730(384);
        *(uint64_u *)local_df8 = 0;
        *(ptr_u *)&local_df8[8] = (void *)sub_1417e13b0;
        sub_1451ae490(local_8d8, local_df8);
        sub_140d03cf0(a1, a2);
        v34 = a2->f0x38_32;
        if (__builtin_expect(!!(v34 != 0x1ffff), 0)) {
            v35 = *(ptr_u *)&g_14abbe8c8;
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((~v37 & v35->f0x30_32) == 0) {
                if ((v37 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                    v38 = (void *)v35->f0x0_64;
                    if (v38 != NULL) {
                        sub_1400d0320(local_8d8, v38 + v36 * v35->f0x8_32, 0);
                    }
                }
            }
        }
        if (__builtin_expect(!!((a2->f0x3e_8 & 0xc0) != 0), 0)) {
            sub_1400d0320(local_8d8, sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32), 0);
        }
        sub_1400d0610(local_8d8, 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v39 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v39 && v39 != 0), 1)) {
            sub_144d9c130(v39);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(local_8d8);
        v2 = a3->f0x20_32;
    }
    v40 = v2 == 4;
    if (__builtin_expect(!!(!v40), 1)) {
        return v40;
    }
    v41 = *(uint32_u *)(a3->f0x0_64 + 32);
    v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
    if (*(uint16_u *)(v42 + 8) == (uint16_t)(v41 >> 16) && *(uint64_u *)v42 != 0) {
        a2->f0x44_8 = 5;
    }
    sub_144e71130(a3->f0x18_32);
    a3->f0x1e_16 = 0;
    a3->f0x20_32 = 0;
    v43 = (struct s_140d03720_34 *)a3->f0x0_64;
    if (v43 == NULL) {
        return v40;
    }
    memset(v43, 0, (uint32_t)a3->f0x1c_16 << 6);
    if (a3->f0x1c_16 != 0) {
        v44 = 0;
        v45 = 42;
        do {
            v44 = v44 + 1;
            v46 = a3->f0x0_64 + v45;
            *(uint64_u *)(v46 - 10) = 0xffffffff00000000;
            *(uint8_t *)v46 = 0;
            *(uint16_u *)(v46 - 2) = 0xffff;
            v45 = v45 + 64;
        } while (v44 < a3->f0x1c_16);
    }
    return v40;
}

void sub_140d03cf0(struct s_140d03cf0_0 *a1, struct s_140d03cf0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v11, v18;
    uint128_t v3, v14, v15, v16;
    uint64_t v4, v6, v8;
    struct s_140d03cf0_32 *v5;
    float v7, v17;
    void *v12, *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_141206850(a2, &local_88);
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = 0x1ffff;
        a2->f0x38_32 = v2;
        return;
    }
    v3 = local_88;
    v4 = (uint64_t)v1 * 112;
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = 0;
    v7 = 36.0f;
    v8 = 0;
    do {
        v9 = *(uint32_u *)((void *)a1 + v6 + 192);
        if (v9 == 0x1ffff) goto continue_b7;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v5->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b7;
        v12 = (void *)v5->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + v10 * v5->f0x8_32;
            local_a8 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v14 = v_fsub32x4(local_98, v3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v8 = v7 > v17 ? (uint64_t)v13 : v8;
            v7 = f32_min_x86(v17, v7);
        }
    continue_b7:
        v6 = v6 + 112;
    } while (v4 != v6);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v18 = (uint32_t)((v8 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    } else {
        v2 = 0x1ffff;
    }
    a2->f0x38_32 = v2;
    return;
}

int8_t sub_140d03e60(struct s_140d03e60_0 *a1, struct s_140d03e60_1 *a2)
{
    bool v1, v22;
    uint32_t v2, v3, v4, v24, v26;
    uint64_t v5, v12, v14, v21, v25, v28, v29, v30;
    v256_t v6, v7, v8, v9, v10, v11;
    uint16_t v13;
    struct s_140d03e60_34 *v15, *v17, *v23, *v27;
    void *v16, *v20;
    uint128_t v18, v19;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a1->f0x44_8 != 1;
    if (v1) {
        sub_140d042c0(a1, &local_de8);
    } else {
        sub_140d04290(a1, &local_de8);
    }
    v2 = a2->f0x20_32;
    if (v2 - 3 < 2) {
        v3 = v2;
    } else {
        *(uint32_u *)&local_428[368] = 0;
        *(uint128_u *)&local_428[376] = 0;
        *(ptr_u *)&local_428[392] = local_298;
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_298[568] = 0;
        sub_1451ae520(local_db8);
        if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
            memcpy(local_8c8, local_db8, 1264);
        } else {
            v4 = *(uint32_u *)&local_db8[36];
            *(v256_u *)local_8c8 = *(v256_u *)local_db8;
            *(uint64_u *)&local_8c8[32] = 256;
            if (v4 != 0) {
                v5 = (uint64_t)v4 << 2;
                if (v4 >= 257) {
                    *(uint32_u *)&local_8c8[32] = v4;
                }
                memcpy(local_8a0, local_d90, v5);
                *(uint32_u *)&local_8c8[36] = v4;
            }
            v6 = *(v256_u *)&local_d90[1024];
            v7 = *(v256_u *)&local_d90[1101];
            v8 = *(v256_u *)&local_d90[1088];
            *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
            v9 = *(v256_u *)&local_d90[1144];
            *(v256_u *)&local_8a0[1101] = v7;
            *(v256_u *)&local_8a0[1088] = v8;
            *(v256_u *)&local_8a0[1024] = v6;
            v10 = *(v256_u *)&local_d90[1176];
            *(v256_u *)local_428 = v9;
            v11 = *(v256_u *)&local_d90[1192];
            *(v256_u *)&local_428[32] = v10;
            *(v256_u *)&local_428[48] = v11;
        }
        *(ptr_u *)local_8c8 = local_428;
        *(ptr_u *)&local_428[376] = a2;
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v12 = a2->f0x0_64;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_144ec6720();
            v13 = a2->f0x1c_16;
            v14 = (uint32_t)v13 << 6;
            v15 = (struct s_140d03e60_34 *)sub_144f97130(v14);
            if (v13 != 0 && v15 != NULL) {
                v16 = (void *)v15 + v14;
                v17 = v15;
                do {
                    *(v256_u *)((void *)v17 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v17 = v256(0, 0, 0, 0);
                    v17->f0x20_64 = 0xffffffff00000000;
                    v17->f0x28_16 = 0xffff;
                    v17 = (void *)v17 + 64;
                } while (v17 != v16);
            }
            a2->f0x0_64 = (uint64_t)v15;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v12 = a2->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8c8, v12, a2->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = a2;
        *(uint64_u *)&local_8a0[1096] = 4;
        if (a1->f0x65_8 != 0) {
            v18 = 0x40000000;
        } else {
            v18 = 0x40a00000;
        }
        v19 = local_de8;
        v20 = (void *)sub_144febb80(local_8c8);
        local_dd8 = v_fadd32x4(v19, u128(0x80000000c0a00000, 0x8000000080000000));
        local_dc8 = v_fadd32x4(v_shuffle32x4(v18, v18, -1, -1, 4, -1), v19);
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v20, &local_dc8, &local_dd8, 0);
        sub_1400d0610(local_8c8, 1);
        *(uint64_u *)&local_298[48] = 128;
        *(uint32_u *)&local_428[388] = 0;
        v21 = *(uint64_u *)&local_428[392];
        if (__builtin_expect(!!((uint64_t)local_298 != v21 && v21 != 0), 0)) {
            sub_144d9c130(v21);
        }
        *(uint32_u *)&local_428[384] = 6;
        *(uint64_u *)&local_428[392] = 0;
        sub_144f67c80(local_8c8);
        v3 = a2->f0x20_32;
    }
    v22 = v3 == 4;
    if (__builtin_expect(!!(!v22), 1)) {
        return v22;
    }
    v23 = (struct s_140d03e60_34 *)a2->f0x0_64;
    v24 = v23->f0x20_32;
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) == (uint16_t)(v24 >> 16)), 1)) {
        if (__builtin_expect(!!(*(uint64_u *)v25 != 0), 1)) {
            v26 = v23->f0x8_32;
            sub_144e71130(a2->f0x18_32);
            a2->f0x1e_16 = 0;
            a2->f0x20_32 = 0;
            v27 = (struct s_140d03e60_34 *)a2->f0x0_64;
            if (v27 != NULL) {
                memset(v27, 0, (uint32_t)a2->f0x1c_16 << 6);
                if (a2->f0x1c_16 != 0) {
                    v28 = 0;
                    v29 = 42;
                    do {
                        v28 = v28 + 1;
                        v30 = a2->f0x0_64 + v29;
                        *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v30 = 0;
                        *(uint16_u *)(v30 - 2) = 0xffff;
                        v29 = v29 + 64;
                    } while (v28 < a2->f0x1c_16);
                }
            }
            if (v1) {
                a2->f0x2c_32 = v26;
                return v22;
            }
            a2->f0x28_32 = v26;
            return v22;
        }
    }
    a1->f0x44_8 = 5;
    sub_144e710b0(a2);
    return v22;
}

void sub_140d04290(struct s_140d04290_0 *a1, void *a2)
{
    if ((a1->f0x3d_8 & 0x20) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    *(uint128_t *)a2 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 32), u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)a1);
    return;
}

void sub_140d042c0(struct s_140d042c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 1)) {
        v2 = v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)((void *)a1 + 32));
    } else {
        v3 = *(uint128_t *)((void *)a1 + 32);
        if (__builtin_expect(!!((v1 >> 17) & 1), 1)) {
            v4 = u128(0x4080000040800000, 0x4080000040800000);
        } else {
            v4 = u128(0x40c0000040c00000, 0x40c0000040c00000);
        }
        v2 = v_fmul32x4(v3, v4);
    }
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a1, v2);
    return;
}
