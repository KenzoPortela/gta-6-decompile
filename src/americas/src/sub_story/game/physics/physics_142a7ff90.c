#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7ff90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_142a80060.h"

void sub_142a7ff90(struct s_142a7ff90_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_55;
    uint32_t local_54;
    uint8_t local_50[24];
    uint8_t local_38[32];

    sub_141b17e40(a1);
    v1 = a1->f0x6b0_64;
    if (v1 == 0) {
        v2 = a1->f0x6d0_32;
        v1 = sub_142a2e410(a1, v2);
        local_54 = v2;
        if (v1 == 0) {
            return;
        }
        v3 = v2;
    } else {
        local_54 = 8;
        v3 = 8;
    }
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)&local_50[8] = &local_54;
    *(ptr_u *)local_38 = local_50;
    local_55 = 1;
    *(ptr_u *)&local_50[16] = &local_55;
    *(ptr_u *)&local_38[8] = (void *)sub_142a80060;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v4 = VCALL(v1, 1)(v1, v3, a1->f0x6c8_32, local_38);
    if (local_55 != 1) {
        return;
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x6c8_32 = a1->f0x6c8_32 + 1;
        return;
    }
    if (v1 != a1->f0x6b0_64) {
        return;
    }
    a1->f0x6b0_64 = 0;
    return;
}
