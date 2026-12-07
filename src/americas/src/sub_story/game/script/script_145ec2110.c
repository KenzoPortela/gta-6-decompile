#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2110.h"
#include "americas/src/sub_story/game/script/script_1416a8e70.h"

void sub_145ec2110(uint64_t a1, struct class_14632c180 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632c180;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
