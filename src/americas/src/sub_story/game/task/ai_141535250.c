#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141535250.h"
#include "americas/src/sub_story/game/task/ai_141535290.h"

void sub_141535250(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(uint128_u *)(a2 + 8) = 0;
        sub_141535290(a2 + 24);
        *(uint128_u *)(a2 + 104) = 0;
    }
    return;
}
