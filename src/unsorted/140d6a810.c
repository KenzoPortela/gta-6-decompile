#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6a810.h"
#include "unsorted/1400bafa0.h"
#include "unsorted/145712d00.h"

void *sub_140d6a810(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145712d00(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14876fc70) + 24);
    }
    return v2;
}
