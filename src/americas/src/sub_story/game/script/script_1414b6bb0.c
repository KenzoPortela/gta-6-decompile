#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t sub_1414b6bb0(struct s_1414b6bb0_0 *a1)
{
    uint8_t v1;
    struct s_1414b6bb0_33 *v2;
    uint32_t v3, v5;
    struct s_1414b6bb0_32 *v4;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 != 2) {
                v2 = (struct s_1414b6bb0_33 *)(uint64_t)v1;
            } else {
                v2 = (struct s_1414b6bb0_33 *)sub_144da0df0(a1->f0x9c_32);
                if (v2 != NULL && (*(uint8_t *)((void *)v2 + 40) & 0x10) != 0) {
                    return ((uint64_t (*)(FD_ANYARGS))sub_140271460)(v2, 0);
                }
            }
        } else {
            v2 = (struct s_1414b6bb0_33 *)sub_1405e5f00(a1->f0x9c_32);
            if (v2 != NULL) {
                *(uint8_t *)((void *)v2 + 474) = *(uint8_t *)((void *)v2 + 474) | 0x10;
            }
        }
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_1414b6bb0_32 *)sub_144e371c0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v4->f0x62_8 = 1;
            v5 = a1->f0x9c_32;
        }
        v2 = (struct s_1414b6bb0_33 *)sub_144f12500(v5);
        if (v2 != NULL) {
            v2->f0x21b_8 = v2->f0x21b_8 | 2;
        }
    }
    return   (uint64_t)v2;
}
