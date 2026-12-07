#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1230.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

int32_t sub_145ed1230(struct s_145ed1230_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x70_32;
        if (!((v1 >> 23) & 1)) {
            return (v1 >> 9) & 1;
        }
    }
    return 0;
}
