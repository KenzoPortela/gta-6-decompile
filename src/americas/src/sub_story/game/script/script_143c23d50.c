#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c23d50(struct s_143c23d50_0 *a1, uint8_t a2)
{
    struct s_143c23d50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c23d50_32 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x205_8 = (v1->f0x205_8 & 0xfd) | (a2 << 1);
        }
    }
    return;
}
