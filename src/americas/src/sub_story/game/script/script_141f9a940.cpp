#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9a940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_146274e10::vf166()
{
    struct s_141f9a940_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140834090(((struct class_14626b050 *)(this))) != 0) {
        v1 = (struct s_141f9a940_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 != NULL) {
            v2 = sub_144e238f0(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
