#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143884e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9ef0.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"

int8_t sub_143884e60(struct s_143884e60_0 *a1, struct s_143884e60_1 *a2, uint32_t a3)
{
    struct s_143884e60_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v8, *v12, *v18;
    uint128_t v9, v13;
    struct s_143884e60_34 *v19;
    uint64_t v20;
    struct s_143884e60_35 *v21;
    uint8_t local_a0[32];
    uint8_t local_68[32];

    v1 = (struct s_143884e60_32 *)sub_144fe37f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143884f15;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = (struct s_143884e60_34 *)sub_144e34680(a1->f0x9c_32);
                if (v19 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v19->f0x10_64))) != 0) {
                    return 0;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_91();
                if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_68))) != 0) {
                    if ((uint8_t)sub_1410e9ef0(((struct class_1463e2310 *)(*(uint64_u *)&local_68[24])), ((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_14086c990_1 *)(((char *)(v18)) + 8))) != 0) goto L_b17;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_90();
                if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_a0))) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_14086c4f0(((struct class_1463e2310 *)(*(uint64_u *)&local_a0[24])), ((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_14086c990_1 *)(((char *)(v18)) + 8))) == 0) {
                    return 0;
                }
            L_b17:
                v20 = ((uint64_t)(sub_1414c06b0(a1->f0x9c_32)));
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v22 = (uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v20 + ((uint64_t)a3 << 2)) = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                return 1;
            continue_143884f15:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
