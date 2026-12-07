#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e8ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141cc8460.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_145e8ee90(struct s_145e8ee90_0 *a1)
{
    struct s_141cc8460_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141cc8460_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141cc8460(v1, 0); return;
        }
    }
    return;
}
