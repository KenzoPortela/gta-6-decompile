#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_141858e00.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cbd10.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

int32_t sub_1457cd250(struct s_1457cd250_0 *a1, struct s_141858f90_0 *a2, struct s_1432cbd10_2 *a3)
{
    uint32_t v1;
    uint8_t local_80[24];
    uint8_t local_60[36];
    uint8_t local_38[24];

    sub_141858f90(a2);
    ((struct class_1463e3e00 *)((struct class_1463e3e00 *)local_80))->ctor();
    *(uint32_u *)&local_80[16] = a1->f0x10_32;
    *(uint32_u *)&local_80[12] = 1;
    if (a3 == NULL) {
        *(uint32_u *)&local_80[20] = 0;
        a3 = NULL;
    } else {
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_38)), a1->f0x14_32);
        *(uint64_u *)&local_60[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_60[16] = 0;
        *(ptr_u *)local_60 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_60[32] = 0;
        if ((uint8_t)sub_145334830(a3, ((struct s_140001550_33 *)(local_38)), ((struct s_145334830_2 *)(local_60))) != 0) {
            v1 = *(uint32_u *)&local_60[32];
        } else {
            v1 = 0;
        }
        *(uint32_u *)&local_80[20] = v1;
    }
    sub_141858f60(((struct s_140bc9830_35 *)(local_80)), a2, a3);
    return 0;
}
