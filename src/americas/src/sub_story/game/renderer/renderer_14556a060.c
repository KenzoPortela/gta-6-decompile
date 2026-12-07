#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/stats/stats_142969620.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_14556a060(struct s_14556a060_0 *a1)
{
    struct s_14556a060_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14556a060_32 *)sub_1450a16e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1->f0x2f0_8 != 0) {
        return;
    }
    v2 = v1->f0x154_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x300_64;
        v4 = 0;
        do {
            if (*(uint8_t *)(v3 + v4) != 0) {
                return;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    if (a1->f0x120_8 == 1) {
        a1->f0x120_8 = 0;
        sub_140864490(a1); return;
    }
    return;
}
