#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411e300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14411e3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

void sub_14411e300(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct s_14411e300_32 *v2;
    struct s_14411e300_33 *v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1453f82d0(v1, (a2 & 0xffffffffffffff00) | 1, 0, 0) == 0) {
        v2 = (struct s_14411e300_32 *)sub_144e98ba0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = (struct s_14411e300_33 *)v2->f0xa0_64;
            if (v3 != NULL) {
                v3->f0x14_32 = 0;
                v3->f0x1c_32 = 0;
                v3->f0x24_32 = 0;
                v3->f0x2c_32 = 0;
                v3->f0x34_32 = 0;
                v3->f0x3c_32 = 0;
            }
        }
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_14411e3a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)v1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(17, local_28);
    }
    return;
}
