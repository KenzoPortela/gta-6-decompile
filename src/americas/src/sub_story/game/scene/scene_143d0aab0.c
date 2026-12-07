#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0aab0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_1456c95a0.h"

void sub_143d0aab0(struct s_143d0aab0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v25;
    struct s_143d0aab0_32 *v2;
    float v4, v23, v24, v26;
    void *v10, *v14;
    uint128_t v11, v15, v22;
    struct s_143d0aab0_34 *v20;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143d0aab0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 1.0f;
    } else {
        v5 = v3 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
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
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_143d0ab7a;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v4 = 1.0f;
                        goto L_b12;
                    }
                    v20 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    if (v20 == NULL) {
                        v4 = 1.0f;
                        goto L_b12;
                    }
                    v4 = v20->f0x8_f32;
                    goto L_b12;
                continue_143d0ab7a:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v4 = 1.0f;
    }
L_b12:
    if ((uint8_t)sub_1456c95a0(v1) != 0) {
        v22 = 0x3f800000;
    } else {
        v22 = 0;
    }
    v23 = a1->f0x344_f32;
    if (!(as_f32((uint32_t)v22) > v23)) {
        if (!(v23 > as_f32((uint32_t)v22))) {
            return;
        }
        v24 = f32_fma(-v4, as_f32((uint32_t)a2), v23);
        v25 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v24 < as_f32((uint32_t)v22)), 0, 32), v22, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32));
    } else {
        v26 = f32_fma(v4, as_f32((uint32_t)a2), v23);
        v25 = ~insert128(a2, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), v26)), 0, 32);
    }
    a1->f0x344_32 = v25;
    return;
}
