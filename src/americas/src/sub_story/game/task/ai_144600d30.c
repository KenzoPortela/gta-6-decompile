#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144600d30.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650050 *sub_144600d30(void)
{
    struct class_146650050 *v1;

    v1 = (struct class_146650050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146650050;
        sub_141885ad0((void *)v1 + 8);
        sub_141885ad0((void *)v1 + 24);
    }
    return v1;
}

void sub_144600d80(uint64_t a1, struct class_146650050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146650050;
    sub_141885ad0((void *)a2 + 8);
    sub_141885ad0((void *)a2 + 24); return;
}
