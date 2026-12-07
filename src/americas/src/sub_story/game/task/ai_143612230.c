#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143612230.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"

void *sub_143612230(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_143612280(v1);
    }
    return v1;
}

void sub_143612260(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143612280(a2); return;
}

void sub_143612270(uint64_t a1, struct s_143612270_1 *a2)
{
    sub_14587b0f0(a2->f0x40_64, a2->f0x4a_16); return;
}

void *sub_143612280(void *a1)
{
    *(uint64_u *)a1 = 0x3f4ccccd3f800000;
    sub_141aa8280(a1 + 16);
    return a1;
}
