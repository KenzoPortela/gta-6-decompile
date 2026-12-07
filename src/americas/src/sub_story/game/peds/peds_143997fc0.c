#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997fc0.h"

uint64_t sub_143997fc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL && *(uint32_u *)v3 == a3) {
            return (uint64_t)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
