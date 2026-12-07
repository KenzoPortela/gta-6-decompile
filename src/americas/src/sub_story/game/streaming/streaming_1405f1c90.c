#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1c90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_1405f1c90(struct s_1405f1c90_0 *a1)
{
    void *v1, *v10, *v14;
    struct s_1405f1c90_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21;
    float v4, v24, v25, v28;
    uint128_t v11, v15, v26;
    struct s_1405f1c90_34 *v20;
    uint64_t v22;
    int32_t v23;
    int16_t v27;
    uint8_t local_78[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1405f1c90_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = v3 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v2->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1405f1d55;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v20 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    if (v20 == NULL) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v4 = as_f32(v20->f0x8_32);
                    goto break_b11;
                continue_1405f1d55:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = 0.0f;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b11:
    v22 = 0;
    v23 = 0;
    v24 = -100000000.0f;
    v25 = 100000000.0f;
    v26 = 0;
    do {
        v27 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + (v22 << 1) + 60);
        if (v27 >= 0) {
            sub_140372640(v1, (uint32_t)v27, local_78);
            v28 = *(float_u *)local_78;
            v23 = v23 + 1;
            v24 = f32_max_x86(v24, v28);
            v25 = f32_min_x86(v25, v28);
            v26 = v_fadd32x4(v_fsub32x4(v26, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)*(uint32_u *)((void *)a1 + (v22 << 2) + 224), -1, -1, 4, -1)), *(uint128_u *)local_78);
        }
        v22 = v22 + 1;
    } while (v22 != 22);
    a1->f0x1c4_f32 = v24 - v25;
    a1->f0x1c0_f32 = v4 - as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) / (float)v23;
    return;
}
