#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1ef60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_143c1ef60(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_143c1ef60_32 *v1;
    void *v2;

    v1 = (struct s_143c1ef60_32 *)sub_144f1f810(a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2, a3, a1)   != 0) {
                return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
