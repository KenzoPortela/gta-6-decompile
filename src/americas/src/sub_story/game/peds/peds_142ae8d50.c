#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae8d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bfa0 *sub_142ae8d50(void)
{
    struct class_14632bfa0 *v1;

    v1 = (struct class_14632bfa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632bfa0;
    }
    return v1;
}

void sub_142ae8d80(uint64_t a1, struct class_14632bfa0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632bfa0;
    }
    return;
}
