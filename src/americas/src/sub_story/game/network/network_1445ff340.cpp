#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff340.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e00.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1458da360.h"

struct class_146650150 *sub_1445ff340(void)
{
    struct class_146650150 *v1;

    v1 = (struct class_146650150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146647d20 *)((struct class_146647d20 *)v1))->ctor();
        v1->vt = ((struct class_146650150_vtbl *)((void *)&g_146650150));
    }
    return v1;
}
