#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4980.h"

struct class_1465d2d60 *sub_144326e80(void)
{
    struct class_1465d2d60 *v1;

    v1 = (struct class_1465d2d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)v1))->ctor();
        v1->vt = ((struct class_1465d2d60_vtbl *)((void *)&g_1465d2d60));
    }
    return v1;
}
