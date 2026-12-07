#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618ce0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a058b0.h"

struct class_146648b70 *sub_144618ce0(void)
{
    struct class_146648b70 *v1;

    v1 = (struct class_146648b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146640840 *)((struct class_146640840 *)v1))->ctor();
        v1->vt = ((struct class_146648b70_vtbl *)((void *)&g_146648b70));
    }
    return v1;
}
