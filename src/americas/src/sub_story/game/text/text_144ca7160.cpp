#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7160.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145a7ce00.h"
#include "americas/src/sub_story/game/text/text_145abf2a0.h"

struct class_14671e050 *sub_144ca7160(void)
{
    struct class_14671e050 *v1;

    v1 = (struct class_14671e050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(264, 8);
    if (v1 != NULL) {
        ((struct class_14671cd60 *)((struct class_14671cd60 *)v1))->ctor();
        v1->vt = ((struct class_14671e050_vtbl *)((void *)&g_14671e050));
        ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}
