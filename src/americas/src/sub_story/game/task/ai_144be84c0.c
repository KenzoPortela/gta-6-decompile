#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be84c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int8_t sub_144be84c0(uint32_t a1)
{
    struct s_144be84c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144be84c0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1a0_8 ^ 1;
    }
    return v2;
}
