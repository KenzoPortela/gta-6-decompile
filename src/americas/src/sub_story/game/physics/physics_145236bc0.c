#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145236bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/system/system_14193a210.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/physics/physics_143d6a5e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_145236bc0(struct s_145236bc0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3, v31, v48, v54;
    uint32_t v4, v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v27, v46;
    struct s_145236bc0_32 *v5;
    struct s_145236bc0_34 *v6;
    void *v13, *v17, *v45, *v47, *v51;
    uint128_t v14, v18, v25, v26, v28, v30, v34, v36, v37, v38;
    struct s_145236bc0_35 *v24;
    struct s_145236bc0_36 *v29;
    float v32, v33, v39, v40, v41, v43, v49;
    uint8_t v35, v52;
    struct s_145236bc0_38 *v42;
    uint16_t v44;
    struct s_145236bc0_39 *v50;
    bool v53;
    uint8_t local_b8[24];
    uint32_t local_a0;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_145236bc0_32 *)sub_144fe37f0(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v7 = v5->f0x30_32;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v5->f0x38_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = v13 + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_145236cac;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            v6 = NULL;
                            goto break_b11;
                        }
                        v6 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                        goto break_b11;
                    continue_145236cac:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    v6 = NULL;
                    break;
                }
                v15 = v16 + 1;
            }
        }
    }
break_b11:
    v24 = (struct s_145236bc0_35 *)sub_144ec2d10(v4);
    if (v6 == NULL || v24 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v2 + 250) & 0xfe) == 10) {
        sub_1452370d0((void *)a1 + 2320, (void *)v6 + 188, 0.0, a2, 0x3f800000);
    } else {
        v25 = sub_145237130(v1, v24);
        v26 = v24->f0x140_32;
        v27 = *(uint32_u *)v3;
        v28 = v_shuffle32x4(v_shuffle32x4(v25, v26, 0, 4, 2, 3), v25, 0, 1, 4, 4);
        v29 = (struct s_145236bc0_36 *)sub_144eb3750(v27);
        if (v29 != NULL) {
            if ((uint8_t)sub_144e52850(v29->f0x9c_32) != 0) {
                sub_143d6a5e0(local_b8, v25, v26);
                v30 = *(uint128_t *)local_b8;
                *(uint32_u *)local_b8 = 0;
                sub_144ec2e30(local_b8, 0.0f);
                local_a0 = 0;
                sub_144ec2e30(&local_a0, 0.0f);
                sub_14078b640(v24, 0x74d5e09100000000, local_b8, &local_a0);
                v31 = as_f32((uint32_t)v30) > 0.0f ? (uint64_t)&local_a0 : (uint64_t)local_b8;
                v32 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)v31, *(uint32_u *)(v31 + 4)));
                v28 = insert128(v30, as_u32(as_f32((uint32_t)v30) * f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)), 0, 32);
            }
        }
        v33 = as_f32((uint32_t)v28) * v6->f0xbc_f32;
        v34 = insert128(v28, as_u32(v33), 0, 32);
        if (v6->f0x160_8 == 1) {
            if ((uint8_t)sub_144e67180(v27) != 0) {
                v35 = *(uint8_t *)(v2 + 48);
                if ((uint8_t)sub_144dd12a0(v35, v27, local_b8) == 0) {
                    v36 = 0;
                } else {
                    v36 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v35 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
                }
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                v41 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39));
                if (5.0f > v41) {
                    v34 = insert128(0xbdcccccd, as_u32(f32_fma(v41, -0.1f, 1.5f) * v33), 0, 32);
                }
            }
        }
        v42 = (struct s_145236bc0_38 *)sub_1450572a0(v27);
        if (v42 == NULL) {
            v43 = 0.0f;
        } else {
            v44 = v6->f0x18_16;
            if (v44 == 0) {
                v43 = 0.0f;
            } else {
                v45 = (void *)v6->f0x10_64;
                v46 = v42->f0xec_32;
                v47 = (void *)v42->f0xf0_64;
                *(ptr_u *)&local_b8[16] = v24;
                v48 = 0;
                v49 = 0.0f;
                do {
                    v50 = (struct s_145236bc0_39 *)sub_14019b370(v46, v47, *(uint32_u *)(v45 + (v48 << 2)));
                    if (v50 != NULL) {
                        v49 = v49 + v50->f0xc4_f32 + v50->f0xc8_f32;
                    }
                    v48 = v48 + 1;
                } while (v44 != v48);
                v43 = v49 / (float)(int32_t)(uint32_t)v44;
                v24 = *(ptr_u *)&local_b8[16];
            }
        }
        v51 = (void *)a1 + 2320;
        sub_1452370d0(v51, (void *)v6 + 188, v34, a2, f32_max_x86(1.0f - v43, 0.0f));
        v52 = 0.0f > as_f32((uint32_t)sub_144ec2d60(v24));
        sub_1452370e0(v51, v6, v_shuffle32x4(v28, v28, 1, 1, 3, 3), a2, v52);
        if ((uint8_t)sub_145048660(v24->f0x1c_32, v24->f0x20_64, 0xfbbaeff100000000) != 0) {
            sub_144ec2da0(v24, local_b8, 0xfbbaeff100000000);
            v53 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]) != 0;
            v54 = ((uint64_t)local_b8 & 0xffffffffffffff00) | (uint8_t)v53;
            sub_14193a2e0((void *)a1 + 1952, v53, 0);
            a1->f0x7e8_8 = (a1->f0x7e8_8 & 0xfb) | (uint8_t)(v54 << 2);
            sub_1443dd8b0(v53); return;
        }
    }
    return;
}

void sub_1452370d0(void *a1, struct s_145237190_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    sub_145237190(a2, a1, a3, a4, a5); return;
}

void sub_1452370e0(struct s_1452370e0_0 *a1, struct s_1452370e0_1 *a2, uint128_t a3, float a4, uint8_t a5)
{
    sub_145237270((void *)a2 + 432, (void *)a1 + 4, a3, (uint128_t)as_u32(a1->f0xc_f32 / a2->f0xbc_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), a4, a5);
    return;
}

uint128_t sub_145237130(uint64_t a1, struct s_144ec2da0_0 *a2)
{
    uint8_t local_10[8];

    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)((a1 & 0xfffffffffffffff0) + 250) - 9) > 2), 0)) {
        return sub_1450487e0(a2) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144ec2da0(a2, local_10, 0x74d5e09100000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

void sub_145237190(struct s_145237190_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v7, v8, v9;
    uint128_t v5, v6;
    bool v10;

    v1 = as_f32(a5);
    v2 = a1->f0x0_f32;
    v3 = *(float_u *)a2;
    v4 = as_f32((uint32_t)a3) - v3;
    v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 0.0f), 0, 32), (uint128_t)as_u32(v2 + v2), (uint128_t)as_u32(v2));
    v6 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(v4 == 0.0f), 0, 32) & 0x3f800000);
    v7 = a1->f0x8_f32;
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v6, as_u32(as_f32((uint32_t)v6) * v3), 0, 32), 0) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v7))) & 1) == 0) {
        v7 = a1->f0x4_f32;
    }
    v8 = as_f32(as_u32(v4) & 0x7fffffff) * v1 * v7 / as_f32((uint32_t)v5);
    if (as_f32((uint32_t)a3) > v3) {
        v9 = f32_fma(v8, a4, v3);
        v10 = !(v9 > as_f32((uint32_t)a3));
    } else {
        if (!(v3 > as_f32((uint32_t)a3))) {
            return;
        }
        v9 = f32_fma(-v8, a4, v3);
        v10 = !(as_f32((uint32_t)a3) > v9);
    }
    *(float_u *)a2 = v9;
    if (v10) {
        return;
    }
    *(uint32_u *)a2 = a3;
    return;
}

void sub_145237270(struct s_145237270_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t v2;
    bool v17;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x4_f32;
    v6 = v4 - v3;
    if (__builtin_expect(!!(!(v6 >= 1e-6f)), 0)) {
        v7 = as_f32((uint32_t)-(int32_t)(v4 <= a4) & as_u32(v5));
    } else {
        v8 = (a4 - v3) / v6;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))) * v5;
    }
    v9 = *(float_u *)((void *)a1 + ((uint32_t)v2 << 4));
    v10 = v9 + v7;
    v11 = a1->f0x0_f32 - v9;
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a3)), 0)) {
        v12 = f32_fma(-(v11 + a1->f0x18_f32), as_f32((uint32_t)a3), v10);
    } else {
        v12 = f32_fma(v11 + a1->f0x14_f32, as_f32((uint32_t)a3), v10);
    }
    v13 = v12 * 0.017453292f;
    v14 = 0.017453292f * a1->f0x1c_f32;
    v15 = *(float_u *)a2;
    if (v13 > v15) {
        v16 = f32_fma(v14, v1, v15);
        v17 = !(v16 > v13);
    } else {
        if (__builtin_expect(!!(!(v15 > v13)), 1)) {
            return;
        }
        v16 = f32_fma(-v14, v1, v15);
        v17 = !(v13 > v16);
    }
    *(float_u *)a2 = v16;
    if (__builtin_expect(!!(v17), 1)) {
        return;
    }
    *(float_u *)a2 = v13;
    return;
}
