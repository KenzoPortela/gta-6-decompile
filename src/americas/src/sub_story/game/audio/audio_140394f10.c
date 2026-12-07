#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140394f10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_140394f10(struct s_144e62380_0 *a1, struct s_140394f10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140394f50_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140394f50_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140394f50(v1, local_9);
        }
    }
    return;
}

int8_t sub_140394f50(struct s_140394f50_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x91_8 & 0xfb) | (a2 << 2);
    a1->f0x91_8 = v1;
    return v1;
}
