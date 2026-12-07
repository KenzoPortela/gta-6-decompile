#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"

void *sub_14006bd30(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 5);
        do {
            if (*(uint32_u *)(*(uint64_u *)(a2 + 8) + 16) == a3) {
                return a2;
            }
            a2 = a2 + 40;
            v2 = v2 - 40;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}
