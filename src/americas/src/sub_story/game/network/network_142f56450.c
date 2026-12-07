#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56450.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

int8_t sub_142f56450(uint32_t a1)
{
    struct s_142f56450_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f56450_32 *)sub_144fcdfb0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2c23_8 & 0x10) >> 4;
    }
    return v2;
}
