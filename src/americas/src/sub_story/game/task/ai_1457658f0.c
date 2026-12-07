#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457658f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1457658f0(struct s_1457658f0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 6368;
    sub_140004b40(v1);
    v2 = a1->f0x644_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)a1 + (v3 << 3) + 1608;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            sub_144d9dab0(v1); return;
        }
    }
    *(uint64_u *)v4 = 0;
    a1->f0x1654_8 = a1->f0x1654_8 + 1;
    sub_144d9dab0(v1); return;
}
