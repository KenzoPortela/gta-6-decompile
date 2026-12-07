#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a23e20.h"
#include "americas/src/sub_story/game/control/control_142a23e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631ca50 *sub_142a23e20(void)
{
    struct class_14631ca50 *v1;

    v1 = (struct class_14631ca50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca50;
        sub_142a23e80((void *)v1 + 8);
    }
    return v1;
}

void sub_142a23e60(uint64_t a1, struct class_14631ca50 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14631ca50;
    v1 = (void *)a2 + 8;
    sub_142a23e80(v1); return;
}
