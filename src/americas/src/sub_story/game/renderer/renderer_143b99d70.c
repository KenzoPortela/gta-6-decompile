#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d70.h"

void sub_143b99d70(uint64_t a1, struct class_146534df0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x48_64 = 0;
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        a2->vt = (void *)&g_146534df0;
    }
    return;
}
