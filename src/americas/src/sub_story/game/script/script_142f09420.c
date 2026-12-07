#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f09420.h"

void sub_142f09420(uint64_t a1, struct class_1463ac800 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1463ac800;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
