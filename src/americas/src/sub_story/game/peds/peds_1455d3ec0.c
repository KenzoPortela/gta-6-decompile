#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3ec0.h"

void sub_1455d3ec0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a3 >= 1) {
        v1 = (uint64_t)(uint32_t)a3 << 4;
        v2 = 0;
        v3 = a1 + 8;
        do {
            v4 = a2 + v2;
            *(uint32_u *)(v3 - 8) = *(uint32_u *)v4;
            *(uint32_u *)(v3 - 4) = *(uint32_u *)(v4 + 4);
            v2 = v2 + 16;
            *(uint32_u *)v3 = *(uint32_u *)(v4 + 8);
            v3 = v3 + 12;
        } while (v1 != v2);
    }
    return;
}
