#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421467b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int32_t sub_1421467b0(struct s_1421467b0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_145009180(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1452ec100(v1, 1);
        }
    }
    return 0;
}
