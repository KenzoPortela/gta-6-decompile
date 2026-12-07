#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff890.h"

void *sub_145eff890(void *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = a2;
    do {
        if (*(uint64_u *)(a1 + 8) == a3 && *(uint64_u *)(a1 + 16) == a4) {
            return a1;
        }
        a1 = a1 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return NULL;
}
