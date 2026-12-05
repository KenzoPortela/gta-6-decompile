#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba9320.h"
#include "unsorted/1400b4580.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144f66640.h"

void sub_140ba9320(uint32_t a1)
{
    sub_140ba9330(a1, *(uint32_u *)&g_14ab5d128); return;
}

void sub_140ba9330(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)a2 << 3)) + 8), &local_c, a1);
    sub_144f66640(local_c, 1); return;
}
