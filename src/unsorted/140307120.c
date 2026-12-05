#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140307120.h"
#include "unsorted/140004200.h"
#include "unsorted/14554ef30.h"

void sub_140307120(uint64_t a1, int32_t a2)
{
    sub_140307130((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_140307130(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_1499f7074;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 != 0) {
        v5 = ((int64_t)((v3 >= a2 ? a2 : v3) + v2 * a2) << 3) + *(uint64_u *)&g_1499f7078;
        v6 = 0;
        do {
            sub_14554ef30(*(uint64_u *)(v5 + v6));
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    return;
}
