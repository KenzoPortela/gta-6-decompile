#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032a820.h"
#include "unsorted/140004200.h"
#include "unsorted/1402665b0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/144e72170.h"

void sub_14032a820(uint64_t a1, int32_t a2)
{
    sub_14032a830((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_14032a830(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;
    struct s_141ab0f90_0 *v9;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7050;
    v8 = 0;
    do {
        v9 = (struct s_141ab0f90_0 *)sub_144e726b0(*(uint32_u *)(*(uint64_u *)(v7 + v8) + 156));
        if (v9 != NULL) {
            sub_141ab0f90(v9);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return;
}
