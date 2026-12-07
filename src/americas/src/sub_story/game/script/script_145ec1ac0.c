#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec1ac0.h"
#include "americas/src/sub_story/game/script/script_1416a8f30.h"

void sub_145ec1ac0(uint64_t a1, struct class_14632ca10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632ca10;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
