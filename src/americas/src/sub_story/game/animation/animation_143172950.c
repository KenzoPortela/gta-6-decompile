#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2880 *sub_143172950(void)
{
    struct class_1463d2880 *v1;

    v1 = (struct class_1463d2880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2880;
        *(uint64_u *)((void *)v1 + 16) = 0;
        *(uint64_u *)((void *)v1 + 24) = 0x3f80000000000000;
    }
    return v1;
}

void sub_143172990(uint64_t a1, struct class_1463d2880 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2880;
        *(uint64_u *)((void *)a2 + 16) = 0;
        *(uint64_u *)((void *)a2 + 24) = 0x3f80000000000000;
    }
    return;
}
