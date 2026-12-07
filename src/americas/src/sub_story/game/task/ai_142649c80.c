#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142649c80(struct s_142649c80_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1 + 32;
    if (v1 != 0) {
        memcpy(v3, v2, (uint64_t)v1 << 4);
    }
    if (((v2 == NULL) | (v3 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}
