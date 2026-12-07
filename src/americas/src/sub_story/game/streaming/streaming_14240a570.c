#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a570.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240a570(struct s_1412b13e0_0 *a1, int32_t a2, void *a3)
{
    uint8_t local_40[24];

    if (a2 < 1275631620) {
        if (a2 == -86045066) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 16;
        }
        if (a2 == 962440744) {
            *(uint64_u *)&local_40[16] = 0;
            sub_1412b13e0(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_40[16];
        }
    } else {
        if (a2 == 1275631620) {
            *(uint32_u *)a3 = 13;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 1920042564) {
            *(uint64_u *)local_40 = 0;
            sub_1412b13e0(a1, local_40);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)local_40;
        }
        if (a2 == 1331941272) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 12;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}
