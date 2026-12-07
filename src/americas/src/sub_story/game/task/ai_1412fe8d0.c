#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fe8d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2c0.h"

int32_t sub_1412fe8d0(struct s_1412fe8d0_0 *a1)
{
    return sub_1412fe8e0(a1->f0x8_32);
}

int32_t sub_1412fe8e0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1450cc2c0(a1);
    return v1 != 2 ? (uint32_t)(((uint64_t)(v1 == 1) << 3) + 16) : 20;
}
