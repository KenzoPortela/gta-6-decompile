#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404cf840.h"
#include "unsorted/140004b40.h"
#include "unsorted/14044f330.h"
#include "unsorted/144d9dab0.h"

void sub_1404cf840(uint32_t a1)
{
    uint32_t v1, v2;
    int32_t v3;
    void *v4;

    sub_140004b40(&g_147c28018);
    v1 = *(uint32_u *)&g_14983c390;
    if (v1 == 0) {
        sub_144d9dab0(&g_147c28018); return;
    }
    *(uint32_u *)&g_14983c390 = v1 - 1;
    v2 = *(uint32_u *)&g_14983c38c;
    v3 = v2 != 63 ? v2 + 1 : 0;
    *(uint32_u *)&g_14983c38c = v3;
    v4 = *(ptr_u *)(g_14983c188 + ((int64_t)v3 << 3));
    sub_144d9dab0(&g_147c28018);
    if (v4 == NULL) {
        return;
    }
    sub_1404cf8e0(v4, g_147c28040 + (uint64_t)a1 * 592); return;
}

void sub_1404cf8e0(void *a1, uint64_t a2)
{
    if ((uint8_t)VCALL(a1, 10)(a1, a2, 8)   == 0) {
        return;
    }
    VCALL(a1, 11)(a1, a2); return;
}
