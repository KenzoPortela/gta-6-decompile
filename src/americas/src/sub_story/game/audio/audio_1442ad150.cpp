#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/audio/audio_1442ad120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d1310::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad150_32 *v1;

    v1 = (struct s_1442ad150_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v1 = (struct s_1442ad150_32 *)sub_144eda700(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_1414eda50(v1, this->f0x18_32, this->f0x1c_32);
            return sub_143c8bd60(v1, this->f0x20_32 + *(uint32_u *)&g_14abbef40, this->f0x1c_32);
        }
    }
    return (uint64_t)v1;
}
