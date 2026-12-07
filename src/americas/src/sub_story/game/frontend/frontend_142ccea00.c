#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ccea00.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362050 *sub_142ccea00(void)
{
    struct class_146362050 *v1;

    v1 = (struct class_146362050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        sub_1408e8fc0((void *)v1 + 40);
        v1->vt = (void *)&g_146362050;
    }
    return v1;
}

void sub_142ccea50(uint64_t a1, struct class_146362050 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        sub_1408e8fc0((void *)a2 + 40);
        a2->vt = (void *)&g_146362050;
    }
    return;
}
