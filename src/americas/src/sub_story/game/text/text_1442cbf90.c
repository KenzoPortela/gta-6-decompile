#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442cbf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7520 *sub_1442cbf90(void)
{
    struct class_1465d7520 *v1;

    v1 = (struct class_1465d7520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d7520;
    }
    return v1;
}

void sub_1442cbfc0(uint64_t a1, struct class_1465d7520 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d7520;
    }
    return;
}
