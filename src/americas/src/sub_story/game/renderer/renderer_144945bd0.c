#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144945bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a23f0 *sub_144945bd0(void)
{
    struct class_1466a23f0 *v1;

    v1 = (struct class_1466a23f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a23f0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

void sub_144945c00(uint64_t a1, struct class_1466a23f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a23f0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
