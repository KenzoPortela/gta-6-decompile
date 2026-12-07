#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135b870.h"

void *sub_14135b870(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 16;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}
