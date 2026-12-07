#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1465ee840::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740950_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_143740950_33 *v4;
    struct s_143740950_34 *v5;
    struct s_1433bbdd0_0 *v6;

    v1 = (struct s_143740950_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (void *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143740950_33 *)sub_144e23bb0(v3);
    if (v4 != NULL && (v4->f0x11_8 & 1) != 0) {
        v5 = (struct s_143740950_34 *)sub_144da10f0(v3);
        if (v5 != NULL) {
            v6 = (struct s_1433bbdd0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 109);
            if (v6 != NULL) {
                return sub_1433bbdd0(v6, v2);
            }
        }
    }
    return 0;
}
