#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a9ca0 *sub_14234dd10(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = a1 - 16;
    sub_14232d3e0(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
