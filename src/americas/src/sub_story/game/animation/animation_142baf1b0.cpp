#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46640.h"

struct class_14633d910 *sub_142baf1b0(void)
{
    struct class_14633d910 *v1;

    v1 = (struct class_14633d910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14633d920 *)((struct class_14633d920 *)v1))->ctor();
        v1->vt = ((struct class_14633d910_vtbl *)((void *)&g_14633d910));
    }
    return v1;
}
