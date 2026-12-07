#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/stats/stats_14117a250.h"

void sub_1404f1710(struct s_1404f1710_0 *a1)
{
    uint64_t v1;
    struct s_1404f1710_32 *v2;

    if (a1->f0x530_64 == 0) {
        v1 = a1->f0x8_64;
        v2 = (struct s_1404f1710_32 *)sub_14117a2a0();
        a1->f0x530_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v2->f0x8_64 = v1 & 0xfffffffffffffff0;
        }
    }
    return;
}
