#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411cc4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"

int32_t sub_1411cc4e0(void *a1)
{
    struct s_1411cc4e0_32 *v1;
    void *v2;

    v1 = (struct s_1411cc4e0_32 *)sub_14044fdf0(a1, "content");
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            return sub_1411cc510(v2);
        }
    }
    return 0;
}
