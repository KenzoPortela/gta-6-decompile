#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/vfx/vfx_142096a50.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_1424ffbc0(struct s_1424ffbc0_0 *a1)
{
    struct s_1424ffbc0_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21;
    struct s_1424ffbc0_33 *v3;
    struct s_1424ffde0_1 *v5;
    void *v11, *v15;
    uint128_t v12, v16;
    uint64_t v22;
    struct s_144e25a70_0 *v23;
    uint8_t v24;
    float v25, v26, v27, v28;
    uint8_t local_48[20];

    v1 = (struct s_1424ffbc0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1424ffbc0_33 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = v11 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1424ffc6c;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto break_b11;
                    }
                    v5 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_1424ffc6c:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b11:
    v22 = sub_142096a50(v2);
    v23 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v24 = *(uint8_t *)v22;
    sub_143109a20(v1, v1->f0xf8_16);
    *(uint64_u *)local_48 = 4;
    sub_1424ffde0(local_48, v5, v1->f0xf8_16, v24);
    if ((int32_t)a1->f0x38_32 >= 0) {
        v25 = *(float_u *)&local_48[8];
        if (v25 != -1.0f) {
            sub_14193d200(a1, v23, 0, v25);
        }
    }
    if ((int32_t)a1->f0x3c_32 >= 0) {
        v26 = *(float_u *)&local_48[12];
        if (v26 != -1.0f) {
            sub_14193d200(a1, v23, 1, v26);
        }
    }
    if ((int32_t)a1->f0x40_32 >= 0) {
        v27 = *(float_u *)&local_48[16];
        if (v27 != -1.0f) {
            sub_14193d200(a1, v23, 2, v27);
        }
    }
    v28 = a1->f0x54_f32;
    if (!(v28 > 0.0f)) {
        return;
    }
    sub_14193d200(a1, v23, 3, v28); return;
}

void sub_1424ffdb0(struct s_1424ffdb0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a1->f0xb0_8;
    v2 = (uint32_t)1 << (a2 & 0x1f);
    a1->f0xb0_8 = a3 != 0 ? (uint32_t)(v1 | v2) : (uint32_t)(~v2 & v1);
    return;
}

void sub_1424ffde0(struct s_1424ffde0_0 *a1, struct s_1424ffde0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint128_t xmm2;
    uint128_t ymm2h;
    uint32_t v1, v12, v13, v16, v17;
    v256_t v2, v3, v4, v5, v6, v8;
    uint128_t v7;
    uint16_t v9;
    void *v10, *v14, *v18, *v25, *v31;
    uint64_t v11, v15, v21, v22, v24, v27, v28, v33;
    float v19, v20, v23, v26, v29, v30, v32, v34, v35;
    uint64_t local_20;

    sub_144e523e0(&local_20, a3);
    v1 = a1->f0x4_32;
    if (v1 <= 3) {
        v2 = concat256_128(ymm2h, xmm2);
        v3 = zext256_32((20 - (uint32_t)(((uint64_t)v1 << 2) + 8)) >> 2);
        v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
        v5 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v4, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v4, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v2, v2))));
        v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
        v7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v6, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v6));
        v8 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v7, v7, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v1,   a1,   trunc128_256(v8),   u128(0xbf800000bf800000, 0xbf800000bf800000),   extract128_256(v8, 128),   u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    a1->f0x4_32 = 4;
    v9 = a2->f0x10_16;
    v10 = (void *)a2->f0x8_64;
    if (v9 == 0) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v10;
        v15 = 0;
        v16 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v17 = *(uint32_u *)v14;
            if (v17 == 3) {
                v13 = v15;
            } else if (v17 == 2) {
                v12 = v15;
            } else if (v17 == 1) {
                v16 = v15;
            }
            v15 = v15 + 1;
            v14 = v14 + 56;
        } while (v9 != v15);
        v11 = v16;
    }
    v18 = v10 + v11 * 56;
    v19 = *(float_u *)(v18 + 12);
    if (v19 >= 0.0f) {
        if (a4 != 0) {
            v20 = v19;
        } else {
            v21 = local_20;
            v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            local_20 = v22;
            v23 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff), 2.3841858e-7f, -1.0f), *(float_u *)(v18 + 16), v19);
            if (!(0.0f > v23)) {
                if (!(v23 > 1.0f)) {
                    v20 = v23;
                } else {
                    v20 = v23 + -1.0f;
                }
            } else {
                v20 = v23 + 1.0f;
            }
        }
        a1->f0x8_32 = as_u32(v20);
    }
    if ((int32_t)v12 >= 0) {
        v24 = (uint64_t)v12 * 56;
        if (a4 == 0) {
            v25 = v10 + v24;
            v26 = *(float_u *)(v25 + 12);
            if (v26 >= 0.0f) {
                v27 = local_20;
                v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                local_20 = v28;
                v29 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), 2.3841858e-7f, -1.0f), *(float_u *)(v25 + 16), v26);
                v30 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32)));
            } else {
                v30 = -1.0f;
            }
        } else {
            v30 = f32_max_x86(*(float_u *)(v10 + v24 + 20), 0.0f);
        }
        a1->f0xc_32 = as_u32(v30);
    }
    if ((int32_t)v13 < 0) {
        return;
    }
    v31 = v10 + (uint64_t)v13 * 56;
    v32 = *(float_u *)(v31 + 20);
    if (!(v32 >= 0.0f)) {
        return;
    }
    if (a4 == 0) {
        v33 = local_20;
        v34 = f32_fma(f32_fma((float)(int32_t)(((uint32_t)(v33 >> 32) + (uint32_t)v33 * 0x5cfaa7) & 0x7fffff), 2.3841858e-7f, -1.0f), *(float_u *)(v31 + 16), *(float_u *)(v31 + 12));
        v35 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32)));
    } else {
        v35 = f32_max_x86(v32, 0.0f);
    }
    a1->f0x10_32 = as_u32(v35);
    return;
}
