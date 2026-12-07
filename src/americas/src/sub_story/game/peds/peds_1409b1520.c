#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

int32_t sub_1409b1520(uint32_t a1)
{
    struct s_1409b1520_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409b1520_32 *)sub_140f4bce0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x2b0_32;
    }
    return v2;
}
