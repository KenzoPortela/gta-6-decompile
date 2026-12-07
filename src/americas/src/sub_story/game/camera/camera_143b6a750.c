#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b6a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14032ac60.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bc70.h"
#include "americas/src/sub_story/game/task/ai_1423639a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/peds/peds_145bafa20.h"
#include "americas/src/sub_story/game/network/network_145da07d0.h"

void *sub_143b6a750(struct s_143b6a750_0 *a1)
{
    struct s_14104bc70_0 *v1;
    struct s_1452d56f0_0 *v2;
    uint8_t local_24[12];

    if (a1->f0x8_8 != 34) {
        v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
        return (void *)v1;
    }
    if (a1->f0x54_32 == 0) {
        sub_14075f0e0(local_24, a1->f0xc_32, 0);
        a1->f0x5c_32 = *(uint32_u *)&local_24[8];
        a1->f0x54_64 = *(uint64_u *)local_24;
    }
    if ((uint8_t)sub_14032ac60(a1->f0xc_32, (void *)a1 + 84, 0) == 0) {
        v2 = (struct s_1452d56f0_0 *)sub_144f97130(24);
        if (v2 != NULL) {
            sub_145bafa20(v2, a1->f0xc_32, (void *)a1 + 84, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x8_8);
            v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
            sub_145da07d0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
            return (void *)v1;
        }
    }
    v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
    return (void *)v1;
}
