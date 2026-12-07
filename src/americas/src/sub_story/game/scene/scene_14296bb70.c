#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296bb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/stats/stats_143770410.h"

void sub_14296bb70(uint64_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_1400f7490(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            sub_143770410(v2 + 64, a2, 0); return;
        }
    }
    return;
}
