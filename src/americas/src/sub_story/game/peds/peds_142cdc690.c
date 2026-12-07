#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635d300 *sub_142cdc690(void)
{
    struct class_14635d300 *v1;

    v1 = (struct class_14635d300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635d300;
    }
    return v1;
}

void sub_142cdc6c0(uint64_t a1, struct class_14635d300 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635d300;
    }
    return;
}
