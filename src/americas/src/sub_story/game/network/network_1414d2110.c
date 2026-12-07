#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d2110.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int32_t sub_1414d2110(struct class_1463b0070 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint32_t)(a1->f0x150_64 >> 38) & 1;
    return sub_1414d2170(a2, (void *)a1 + 1976, sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32), v1, 1);
}
