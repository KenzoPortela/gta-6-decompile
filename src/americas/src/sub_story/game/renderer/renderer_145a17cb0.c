#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141cc8460.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_145a17cb0(struct s_145a17cb0_0 *a1, uint32_t a2)
{
    struct s_141cc8460_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141cc8460_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141cc8460(v1, a2); return;
        }
    }
    return;
}
