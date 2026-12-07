#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/network/network_1404d7cc0.h"
#include "americas/src/sub_story/game/network/network_1452d2550.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_1452d2330(struct s_1452d2330_0 *a1)
{
    struct s_1404d7cc0_0 *v1;

    v1 = (struct s_1404d7cc0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1404d7cc0(v1, a1->f0x0_32);
        sub_1452d2550((void *)a1 + 8, 0);
        v1 = (struct s_1404d7cc0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            v1 = (struct s_1404d7cc0_0 *)sub_1452e2b10(v1, a1->f0x8_16);
        }
    }
    a1->f0x10_64 = 0;
    return (uint64_t)v1;
}
