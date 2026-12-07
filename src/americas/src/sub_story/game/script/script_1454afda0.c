#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454afda0.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"

void sub_1454afda0(void *a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    v1 = *(uint32_u *)&g_1476d50c4;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_1476d50c8;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a1) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v3) {
        *(uint64_u *)v4 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3));
        v3 = v5;
    }
    *(uint32_u *)&g_1476d50c4 = v3;
    return;
}
