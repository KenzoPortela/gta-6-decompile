#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3b70.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142eb3b70(uint64_t a1, struct s_142eb3b70_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        v5 = v2 + v4;
        VCALL(v5, 3)(v5, 0);
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
