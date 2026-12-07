#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c0c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"

uint64_t sub_144c0c390(struct s_140a60be0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t local_14;

    local_14 = a2;
    if (a1 != NULL) {
        v1 = (void *)sub_140a60af0(a1, 8);
        if (v1 != NULL) {
            if (VCALL(v1, 9)(v1)   != 0) {
                v2 = VCALL(v1, 11)(v1, &local_14, a3);
                return v2;
            }
        }
    }
    return 0;
}
