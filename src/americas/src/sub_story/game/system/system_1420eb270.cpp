#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420eb270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_146606410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eb270_32 *v1;
    uint32_t v2;
    struct s_1420eb270_33 *v3;
    struct s_1420eb270_34 *v4;

    v1 = (struct s_1420eb270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v2) != 0) {
        v3 = (struct s_1420eb270_33 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            v4 = (struct s_1420eb270_34 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 7, 1);
            if (v4 != NULL) {
                return v4->f0x130_8 >> 7;
            }
        }
    }
    return 0;
}
