#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c1fd0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_141fd8910.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1438c1fd0(struct s_1438c1fd0_0 *a1)
{
    uint32_t v1;
    struct s_1438c1fd0_33 *v2;
    struct s_1438c1fd0_34 *v3;
    struct s_1438c1fd0_35 *v4;
    uint8_t v5;
    uint64_t v6;

    sub_141fd8910(a1->f0x0_64);
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1438c1fd0_33 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1438c1fd0_34 *)v2->f0x28_64;
    v4 = (struct s_1438c1fd0_35 *)sub_144ead4e0(v2->f0x8_64, v3);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v4 = (struct s_1438c1fd0_35 *)sub_144e59150(v1);
        if ((v4->f0x10_8 & 4) == 0 && a1->f0x8_8 == 0) {
            v4 = (struct s_1438c1fd0_35 *)sub_144f12500(v1);
            if (v4 != NULL) {
                v4 = *(ptr_u *)((void *)v4 + 48);
                if (v4 != NULL) {
                    v5 = *(uint8_t *)((void *)v4 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
                    if (v5 != 30) {
                        v4 = *(ptr_u *)((void *)v4 + ((uint64_t)v5 << 3) + 160);
                        if (v4 != NULL) {
                            v4 = *(ptr_u *)((void *)v4 + 24);
                            if (*(uint32_u *)((void *)v4 + 780) != 0) {
                                v4 = (struct s_1438c1fd0_35 *)sub_142d8ffd0(v2, 1, 1, 0, 0, 0, 0xee717723, 0, 0x3f400000, 0);
                                v3 = (struct s_1438c1fd0_34 *)v2->f0x28_64;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        v2 = (struct s_1438c1fd0_33 *)v4;
    } else {
        v6 = sub_142d8f4c0(v2, 0);
        if (v3->f0x156_8 != 2) {
            v2 = (struct s_1438c1fd0_33 *)v6;
        } else {
            v2->f0x628_32 = 0;
            v2 = (struct s_1438c1fd0_33 *)v6;
        }
    }
    return (uint64_t)v2;
}
