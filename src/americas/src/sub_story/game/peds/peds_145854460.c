#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145854460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145854460(struct s_145854460_0 *a1, uint8_t a2)
{
    struct s_145854460_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145854460_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xe48_64 = (v1->f0xe48_64 & 0xfffffffffbffffff) | ((uint32_t)a2 << 26);
        }
    }
    return;
}
