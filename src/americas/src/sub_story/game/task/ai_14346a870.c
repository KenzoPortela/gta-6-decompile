#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14346a870.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_142025780.h"

void sub_14346a870(struct s_14346a870_0 *a1, uint32_t a2)
{
    struct s_142025780_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142025780_0 *)a1->f0x8_64;
        if (((a2 == 2) | (v1 == NULL)) == 0) {
            sub_142025780(v1, a1->f0x0_64); return;
        }
    }
    return;
}
