#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ed4f0 *sub_143738a10(void)
{
    struct class_1464ed4f0 *v1;

    v1 = (struct class_1464ed4f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ed4f0;
    }
    return v1;
}

void sub_143738a40(uint64_t a1, struct class_1464ed4f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464ed4f0;
    }
    return;
}
