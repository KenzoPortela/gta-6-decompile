#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144600c00.h"
#include "americas/src/sub_story/game/task/ai_144600b40.h"
#include "americas/src/sub_story/game/task/ai_144600bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650080 *sub_144600c00(void)
{
    struct class_146650080 *v1;

    v1 = (struct class_146650080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)v1))->ctor();
        v1->vt = ((struct class_146650080_vtbl *)((void *)&g_146650080));
    }
    return v1;
}

void sub_144600c40(uint64_t a1, struct class_146650080 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)a2))->ctor();
        a2->vt = ((struct class_146650080_vtbl *)((void *)&g_146650080));
    }
    return;
}
