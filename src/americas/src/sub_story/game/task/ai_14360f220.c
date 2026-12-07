#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14360f220.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/control/control_140591140.h"

uint64_t sub_14360f220(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14360f220_32 *v1;
    uint64_t v2, v3;

    if (*(uint64_u *)&g_14a952388 != 0) {
        v1 = (struct s_14360f220_32 *)VCALL(a1, 9)(a1, a3);
        if (v1 != NULL) {
            v2 = v1->f0x30_64;
            if (v2 != 0) {
                v3 = VCALL(v1, 10)(v1, a2, v2, a3, a4);
                return v3;
            }
        }
    }
    return 0;
}
