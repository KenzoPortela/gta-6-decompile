#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140798e70.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

int8_t sub_140798e70(void)
{
    sub_140798e80();
    return 1;
}

void sub_140798e80(void)
{
    uint32_t v1;

    sub_140004b40(&g_14a9f35e0);
    v1 = ~*(uint32_u *)&g_14a9f3c74 & 1;
    *(uint32_u *)&g_14a9f3c74 = v1;
    *(uint64_u *)(g_14a9f1300 + (uint64_t)v1 * 2064) = 64;
    sub_144d9dab0(&g_14a9f35e0); return;
}
