#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce6c0.h"
#include "americas/src/sub_story/game/system/system_1423ce670.h"

uint128_t sub_1423ce6c0(uint128_t a1, struct s_1423ce6c0_1 *a2)
{
    if (a2 != NULL) {
        __unknown("unlifted vcvtps2ph",   0.0,   &a1);
        *(v256_u *)((void *)a2 + 28) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x3c_16 = a1;
        a2->f0x3e_16 = 0;
    }
    return a1;
}
