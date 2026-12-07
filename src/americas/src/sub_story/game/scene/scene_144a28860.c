#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a28860.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"

uint64_t sub_144a28860(uint64_t a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 > 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a1 != 0) & v1) != 1) {
        return v2;
    }
    return sub_143ddc160(0);
}
