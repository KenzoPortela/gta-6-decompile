#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e6620.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14101db10.h"

void sub_1454e6620(struct s_1454e6620_0 *a1, void *a2, float a3)
{
    uint32_t v1, v6, v8, v10, v12, v13, v16, v17, v18, v19, v22, v23;
    float v2, v7, v21;
    uint64_t v3, v5, v20, v24;
    void *v4, *v9, *v14;
    uint128_t v11, v15;
    uint32_t local_94;
    uint8_t local_90[17];

    v1 = *(uint32_u *)*(uint64_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = 1.0f - as_f32((uint32_t)as_u128(expf(a3 * -2.0f)));
    v3 = 0;
    do {
        v4 = *(ptr_u *)a2;
        v5 = v3 << 1;
        v6 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v5 << 2) + 4);
        local_94 = v6;
        v7 = *(float_u *)(v4 + ((uint64_t)(uint32_t)(v5 + 2) << 2));
        v8 = a1->f0x10_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x18_64;
            v10 = v8 - 1;
            v11 = (uint8_t)v6 & 0x7f;
            v12 = v6 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v9 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1454e677b;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b13;
                        v20 = (uint64_t)v9 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20;
                        v21 = *(float_u *)v20;
                        *(uint32_u *)v20 = v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < v21 - v7), 0, 32), (uint128_t)as_u32(f32_fma(v2, v7 - v21, v21)), (uint128_t)as_u32(v7));
                        goto continue_b9;
                    continue_1454e677b:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b13:
        sub_14101db10((void *)a1 + 16, local_90, &local_94);
        if (*(uint8_t *)&local_90[16] == 1) {
            v23 = *(uint32_u *)&local_90[12];
            v24 = (uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_90 + ((uint64_t)(v23 & 0xf) << 3);
            *(uint32_u *)(v24 + 16) = v6;
            *(float_u *)(v24 + 20) = v7;
        }
    continue_b9:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
