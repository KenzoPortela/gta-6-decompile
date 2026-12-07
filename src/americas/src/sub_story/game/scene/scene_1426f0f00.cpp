#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int32_t class_14621d120::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        if (this->f0xc0_8 != 1) {
            return 304;
        }
    }
    v2 = sub_144e3fa30(v1);
    v3 = ((uint64_t)(uint8_t)sub_144db7b40(v1) << 3) + 1;
    return (uint8_t)v2 == 0 ? v3 : 9;
}
