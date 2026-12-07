#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

void sub_144be3280(struct s_144be3280_0 *a1, uint8_t a2)
{
    struct s_1439a74a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1439a74a0_0 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1439a7520(v1, a2); return;
        }
    }
    return;
}
