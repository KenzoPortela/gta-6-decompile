#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445844c0.h"

int32_t sub_1445844c0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 8) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146634b58 + ((uint64_t)v1 << 2));
    }
    return v2;
}
