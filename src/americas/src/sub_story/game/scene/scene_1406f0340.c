#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"

int8_t sub_1406f0340(struct s_1406f0340_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t local_c;

    if ((a1->f0xa9_8 & 2) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        VCALL(a1, 33)(a1, &local_c);
        v1 = sub_140313300(local_c);
    }
    return v1;
}
