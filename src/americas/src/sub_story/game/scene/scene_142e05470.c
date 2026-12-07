#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e05470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_142e05470(void *a1)
{
    return sub_142e05480(a1 + 224);
}

int32_t sub_142e05480(struct s_142e05480_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 + (*(uint32_u *)((void *)a1 + v3 + 20) < 4);
        v3 = v3 + 40;
        v4 = v5;
    } while (v2 != v3);
    return v5;
}
