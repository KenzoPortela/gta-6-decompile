#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048a190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/144d9fa40.h"

void *sub_14048a190(uint32_t a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint8_t v4;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    return *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v4 << 3) + 160) + 24);
}
