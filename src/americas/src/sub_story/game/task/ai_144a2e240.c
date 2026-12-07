#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a2e240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_144a2e240(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_140004b40(&g_14a02d410);
    v1 = (uint32_t)sub_144a2b930(a1);
    if (v1 == -1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(g_14a02d334 + (uint64_t)v1 * 24);
    }
    sub_144d9dab0(&g_14a02d410);
    return v2;
}
