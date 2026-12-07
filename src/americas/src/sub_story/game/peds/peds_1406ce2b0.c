#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_1452d8f50.h"

void sub_1406ce2b0(uint64_t a1, void *a2, uint64_t a3, fn_t a4)
{
    uint8_t local_70[64];
    uint8_t local_30[16];
    uint8_t local_20[16];

    *(ptr_u *)local_20 = a2;
    *(uint64_u *)&local_20[8] = a1;
    *(ptr_u *)local_30 = a2;
    *(ptr_u *)local_70 = local_20;
    *(uint64_u *)&local_30[8] = a1;
    *(ptr_u *)&local_70[8] = (void *)sub_1452d8f50;
    *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[32] = local_30;
    *(ptr_u *)&local_70[48] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_70[40] = (void *)sub_1424957d0;
    *(ptr_u *)&local_70[56] = (void *)sub_140004380;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a4(local_70, sub_1408d04c0);
    } else {
        a4(a3, local_70);
    }
    VCALL(a2, 72)(a2, a1, 0);
    return;
}
