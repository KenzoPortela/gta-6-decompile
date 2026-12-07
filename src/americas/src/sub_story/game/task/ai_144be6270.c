#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144be6270(struct s_144be6270_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144fa1860(v1);
        if (v2 != 0) {
            sub_140c5ad70(v1, v2 + 4292); return;
        }
    }
    return;
}
