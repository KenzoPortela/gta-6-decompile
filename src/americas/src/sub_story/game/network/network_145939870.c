#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145939870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145939090.h"

int32_t sub_145939870(struct class_146670a50 *a1)
{
    struct s_145939870_33 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x280000) {
        v1 = (struct s_145939870_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_140d140b0(v1->f0x8_64) != 0) {
                return 0;
            }
        }
        return sub_1459395d0(a1);
    }
    return 0;
}
