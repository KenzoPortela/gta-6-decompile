#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecfab0.h"

void *sub_145ecfab0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 112;
        do {
            if (*(uint64_u *)(a2 + 56) == (uint64_t)a3) {
                return a2;
            }
            a2 = a2 + 112;
            v1 = v1 - 112;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
