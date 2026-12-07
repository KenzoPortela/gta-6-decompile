#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fb9d0.h"
#include "americas/src/sub_story/game/control/control_1422fa540.h"
#include "americas/src/sub_story/game/control/control_1422fa550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461aa270 *sub_1422fb9d0(void *a1, uint32_t a2)
{
    struct class_1461aa270 *v1;

    v1 = ((struct class_1461aa270 *)(((char *)(a1)) - 40));
    ((struct class_1461aa270 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}
