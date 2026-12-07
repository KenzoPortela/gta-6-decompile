#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144677bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

int32_t class_14665a9a0::vf38(uint64_t a2, uint32_t a3)
{
    struct s_144677bf0_32 *v1;

    if (a3 == 1) {
        v1 = (struct s_144677bf0_32 *)this->f0x10_64;
        if (v1 != NULL) {
            sub_140765c80(this, v1->f0x9c_32);
        }
    }
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}
