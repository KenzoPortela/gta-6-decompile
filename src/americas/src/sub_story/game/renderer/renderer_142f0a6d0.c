#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0a6d0.h"

void sub_142f0a6d0(uint64_t a1, struct class_1463ac5c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1463ac5c0;
        a2->f0x10_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
