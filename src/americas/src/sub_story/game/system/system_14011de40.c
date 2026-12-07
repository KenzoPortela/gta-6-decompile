#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011de40.h"

void *sub_14011de40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (*(uint32_u *)(a2 + 116) == a3) {
                return a2;
            }
            a2 = a2 + 120;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
