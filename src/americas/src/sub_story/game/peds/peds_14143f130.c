#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f130.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_140512970.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"

void sub_14143f130(uint32_t a1, uint8_t a2, uint128_t a3)
{
    struct s_14143f130_32 *v1;
    struct s_140512970_0 *v2;

    v1 = (struct s_14143f130_32 *)sub_140512920(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, 10, a3, 0); return;
    }
    v2 = (struct s_140512970_0 *)v1->f0x1340_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140512970(v2); return;
    }
    return;
}
