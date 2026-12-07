#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144aa2870(struct s_144aa2870_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144aa2870_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144aa2870_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x13c_32 = a2;
            v1->f0x140_32 = a3;
        }
    }
    return;
}
