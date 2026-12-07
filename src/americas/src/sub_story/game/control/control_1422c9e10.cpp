#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422c9e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_1458696b0.h"

struct class_14619e180 *sub_1422c9e10(void)
{
    struct class_14619e180 *v1;

    v1 = (struct class_14619e180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14619e180 *)(v1))->ctor(0);
    }
    return v1;
}
