#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08050.h"

void sub_142f08050(uint64_t a1, struct class_1463acc20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1463acc20;
        a2->f0x10_32 = 0;
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
    }
    return;
}
