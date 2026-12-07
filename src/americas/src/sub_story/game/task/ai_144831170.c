#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144831170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144831170(struct s_144831170_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 2;
    a1->f0x10_64 = 0;
    return;
}
