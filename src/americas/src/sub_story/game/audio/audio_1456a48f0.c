#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a48f0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a48f0(struct s_1456a48f0_0 *a1)
{
    struct s_140115780_0 *v1;

    if ((int32_t)a1->f0x1c_32 > 0) {
        v1 = (struct s_140115780_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_140115780(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
            a1->f0x0_64 = 0;
        }
        a1->f0x18_64 = 0;
        *(uint128_u *)((void *)a1 + 8) = 0;
    }
    return;
}
