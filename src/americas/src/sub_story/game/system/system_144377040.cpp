#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144377130.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df21d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void class_1465e8fd0::vf4()
{
    struct s_144377040_32 *v1;
    void *v2, *v3;
    struct s_144377040_33 *v4;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];
    uint8_t local_20[32];

    local_54 = 0;
    v1 = (struct s_144377040_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (this->f0x38_8 != 1) {
            v2 = (void *)sub_144df3760(v1, this->f0x20_32);
            v3 = *(ptr_u *)v2;
            VTCALL(v3, 4)(v2, v3, this); return;
        }
        *(ptr_u *)local_50 = &local_54;
        *(ptr_u *)&local_50[8] = this;
        v4 = (struct s_144377040_33 *)this->f0x10_64;
        if (this->f0x39_8 != 1) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_144377130;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_144df20e0(v4, v1->f0x11c_32, v1->f0x120_32, ((struct s_140007b80_0 *)(local_40)));
        } else {
            *(ptr_u *)local_20 = local_50;
            *(ptr_u *)&local_20[8] = (void *)sub_144377130;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_144df21d0(v4->f0x4_32, ((void *)(v4->f0x10_64)), ((struct s_14001cf40_32 *)(((char *)((void *)this)) + 40)), ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}
