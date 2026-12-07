#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4d40.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

void sub_1452d64e0(void)
{
    uint128_t v1;
    uint64_t v2, v3, v8, v9, v11, v23, v24, v26;
    void *v4, *v13, *v17, *v18;
    uint32_t v5, v6, v10, v12, v14, v16, v20, v21, v25, v27;
    uint8_t v7, v22;
    int32_t v15, v28;
    uint8_t v19;
    uint128_t local_68;
    uint8_t local_58[32];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(uint32_u *)&g_14abbef4c;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)local_58 = 0xffffffffffffffff;
            *(uint128_u *)&local_58[8] = 0;
            sub_1400fd6e0(&g_14ab54e20);
            if (*(uint16_u *)&g_14ab54e50 == 0) {
                sub_140522430(&g_14ab54e20);
                return;
            }
            v2 = 0;
            do {
                v3 = *(uint16_u *)(*(uint64_u *)&g_14ab54e48 + ((uint64_t)(uint32_t)v2 << 1));
                local_68 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
                v4 = (void *)(((uint32_t)(v3 * 9) << 5) + *(uint64_u *)&g_14ab4e8a0);
                if ((uint8_t)sub_1452d6740(v4, &local_68, local_58) != 0) goto continue_b6;
                if (*(int8_t *)(v4 + 180) < 0) {
                    sub_1415ad1e0(v4, 0);
                    v5 = (uint32_t)(((uint64_t)v4 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
                    if (*(uint32_u *)&g_14ab4e8c0 > v5) {
                        v6 = v5;
                    } else {
                        v6 = 0xffffffff;
                    }
                    v7 = (uint8_t)v6 & 0x1f;
                    v8 = v6 >> 5 << 2;
                    v9 = *(uint64_u *)&g_14ab4e8a8 + v8;
                    v10 = atomic_and32(v9, rol32(0xfffffffe, v7));
                    v11 = *(uint64_u *)&g_14ab4e8b0 + v8;
                    v12 = atomic_or32(v11, shl32(1, v7));
                    v2 = (uint32_t)v2 - 1;
                } else {
                    v13 = *(ptr_u *)&g_14ab54e48;
                    v14 = *(uint32_u *)&g_14ab54e50 - 1;
                    *(uint16_u *)&g_14ab54e50 = v14;
                    *(uint16_u *)(v13 + ((uint64_t)((uint32_t)v2 & 0xffff) << 1)) = *(uint16_u *)(v13 + ((uint64_t)(v14 & 0xffff) << 1));
                    v2 = (uint32_t)(v2 - 1);
                }
            continue_b6:
                v15 = (uint32_t)v2 + 1;
                v2 = (uint32_t)v15;
            } while (v15 < *(uint16_u *)&g_14ab54e50);
            sub_140522430(&g_14ab54e20);
            return;
        }
    }
    sub_1400fd6e0(&g_14ab54e20);
    if (*(uint16_u *)&g_14ab54e50 == 0) {
        sub_140522430(&g_14ab54e20); return;
    }
    v16 = 0;
    do {
        v17 = (void *)(*(uint64_u *)&g_14ab4e8a0 + ((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)&g_14ab54e48 + ((uint64_t)v16 << 1)) * 9) << 5));
        v18 = v17 + 180;
        v19 = *(uint8_t *)v18;
        if (v19 > -1) goto continue_b13;
        if ((v19 & 0x60) == 32) {
            sub_1415ad1e0(v17, 0);
            v20 = (uint32_t)(((uint64_t)v17 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
            if (*(uint32_u *)&g_14ab4e8c0 > v20) {
                v21 = v20;
            } else {
                v21 = 0xffffffff;
            }
            v22 = (uint8_t)v21 & 0x1f;
            v23 = v21 >> 5 << 2;
            v24 = *(uint64_u *)&g_14ab4e8a8 + v23;
            v25 = atomic_and32(v24, rol32(0xfffffffe, v22));
            v26 = *(uint64_u *)&g_14ab4e8b0 + v23;
            v27 = atomic_or32(v26, shl32(1, v22));
            v16 = v16 - 1;
        } else {
            *(uint8_t *)v18 = v19 & 0xbf;
        }
    continue_b13:
        v28 = v16 + 1;
        v16 = v28;
    } while ((int32_t)v16 < *(uint16_u *)&g_14ab54e50);
    sub_140522430(&g_14ab54e20); return;
}

int8_t sub_1452d6740(struct s_1452d6740_0 *a1, void *a2, struct s_1452d6740_2 *a3)
{
    uint64_t rbx;
    uint8_t v1, v3, v5, v7, v8, v21, v22, v23, v24, v25;
    uint32_t v2, v18;
    struct s_1452d6740_32 *v4;
    uint64_t v6, v11, v13, v15, v16, v19;
    void *v9, *v17, *v20;
    uint128_t v10;
    struct s_1452d6740_33 *v12;
    bool v14;
    uint128_t local_58;

    v1 = a1->f0xb4_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = v1 & 0x60;
    v4 = (struct s_1452d6740_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    if (__builtin_expect(!!(v3 == 32), 0)) {
        if (__builtin_expect(!!(a1->f0x60_64 != 0), 0)) {
            v5 = v1 & 0x80;
            ((void (*)(FD_ANYARGS))sub_1458e4d40)(a1, 0,   &v6);
            v7 = a1->f0xb4_8 & 0x7f;
            v8 = v5 | v7;
            a1->f0xb4_8 = v8;
            v2 = (rbx & 0xffffffffffffff00) | v8;
            v4 = (struct s_1452d6740_32 *)((v6 & 0xffffffffffffff00) | v7);
        }
        if ((int8_t)v2 <= -1) {
            return 0 & 1;
        }
    }
    v9 = (void *)a1 + 48;
    v10 = *(uint128_t *)v9;
    *(uint128_t *)v9 = v_shuffle32x4(v10, v_fadd32x4(v10, *(uint128_u *)a2), 0, 1, 2, 7);
    v11 = a1->f0x70_64;
    if (__builtin_expect(!!(v11 != a3->f0x0_64), 0)) {
        v12 = *(ptr_u *)&g_14a9b33c0;
        v13 = v12->f0x10_64 & v11;
        v14 = v13 >= v12->f0x18_32;
        if (v14) {
            v15 = 0;
        } else {
            v15 = v13;
        }
        v16 = v12->f0x1c_32;
        v17 = (void *)v12->f0x20_64;
        a3->f0x8_64 = sub_1404e1500(*(uint32_u *)(v17 + v15 * v16 + 64));
        if (__builtin_expect(!!(v14), 0)) {
            v13 = 0;
        }
        v4 = (struct s_1452d6740_32 *)sub_1404e1520(*(uint32_u *)(v17 + v13 * v16 + 64));
        if (v4 != NULL) {
            v4 = (struct s_1452d6740_32 *)sub_1404e1550(v4->f0x0_32);
            if (v4 != NULL) {
                v4 = (struct s_1452d6740_32 *)sub_1404e1660(v4->f0x8_32);
                a3->f0x10_64 = (uint64_t)v4;
            }
        }
        a3->f0x0_64 = v11;
    }
    v18 = a1->f0x78_32;
    if (v18 != 0) {
        v4 = (struct s_1452d6740_32 *)sub_1410cc6e0(v18);
        a3->f0x18_64 = (uint64_t)v4;
    }
    if (a3->f0x8_64 == 0) {
        v19 = v18;
    } else {
        v19 = (int64_t)(int32_t)a1->f0x100_32 << 4;
        v4 = *(ptr_u *)(g_1491876e0 + v19);
        if (v4 != NULL) {
            v20 = (void *)a1 + *(int32_u *)(g_1491876e8 + v19);
            local_58 = *(uint128_t *)a2;
            if (__builtin_expect(!!((void *)v4 != sub_1452d6a20), 0)) {
                ((fn_t)v4)(v20, &local_58, a3, g_1491876e0,   &v4);
                v19 = __clobbered_rcx;
                goto L_b7;
            }
            ((void (*)(FD_ANYARGS))sub_1452d6a20)(v20, &local_58, a3, 224,   &v4);
            v19 = __clobbered_rcx;
            goto L_b7;
        }
    }
    a1->f0x90_32 = a1->f0x1c_32;
    if (__builtin_expect(!!(a1->f0x60_64 == 0 && (a1->f0x110_8 & 2) != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_145aa2b30)(a1,   &v4);
        v19 = __clobbered_rcx;
    }
L_b7:
    v21 = a1->f0xb4_8;
    if (__builtin_expect(!!((v21 & 0x20) == 0), 0)) {
        if (__builtin_expect(!!((v21 & 0x10) != 0), 0)) {
            v23 = a1->f0x94_f32 != a1->f0x90_f32;
            v22 = a1->f0x110_8;
        } else {
            v24 = a1->f0x110_8;
            v22 = v24;
            v23 = 1;
            if ((v24 & 2) == 0) {
                if (!(a1->f0xa0_f32 > 0.0f)) {
                    v23 = a1->f0xac_f32 > 0.0f;
                }
            }
        }
        v25 = (v22 & 0xfe) | v23;
    } else {
        a1->f0xb4_8 = v21 & 0xbf;
        v25 = a1->f0x110_8 | 1;
    }
    a1->f0x110_8 = v25;
    return v25 & 1;
}

void *sub_1452d69b0(int32_t a1)
{
    int16_t v1;
    struct s_1452d69b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = *(uint16_u *)&g_1499a3b48;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3b40;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1452d69b0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1452d6a20(struct s_1452d6a20_0 *a1, void *a2, struct s_1452d6a20_2 *a3)
{
    uint8_t v1, v4, v5, v23, v24;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v22;
    float v3, v18, v20, v21, v27, v28, v33, v37;
    bool v6;
    struct s_1452d6a20_33 *v7;
    struct s_1452d6a20_35 *v25;
    uint64_t v26, v30, v32, v34, v35;
    struct s_1452d6a20_36 *v29;
    struct s_1452d6a20_34 *v31;
    struct s_1452d6a20_32 *v36;

    v1 = a1->f0xb4_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        v2 = *(uint128_t *)a2;
        if ((v1 & 0x20) == 0 || a1->f0x60_64 == 0) {
            v3 = a1->f0x3c_f32;
            v4 = v1 & 4;
            v5 = v4;
            v6 = v4 != 0;
            if (v6) {
                if (__builtin_expect(!!(a1->f0x78_32 != 0), 1)) {
                    v7 = (struct s_1452d6a20_33 *)a3->f0x18_64;
                    if (v7 == NULL || !(v3 > v7->f0x4_f32)) {
                        return;
                    }
                    if (!(a1->f0xac_f32 > 0.0f)) {
                        return;
                    }
                    a1->f0x100_8 = a1->f0x100_8 | 0x10;
                    return;
                }
                v8 = a1->f0x1c_32;
                v9 = a1->f0x10c_32;
                v10 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
                v11 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v12 = *(uint128_t *)((void *)a1 + 16);
            } else {
                v13 = a1->f0x2c_32;
                v11 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                if ((a1->f0xb5_8 & 1) == 0) {
                    v14 = sub_1452155b0();
                    v15 = (uint128_t)as_u32(as_f32((uint32_t)v14) * *(float_u *)&g_1499a3bbc);
                    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v11, v11);
                }
                v16 = a1->f0x1c_32;
                v17 = a1->f0x98_32;
                v10 = v_fsub32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
                v12 = *(uint128_t *)((void *)a1 + 16);
            }
            v18 = a1->f0x90_f32;
            if (as_f32((uint32_t)v10) >= v18) {
                if (!v6) {
                    v19 = *(uint32_u *)&g_14abb32f4;
                    v11 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v11, v11);
                }
                v20 = *(float_u *)&g_14abb32fc;
                v21 = *(float_u *)&g_14abb32f8;
                v22 = v_fmin_x86_32x4(v_fmuladd32x4(v11, v2, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)), v10);
                a1->f0x90_32 = v22;
                if (__builtin_expect(!!((v_fcmp_une32x4(v22, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    if ((v_fcmp_une32x4(v22, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v12, v12, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v23 = a1->f0x110_8;
                        if (__builtin_expect(!!((v23 & 2) != 0), 0)) {
                            sub_145aa2b30(a1);
                            v24 = a1->f0x110_8;
                        } else {
                            v24 = v23;
                        }
                        v25 = (struct s_1452d6a20_35 *)a3->f0x8_64;
                        v26 = a1->f0x80_64;
                        v27 = v25->f0x44_f32;
                        v28 = v25->f0x48_f32;
                        v29 = (struct s_1452d6a20_36 *)a1->f0xc0_64;
                        v30 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                        a1->f0x80_64 = v30;
                        a1->f0xa0_f32 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), (v28 - v27) * 1.1920929e-7f, v27);
                        a1->f0x110_8 = v24 | 4;
                        if (v29 != NULL) {
                            v29->f0x38_32 = v29->f0x38_32 + 1;
                        }
                        a1->f0x100_8 = a1->f0x100_8 | 0xe;
                        v5 = a1->f0xb4_8 & 4;
                    } else if (v3 >= a1->f0xa4_f32) {
                        v31 = (struct s_1452d6a20_34 *)a3->f0x10_64;
                        v32 = a1->f0x80_64;
                        v33 = v31->f0x0_f32;
                        v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                        a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), (v31->f0x4_f32 - v33) * 1.1920929e-7f, v33);
                        a1->f0x80_64 = v35;
                        a1->f0xa4_f32 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff), (v20 - v21) * 1.1920929e-7f, v21 + v3);
                    }
                }
            }
            if (v5 == 0) {
                return;
            }
            v36 = (struct s_1452d6a20_32 *)a1->f0x60_64;
            if (v36 == NULL) {
                return;
            }
            v37 = (as_f32((uint32_t)v10) - a1->f0x90_f32) / a1->f0x98_f32;
            v36->f0xd0_32 = ~insert128(v10, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
            return;
        }
    }
    if ((v1 & 0x90) == 16) {
        a1->f0x90_f32 = f32_max_x86(0.001f, a1->f0x1c_f32);
    }
    return;
}
