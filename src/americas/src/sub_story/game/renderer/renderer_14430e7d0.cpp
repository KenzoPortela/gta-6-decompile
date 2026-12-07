#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d3cd0 *sub_14430e7d0(void)
{
    struct class_1465d3cd0 *v1;

    v1 = (struct class_1465d3cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->vt = ((struct class_1465d3cd0_vtbl *)((void *)&g_1465d3cd0));
    }
    return v1;
}
