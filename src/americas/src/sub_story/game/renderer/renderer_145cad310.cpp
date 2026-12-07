#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad310.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/animation/animation_141371020.h"
#include "americas/src/sub_story/game/peds/peds_1424a44f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f73b0 *sub_145cad310(void)
{
    struct class_1461f73b0 *v1;

    v1 = (struct class_1461f73b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(488, 8);
    if (v1 != NULL) {
        ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)v1))->ctor();
        v1->vt = ((struct class_1461f73b0_vtbl *)((void *)&g_1461f73b0));
    }
    return v1;
}
