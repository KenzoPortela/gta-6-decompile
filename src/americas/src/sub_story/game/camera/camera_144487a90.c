#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144487a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/script/script_144487b40.h"

uint64_t sub_144487a90(uint32_t a1, struct s_144487a90_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_142b23260_1 *v3;
    uint8_t local_61;
    uint8_t local_60[25];
    uint8_t local_40[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142b23260_1 *)sub_140350170(local_60);
    if (v3 != NULL) {
        if (a1 == 0) {
            *(ptr_u *)local_40 = local_60;
            *(ptr_u *)&local_40[8] = (void *)sub_144487b40;
            *(ptr_u *)local_60 = &local_61;
            *(ptr_u *)&local_60[8] = v3;
            *(ptr_u *)&local_60[16] = a4;
            *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
            local_61 = 0;
            *(uint8_t *)&local_60[24] = a3;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            ((void (*)(FD_ANYARGS))sub_14120bbd0)(local_40,   &v4);
            return (v4 & 0xffffffffffffff00) | local_61;
        }
        return sub_142b23220(a1, v3, a3, a4);
    }
    return 0;
}
