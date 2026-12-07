#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd5a0.h"

void sub_145efd5a0(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;

    if (a2 <= 4) {
        v1 = a1 + a2;
        if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
            v2 = atomic_add8((uint64_t)v1, 255);
        }
    }
    return;
}
