#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int8_t class_14664f7b0__vf4(void)
{
    struct s_145282ce0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145282ce0_0 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_145282ce0(v1, 1, 0, 0);
        v2 = v3 != 0;
    }
    return v2;
}
