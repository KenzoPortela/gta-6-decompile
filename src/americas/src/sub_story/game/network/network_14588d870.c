#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14588d870.h"

void *sub_14588d870(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(((a2 == 0) | (a3 < 0)) != 0), 1)) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (*(uint32_u *)v2 == (uint32_t)a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            v2 = NULL;
            break;
        }
    }
    return v2;
}
