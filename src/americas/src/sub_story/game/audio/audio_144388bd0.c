#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388bd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_144388c80.h"

uint64_t sub_144388bd0(struct s_144388bd0_0 *a1, struct s_144388bd0_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_144388bd0_32 *v2;
    struct s_1400277e0_0 *v4;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = sub_140026bd0(a2, *(uint64_u *)a1->f0x20_64);
    v2 = (struct s_144388bd0_32 *)a1->f0x20_64;
    if ((uint8_t)v1 == 0) {
        v3 = sub_140026b10(a2, v2->f0x0_64);
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a3 = 0xfffffffd;
        }
    } else {
        v4 = (struct s_1400277e0_0 *)sub_140026890(v2);
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_50[8] = a3;
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_144388c80;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140019da0(a1->f0x40_32, &local_54);
        v3 = sub_1400277e0(v4, a2->f0x18_32, local_54, local_40);
    }
    return v3;
}
