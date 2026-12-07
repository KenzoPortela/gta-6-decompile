#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133fb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_140133fb0(uint32_t a1)
{
    struct s_140133fb0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140133fb0_32 *)sub_144de6230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_32;
        v2 = ((uint32_t)28 >> (v3 & 0x1f)) & 1;
    }
    return v2;
}
