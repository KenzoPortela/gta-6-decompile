#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca0050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_140ca0050(struct s_140ca0050_0 *a1, uint64_t a2)
{
    struct s_140ca0050_32 *v1;
    void *v2;

    if ((a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_140ca0050_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 28)(v2, a2); return;
            }
        }
    }
    return;
}
