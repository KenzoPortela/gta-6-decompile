#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534b70 *sub_143b9a800(void)
{
    struct class_146534b70 *v1;

    v1 = (struct class_146534b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x48_64 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_146534b70;
    }
    return v1;
}

void sub_143b9a840(uint64_t a1, struct class_146534b70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x48_64 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_146534b70;
    }
    return;
}
