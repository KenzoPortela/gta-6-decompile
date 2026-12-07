#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb3c0.h"

void *sub_1444bb3c0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4;

    v1 = a3;
    v2 = *(uint64_u *)(a1 + (v1 << 3)) & 0x3fffffffff;
    if (v2 == 0) {
        return NULL;
    }
    *(uint64_u *)a4 = v2;
    if (a3 != 0) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            a2 = a2 + (*(uint64_u *)(a1 + (v3 << 3)) & 0x3fffffffff);
            v3 = v4;
        } while (v1 != v3);
    }
    return (void *)a2;
}
