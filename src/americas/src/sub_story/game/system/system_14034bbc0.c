#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bbc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_14034bbc0(struct s_144e62380_0 *a1, struct s_14034bbc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14034bc00_0 *v1;
    uint8_t local_9;

    v1 = (struct s_14034bc00_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_14034bc00(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_14034bc00(struct s_14034bc00_0 *a1, uint8_t a2)
{
    a1->f0x148_16 = (a1->f0x148_32 & 0xfffffffe) | a2;
    return a2;
}
