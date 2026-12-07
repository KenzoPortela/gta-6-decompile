#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd1c0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f27e0.h"

struct s_1442bd200_0 *sub_1442bd1c0(void)
{
    struct s_1442bd200_0 *v1;

    v1 = (struct s_1442bd200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_1442bd200(v1);
    }
    return v1;
}

void sub_1442bd1f0(uint64_t a1, struct s_1442bd200_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1442bd200(a2); return;
}

struct s_1442bd200_0 *sub_1442bd200(struct s_1442bd200_0 *a1)
{
    a1->f0xc_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    sub_1458f27e0((void *)a1 + 16);
    a1->f0x0_32 = 0x5b7f6edb;
    return a1;
}
