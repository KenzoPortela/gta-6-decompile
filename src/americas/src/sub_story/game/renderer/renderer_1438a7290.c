#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a7290.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

uint64_t sub_1438a7290(struct s_1438a7290_0 *a1, struct s_1438a7290_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    v1 = (void *)a1 + 328;
    if (v1 != a2) {
        v2 = a2->f0xa8_32;
        sub_144e3ba40(a2->f0xa0_64, &local_20);
        v1 = (void *)local_20;
        a1->f0x1e8_64 = (uint64_t)v1;
        a1->f0x1f0_32 = v2;
    }
    return (uint64_t)v1;
}
