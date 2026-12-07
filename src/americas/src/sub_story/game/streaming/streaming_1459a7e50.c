#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7e50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0150.h"

void *class_1463dc000__vf1(uint64_t a1, struct s_1459a7e50_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(a2->f0x8_64 + 56);
    if (*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0) == 0x4f31c2d3) {
        return sub_141ca0150();
    }
    return v1;
}
