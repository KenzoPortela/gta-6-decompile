#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"

void *sub_144ed5cb0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(*(uint64_u *)(a2 + 8) + 48) == a3) {
                return a2;
            }
            a2 = a2 + 192;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
