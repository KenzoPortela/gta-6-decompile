#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd8f20.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"

void sub_141fd8f20(struct s_141fd8f20_0 *a1)
{
    void *v1;

    if (a1->f0x284_8 == 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            sub_140d91ee0(v1, 0xe58a422d, 0);
            a1->f0x284_8 = 1;
        }
    }
    return;
}
