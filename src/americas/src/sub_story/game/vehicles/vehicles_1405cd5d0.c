#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

float sub_1405cd5d0(struct s_1405cd5d0_0 *a1, uint128_t a2)
{
    struct s_1405cd5d0_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v26;
    uint32_t v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23;
    void *v12, *v16;
    uint128_t v13, v17, v24, v25, v27;
    struct s_1405cd5d0_34 *v22;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1405cd7e0(a1, &local_30, &local_2c);
    v1 = (struct s_1405cd5d0_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (uint64_t)&local_2c;
        v3 = 11.0f;
        v4 = 9.8f;
        v5 = 8.0f;
    } else {
        v6 = v1->f0x30_32;
        if (v6 == 0) {
            v2 = (uint64_t)&local_2c;
            v3 = 11.0f;
            v4 = 9.8f;
            v5 = 8.0f;
        } else {
            v7 = v6 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v1->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = v12 + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_1405cd6aa;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v2 = (uint64_t)&local_2c;
                            v3 = 11.0f;
                            v4 = 9.8f;
                            v5 = 8.0f;
                            goto break_b12;
                        }
                        v22 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                        if (v22 == NULL) {
                            v2 = (uint64_t)&local_2c;
                            v3 = 11.0f;
                            v4 = 9.8f;
                            v5 = 8.0f;
                            goto break_b12;
                        }
                        v2 = (uint64_t)v22 + 28;
                        v3 = v22->f0x18_f32;
                        v4 = v22->f0x14_f32;
                        v5 = v22->f0xc_f32;
                        goto break_b12;
                    continue_1405cd6aa:
                        v23 = (v19 - 1) & v19;
                        v19 = v23;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v2 = (uint64_t)&local_2c;
                    v3 = 11.0f;
                    v4 = 9.8f;
                    v5 = 8.0f;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    }
break_b12:
    if (0.101f >= as_f32((uint32_t)a2)) {
        v5 = 0.15f;
        v24 = 0;
        v25 = 0x3dced917;
    } else if (!(1.001f >= as_f32((uint32_t)a2))) {
        if (1.501f >= as_f32((uint32_t)a2)) {
            local_30 = as_u32(v5);
            v5 = v4;
            v24 = 0x3f8020c5;
            v25 = 0x3fc020c5;
        } else if (2.001f >= as_f32((uint32_t)a2)) {
            local_30 = as_u32(v4);
            v5 = v3;
            v24 = 0x3fc020c5;
            v25 = 0x40001062;
        } else {
            v26 = *(float_u *)v2;
            local_30 = as_u32(v3);
            v5 = f32_max_x86(v26, as_f32(local_2c));
            v24 = 0x40001062;
            v25 = 0x40400000;
        }
    } else {
        v24 = 0x3dced917;
        v25 = 0x3f8020c5;
    }
    v27 = sub_14541e760(a2, v24, v25, local_30, v5, 0);
    return f32_min_x86(as_f32(local_2c), as_f32((uint32_t)v27));
}
