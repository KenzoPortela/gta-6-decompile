#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d16b20.h"

uint64_t sub_141b1d2d0(uint64_t a1)
{
    uint8_t local_448[56];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    *(uint64_u *)&local_448[40] = 0;
    sub_145d16b20(((struct class_14659fa50 *)(local_448)), a1);
    return *(uint64_u *)&local_448[48];
}
