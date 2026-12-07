#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ccc010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463632c0 *sub_142ccc010(void)
{
    struct class_1463632c0 *v1;

    v1 = (struct class_1463632c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463632c0;
    }
    return v1;
}

void sub_142ccc040(uint64_t a1, struct class_1463632c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463632c0;
    }
    return;
}
