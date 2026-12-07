#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141b2a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141b2a6e0(struct s_141b2a6e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fa4610(a1);
    return (uint8_t)v1 & ((a1->f0x10_32 & 0x7f) == 4);
}
