#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47ab0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_143d47ab0(struct s_143d47ab0_0 *a1, uint8_t a2, uint128_t a3)
{
    struct s_143d47ab0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18;
    void *v4, *v13;
    uint128_t v10, v14;
    float v19, v20, v21;

    v1 = (struct s_143d47ab0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v4 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v4 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == v6) {
                        v3 = v17 | (v12 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    if (a2 == 0) {
        a1->f0x14c_8 = a2;
    } else {
        v19 = *(float_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 32);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v19)), 0, 32), a3));
        v21 = a1->f0x150_f32;
        if (v20 != v21) {
            a1->f0x10c_32 = 0;
        }
        a1->f0x14c_8 = a2;
        a1->f0x150_f32 = v20;
    }
    return;
}
