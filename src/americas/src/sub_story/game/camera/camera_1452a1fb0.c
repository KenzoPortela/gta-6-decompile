#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a1fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/system/system_140488ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"

void sub_1452a1fb0(struct s_1452a1fb0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!(a1->f0x14_32 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_140488ee0(a1->f0x18_64 + v1, a2, a3);
            v2 = v2 + 1;
            v1 = v1 + 88;
            if (v2 >= a1->f0x14_32) break;
        }
    }
    if (a1->f0x24_32 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_1452a2030(a1->f0x28_64 + v3, a3);
            v4 = v4 + 1;
            v3 = v3 + 88;
        } while (v4 < a1->f0x24_32);
    }
    return;
}

void sub_1452a2030(struct s_1452a2030_0 *a1, uint8_t a2)
{
    struct s_1452a2030_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    float v5, v6, v8, v9;
    uint128_t v7;

    sub_1452a2160(a1);
    v1 = (struct s_1452a2030_32 *)a1->f0x40_64;
    v2 = sub_1452a2130(a1->f0x30_32, v1->f0x9c_32);
    if (__builtin_expect(!!((v1->f0x36_8 & 6) != 0 || (v1->f0x31_8 & 0x41) != 0), 0)) {
        v3 = VCALL(a1, 14)(a1);
        v4 = v2;
        if ((uint8_t)v3 != 0) {
            v2 = v4;
        } else if ((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   | (uint8_t)v2) != 0) {
            v2 = v4;
        } else {
            v5 = a1->f0x8_f32;
            v6 = a1->f0xc_f32;
            v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
            v8 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & v7));
            if (v8 != v6) {
                VCALL(a1, 10)(a1, v6, v7, 0.0);
                v2 = v4;
            } else {
                v2 = v4;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v9 = a1->f0x8_f32;
        VCALL(a1, 7)(a1, ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32), 0.0);
    }
    if (a2 == 0 || a1->f0x48_8 != 0) {
        return;
    }
    sub_1405d5350(a1, 2, 0); return;
}

int32_t sub_1452a2130(uint32_t a1, uint32_t a2)
{
    struct s_1452a2130_33 *v1;

    v1 = *(ptr_u *)(sub_144e25990(a2) + 24);
    return sub_144e2a530(v1->f0x170_64, v1->f0x1bc_8, a1);
}

void sub_1452a2160(struct s_1452a2160_0 *a1)
{
    struct s_1452a2160_32 *v1, *v21;
    struct s_1452a2160_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v30;
    void *v9, *v13;
    uint128_t v10, v14, v27;
    struct s_1452a2160_35 *v19;
    struct s_1452a2160_36 *v22;
    float v23, v25, v26, v28, v29;
    uint64_t v24;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1452a2160_32 *)a1->f0x40_64;
    v2 = (struct s_1452a2160_33 *)sub_144fe37f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3ee38 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1452a221f;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                if (!(v19->f0x14_f32 > 0.0f)) {
                    return;
                }
                sub_140289570(v1, v19->f0x8_32, &local_5c);
                sub_140289570(a1->f0x40_64, v19->f0xc_32, &local_60);
                v20 = a1->f0x30_32;
                if (v20 != local_5c && v20 != local_60) {
                    return;
                }
                v21 = (struct s_1452a2160_32 *)a1->f0x40_64;
                v22 = (struct s_1452a2160_36 *)sub_144db7a10(v21->f0x9c_32);
                if (v22 == NULL) {
                    VCALL(a1, 15)(a1, 1);
                    return;
                }
                v23 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - (v22->f0x454_32 + *(uint32_u *)&g_14abbef50)) * 0.001f;
                v24 = VCALL(v21, 144)(v21, 1);
                if (__builtin_expect(!!(v23 > 0.2f), 0)) {
                    if ((uint8_t)v24 == 0) {
                        if ((uint8_t)sub_144e25e90(a1->f0x40_64, a1->f0x30_32, 0.01f) != 0) {
                            VCALL(a1, 15)(a1, 1);
                            return;
                        }
                    }
                }
                VCALL(a1, 15)(a1, 0);
                v25 = a1->f0x8_f32;
                v26 = v19->f0x14_f32;
                v27 = v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)!(v23 <= 0.2f), 0, 32), (uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32((a1->f0xc_f32 - as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)))) * v26));
                if (a1->f0x54_8 != 0) {
                    v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                VCALL(a1, 9)(a1, 0.0, v27, 1);
                v28 = v19->f0x20_f32;
                v29 = v19->f0x1c_f32;
                sub_145218b70(a1->f0x40_64, a1->f0x30_32, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v28), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23 / v28)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), v19->f0x18_f32 - v29, v29));
                return;
            continue_1452a221f:
                v30 = (v16 - 1) & v16;
                v16 = v30;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
