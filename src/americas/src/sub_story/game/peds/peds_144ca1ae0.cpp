#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1459683d0.h"

struct class_14671a118 *sub_144ca1ae0(void)
{
    struct class_14671a118 *v1;

    v1 = (struct class_14671a118 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671a118_vtbl *)((void *)&g_14671a118));
        ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)v1 + 8)))->ctor();
    }
    return v1;
}
