#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_1452d8e90.h"

uint64_t sub_140056e60(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_78[64];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a5;
    *(ptr_u *)local_28 = a2;
    *(ptr_u *)local_78 = local_28;
    *(uint64_u *)&local_28[8] = a1;
    *(ptr_u *)&local_78[8] = (void *)sub_1452d8e90;
    *(ptr_u *)local_38 = a2;
    *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    *(uint64_u *)&local_38[8] = a1;
    *(ptr_u *)&local_78[32] = local_38;
    *(ptr_u *)&local_78[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_78[40] = (void *)sub_142495820;
    *(ptr_u *)&local_78[56] = (void *)sub_140004380;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        ((fn_t)v1)(local_78, sub_140004380, sub_1408d04c0);
    } else {
        ((fn_t)v1)(a4, local_78, sub_1408d04c0);
    }
    return VCALL(a2, 74)(a2, a1, a3 == 1);
}
