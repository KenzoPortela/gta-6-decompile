#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_141fc7e30(struct s_141fc7e30_0 *a1)
{
    struct s_141fc7e30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141fc7e30_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x4b_8 = v1->f0x4b_8 & 0xfd;
        }
    }
    return;
}
