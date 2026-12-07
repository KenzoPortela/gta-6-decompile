#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ea2e0 *sub_1432c3270(void)
{
    struct class_1463ea2e0 *v1;

    v1 = (struct class_1463ea2e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ea2e0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1432c32b0(uint64_t a1, struct class_1463ea2e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463ea2e0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
