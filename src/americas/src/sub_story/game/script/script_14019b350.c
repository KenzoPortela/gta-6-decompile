#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019b350.h"

void sub_14019b350(void *a1, uint32_t a2, float a3)
{
    if (a2 <= 7) {
        *(float_u *)(a1 + ((uint64_t)a2 << 2) + 1688) = a3;
    }
    return;
}
