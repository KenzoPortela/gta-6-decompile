#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce710.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362260 *sub_142cce710(void)
{
    struct class_146362260 *v1;

    v1 = (struct class_146362260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        sub_1408e8fc0((void *)v1 + 40);
        v1->vt = (void *)&g_146362260;
    }
    return v1;
}
