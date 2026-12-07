#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac34a0.h"

void sub_142ac34a0(uint64_t a1, struct class_14632f260 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_14632f260;
        a2->f0x18_32 = 0;
    }
    return;
}
