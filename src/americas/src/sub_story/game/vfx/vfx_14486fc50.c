#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fc50.h"

void *sub_14486fc50(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        do {
            if (*(uint32_u *)(*(uint64_u *)a2 + 240) == a3) {
                return a2;
            }
            a2 = a2 + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
