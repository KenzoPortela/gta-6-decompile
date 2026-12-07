#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/task/ai_142049f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t class_1464f17d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r11;
    struct s_14372a5d0_32 *v1;
    struct s_14372a5d0_33 *v2;
    void *v3, *v6, *v12;
    struct s_14372a5d0_34 *v4;
    uint16_t v5, v11;
    uint64_t v7, v8, v13, v14, v15;
    struct s_14372a5d0_35 *v9;
    struct s_14372a5d0_36 *v10;

    v1 = (struct s_14372a5d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14372a5d0_33 *)sub_1450ab0f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((struct s_14372a5d0_35 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
        if (v9 == NULL) goto continue_b18;
        v10 = (struct s_14372a5d0_36 *)v9->f0x38_64;
        if (v10 == NULL) goto continue_b18;
        v11 = v10->f0x38_16;
        if (v11 == 0) {
            r11 = 0;
        } else {
            v12 = (void *)v10->f0x30_64;
            if (*(uint32_u *)v12 == 0x93fd07ed) {
                r11 = (r11 & 0xffffffffffffff00) | 1;
            } else {
                v13 = (uint64_t)v11 - 1;
                v14 = 0;
                for (;;) {
                    if (v13 == v14) {
                        v15 = v11;
                        break;
                    }
                    v15 = v14 + 1;
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 3) + 8) == 0x93fd07ed) break;
                    v14 = v15;
                }
                r11 = (v13 & 0xffffffffffffff00) | (uint8_t)(v15 < v11);
            }
        }
        v8 = (uint32_t)v8 + (uint8_t)r11;
    continue_b18:
        v7 = v7 + 1;
    } while (v7 != v5);
    return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 > 4);
}
