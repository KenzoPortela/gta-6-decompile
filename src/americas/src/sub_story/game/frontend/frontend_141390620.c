#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141390620.h"

int32_t sub_141390620(void *a1, int32_t a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + ((int64_t)a2 << 2);
    if (__builtin_expect(!!(*(uint32_u *)(v1 + 592) > a3), 0)) {
        return 6;
    }
    return (uint32_t)(*(uint32_u *)(v1 + 648) >= a3) << 2;
}
