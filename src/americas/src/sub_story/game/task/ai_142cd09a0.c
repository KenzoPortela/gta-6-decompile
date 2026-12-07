#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd09a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361080 *sub_142cd09a0(void)
{
    struct class_146361080 *v1;

    v1 = (struct class_146361080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361080;
    }
    return v1;
}
