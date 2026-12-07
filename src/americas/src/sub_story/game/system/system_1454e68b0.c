#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e68b0.h"

int32_t sub_1454e68b0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + ((uint64_t)a2 << 4);
    if (__builtin_expect(!!(*(uint32_u *)(v1 + 8) != 0), 0)) {
        v2 = *(uint32_u *)(v1 + 16);
    } else {
        v2 = 0;
    }
    return v2;
}
