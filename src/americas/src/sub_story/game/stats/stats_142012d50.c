#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142012d50.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"

void *sub_142012d50(struct s_142012d50_0 *a1, int32_t a2)
{
    void *v1;

    if ((int32_t)sub_1404e8550(a1->f0x18_16) <= a2) {
        v1 = NULL;
    } else {
        v1 = (void *)(((uint64_t)(uint32_t)a2 << 5) + a1->f0x10_64);
    }
    return v1;
}
