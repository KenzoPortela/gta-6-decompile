#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/stats/stats_1407e33a0.h"

int8_t sub_145722230(struct s_145722230_0 *a1)
{
    struct s_145722230_32 *v1;
    struct s_145722230_33 *v2;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = (struct s_145722230_32 *)sub_1407e33a0(a1, a1->f0x384_32);
        if (v1 != NULL) {
            v2 = (struct s_145722230_33 *)v1->f0x28_64;
            if (v2->f0x4_32 == 6) {
                return 1;
            }
        }
    }
    return 0;
}
