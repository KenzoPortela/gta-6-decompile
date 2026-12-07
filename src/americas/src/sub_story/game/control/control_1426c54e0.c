#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c54e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t sub_1426c54e0(struct s_145245880_0 *a1, struct s_1426c54e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 128) & 1) != 0 || (*(uint8_t *)(v1 + 268) & 1) != 0) {
            return 504;
        }
    }
    return sub_145245880(a1);
}
