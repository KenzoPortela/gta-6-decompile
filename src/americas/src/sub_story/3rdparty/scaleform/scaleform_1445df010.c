#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"

void *sub_1445df010(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    return *(ptr_u *)(*(uint64_u *)(a2 + (v1 >> 6 << 3)) + ((uint32_t)v1 & 0x3f) * 160 + 56);
}
