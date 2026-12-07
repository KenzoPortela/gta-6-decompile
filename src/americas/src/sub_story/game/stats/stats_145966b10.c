#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145966b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145966b10(struct s_145966b10_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (__builtin_expect(!!(a1->f0x22_16 != 0), 0)) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
