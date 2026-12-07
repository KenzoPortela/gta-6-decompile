#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_143c973d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t sub_144be5570(struct s_144be5570_0 *a1, uint32_t a2)
{
    struct s_143c973d0_0 *v1;

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = (struct s_143c973d0_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_143c973d0(v1, a2);
        }
    }
    return 0;
}
