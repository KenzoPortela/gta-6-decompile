#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d9480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_1411d9480(struct s_1411d9480_0 *a1, float a2)
{
    uint64_t v1;
    uint8_t v2, v22;
    float v3;
    struct s_1411d9480_32 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_1411d9480_34 *v21;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250);
    if (__builtin_expect(!!(v2 == 7), 1)) {
        v3 = 1.0f;
        a1->f0x448_f32 = v3 * a2;
        return;
    }
    if (v2 == 2) {
        v3 = 1.2f;
    } else {
        v4 = (struct s_1411d9480_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
        v5 = v4->f0x30_32;
        if (v5 == 0) {
            v3 = 1.0f;
            a1->f0x448_f32 = v3 * a2;
            return;
        }
        v6 = v5 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v4->f0x38_64;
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
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1411d9556;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v3 = 1.0f;
                        a1->f0x448_f32 = v3 * a2;
                        return;
                    }
                    v21 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    if (v21 == NULL) {
                        v3 = 1.0f;
                        a1->f0x448_f32 = v3 * a2;
                        return;
                    }
                    v22 = v21->f0x40_32;
                    if ((v22 & 1) != 0) {
                        v3 = 1.1f;
                        a1->f0x448_f32 = v3 * a2;
                        return;
                    }
                    v3 = *(float_u *)(g_1461788a8 + ((uint64_t)((v22 & 2) == 0) << 2));
                    a1->f0x448_f32 = v3 * a2;
                    return;
                continue_1411d9556:
                    v23 = (v18 - 1) & v18;
                    v18 = v23;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v3 = 1.0f;
                break;
            }
            v13 = v14 + 1;
        }
    }
    a1->f0x448_f32 = v3 * a2;
    return;
}
