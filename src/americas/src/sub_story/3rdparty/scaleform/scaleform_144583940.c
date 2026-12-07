#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583940.h"

void sub_144583940(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = 0;
    while (a3 != v1) {
        *(uint32_u *)(a1 + (v1 << 2)) = *(uint32_u *)(a4 + ((uint64_t)*(uint8_t *)(a2 + v1) << 2) + 8);
        v1 = v1 + 1;
    }
    return;
}
