#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a7140.h"

void *sub_1414a7140(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1 + 512);
    if (v1 != 0) {
        v2 = (int64_t)v1 << 5;
        do {
            if (*(uint32_u *)(a1 + 16) == a2) {
                return a1;
            }
            a1 = a1 + 32;
            v2 = v2 - 32;
        } while (v2 != 0);
    }
    a1 = NULL;
    return a1;
}
