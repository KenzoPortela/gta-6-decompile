#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144600cc0.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650060 *sub_144600cc0(void)
{
    struct class_146650060 *v1;

    v1 = (struct class_146650060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146650060;
        sub_141885ad0((void *)v1 + 8);
    }
    return v1;
}

void sub_144600d00(uint64_t a1, struct class_146650060 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146650060;
    v1 = (void *)a2 + 8;
    sub_141885ad0(v1); return;
}
