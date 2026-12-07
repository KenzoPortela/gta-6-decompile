#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144be3140(struct s_144be3140_0 *a1, uint32_t a2)
{
    struct s_144be3140_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3140_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x16c_32 = a2;
        }
    }
    return;
}
