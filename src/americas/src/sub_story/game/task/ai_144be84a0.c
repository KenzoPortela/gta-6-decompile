#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be84a0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int8_t sub_144be84a0(uint32_t a1)
{
    struct s_144be84a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144be84a0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1a2_8 ^ 1;
    }
    return v2;
}
