#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449751a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

float sub_1449751a0(uint64_t a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_88;
    uint8_t local_78[16];
    uint8_t local_58[32];

    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(((void *)(a1)), a2, a3);
    *(ptr_u *)local_78 = (void *)&g_14669b070;
    sub_144e04300(((struct s_14212dc80_1 *)(local_78)), &local_88);
    v1 = *(ptr_u *)&local_78[8];
    VCALL(v1, 17)(v1, local_58);
    return (*(float_u *)&local_58[28] + 1.0f) * as_f32(local_88);
}
