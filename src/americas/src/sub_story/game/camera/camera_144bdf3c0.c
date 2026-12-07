#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144bdf3c0(struct s_144bdf3c0_0 *a1, uint8_t a2)
{
    struct s_142d9eee0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142d9eee0_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142d9eee0(v1, a2); return;
        }
    }
    return;
}
