#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f8e0.h"

void sub_14257f8e0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 >= 1) {
        v1 = 0;
        do {
            *(uint32_u *)(a1 + (v1 << 2)) = *(uint16_u *)(a2 + (v1 << 1));
            v1 = v1 + 1;
        } while ((uint32_t)a3 != v1);
    }
    return;
}
