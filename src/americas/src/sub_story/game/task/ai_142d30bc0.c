#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30bc0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void sub_142d30bc0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)sub_140504440(a1, a2, a4);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 50))(v2, __noarg, a4)   != 0) {
            VCALL(v2, 5)(v2, a3); return;
        }
    }
    *(uint128_t *)a3 = *(uint128_t *)v1;
    return;
}
