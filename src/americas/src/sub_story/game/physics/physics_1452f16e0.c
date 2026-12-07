#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"

void sub_1452f16e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            *(uint32_u *)(a2 + (v1 << 2)) = 0x80000001;
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return;
}
