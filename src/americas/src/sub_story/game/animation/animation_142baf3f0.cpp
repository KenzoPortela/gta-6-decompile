#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a466d0.h"

struct class_14633d8f0 *sub_142baf3f0(void)
{
    struct class_14633d8f0 *v1;

    v1 = (struct class_14633d8f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14633d900 *)((struct class_14633d900 *)v1))->ctor();
        v1->vt = ((struct class_14633d8f0_vtbl *)((void *)&g_14633d8f0));
    }
    return v1;
}
