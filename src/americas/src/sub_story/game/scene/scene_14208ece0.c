#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208ece0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

float sub_14208ece0(struct class_146545240 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_14208ece0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20;
    struct s_14208ece0_33 *v4;
    void *v10, *v14;
    uint128_t v11, v15, v21;

    if (a1->f0x3e8_32 != a2) {
        v1 = a1->f0x8_64;
        v2 = (struct s_14208ece0_32 *)sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v5 = v3 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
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
                        if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14208eda2;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v4 = NULL;
                            goto break_b11;
                        }
                        v4 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                        goto break_b11;
                    continue_14208eda2:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v4 = NULL;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b11:
        if ((a1->f0x223_8 & 0x20) != 0) {
            return as_f32(v4->f0x1c_32);
        }
        if (sub_144db7a10(a2) == 0 && (v4->f0xa0_8 & 2) != 0) {
            return as_f32(v4->f0x1c_32);
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1,   &v21);
        if (!(17000.0f > as_f32((uint32_t)v21))) {
            return 1.0f;
        }
        if (a3 != 0) {
            return as_f32(v4->f0x14_32);
        }
        return as_f32(v4->f0x18_32);
    }
    return as_f32(a1->f0x3ec_32);
}
