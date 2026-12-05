#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140810b30.h"
#include "unsorted/140810bb0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e51210.h"

void sub_140810b30(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_144d9edb0(*(uint32_u *)&g_148fe3da8, &local_14, a1);
    if ((uint8_t)sub_144e51f40(local_14) != 0) {
        v1 = a1 & 0x3fffff;
        v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
        v3 = *(uint64_u *)&g_148fe3e60 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_148fe3da8, &local_18, a1);
    sub_140810bb0(local_18); return;
}
