#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363df50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/physics/physics_14363dd60.h"
#include "americas/src/sub_story/game/animation/animation_143684f80.h"
#include "americas/src/sub_story/game/animation/animation_143684fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14363df50(struct s_144e6e530_1 *a1, void *a2, struct s_14363df50_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v12, v13;
    struct s_14363df50_33 *v2;
    uint64_t v4, v6, v8, v11, v15;
    void *v5, *v7, *v14, *v16, *v17;
    struct s_14363df50_32 *v9;
    struct class_146600350 *v10;

    v1 = a5;
    v2 = (struct s_14363df50_33 *)a6;
    v3 = a3->f0x8c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a3->f0x90_64;
        v6 = (uint64_t)v3 << 3;
        v7 = (void *)v2 + 16;
        v8 = 0;
        v4 = 0;
        do {
            v9 = *(ptr_u *)(v5 + v8);
            if (v9 == NULL) goto continue_b17;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x727d1f46)   == 0 || v9->f0x8_32 != v1) goto continue_b17;
            v10 = (struct class_146600350 *)v9->f0x18_64;
            if (v10 != NULL) {
                v11 = sub_14519fae0(v10, a1);
                v4 = (v4 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v11 == 0) goto continue_b17;
            }
            v12 = v9->f0xc_32;
            if (v12 != 0) {
                v13 = v12;
            } else {
                v13 = a3->f0x10_32;
            }
            v14 = v7 + (uint64_t)v2->f0x0_32 * 2520;
            if (v9->f0x21_8 == 1) {
                if ((uint8_t)sub_1402b5680(v14, v13) == 0) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if (v9->f0x22_8 == 1) {
                if (v9->f0x10_64 != 0) {
                    v15 = sub_143635980(v9, v2);
                    if ((uint32_t)v15 == -1) {
                        v16 = (void *)v9->f0x10_64;
                        VCALL(v16, 1)(v16, a1, a2, a3, a4, v1, v2);
                        goto continue_b17;
                    }
                    sub_143684f80(v14, (uint32_t)v15, v13);
                    v17 = (void *)v9->f0x10_64;
                    VCALL(v17, 1)(v17, a1, a2, a3, a4, v1, v2);
                    sub_143684fb0(v14);
                }
            }
        continue_b17:
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
