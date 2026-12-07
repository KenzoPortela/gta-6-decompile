#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e6d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_142f8e6d0(void *a1, void *a2)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = a1 + 16;
        v2 = a2 + 16;
        *(uint32_u *)a1 = *(uint32_u *)a2;
        sub_145072400(v1, v2);
        *(uint128_t *)(a1 + 80) = *(uint128_t *)(a2 + 80);
        *(uint128_u *)(a1 + 92) = *(uint128_u *)(a2 + 92);
    }
    return;
}
