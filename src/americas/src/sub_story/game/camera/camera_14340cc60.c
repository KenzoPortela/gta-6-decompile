#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14340cc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_144f62fb0.h"
#include "americas/src/sub_story/game/peds/peds_14526c980.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14340cc60(struct s_14340cc60_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_14340cc60_32 *v4;
    void *v6;
    uint8_t local_3b88[12];
    uint8_t local_3b78[15192];

    __chkstk();
    *(uint64_u *)&local_3b78[15184] = 0;
    if ((uint8_t)sub_14526c980(a1, local_3b78) == 0) {
        v1 = a1->f0x9c_32;
        v2 = sub_144f63290(v1);
        if ((uint8_t)v2 != 0) {
            v3 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_144f63260(v1);
        }
    } else {
        v4 = *(ptr_u *)&local_3b78[15184];
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, 0xff8e8534);
        *(uint64_u *)local_3b88 = v5 != -1 ? (uint64_t)v4 : 0;
        *(uint32_u *)&local_3b88[8] = v5;
        v3 = sub_144f62fb0(a1, v4, local_3b88);
    }
    v6 = *(ptr_u *)&local_3b78[15184];
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 0);
        v3 = (uint32_t)v3;
    }
    return v3;
}
