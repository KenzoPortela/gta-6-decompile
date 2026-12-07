#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e808f0.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e808f0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 301) {
        v1 = (void *)&g_1498f60a0;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_1498f6094;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_1498f6098, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_1498f6098;
    if (((v3 == 0) | (v3 == (uint64_t)&g_1498f60a0)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498f6098 = v1;
    *(uint32_u *)&g_1498f6090 = a1;
    return;
}
