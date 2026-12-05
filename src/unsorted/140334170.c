#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140334170.h"
#include "unsorted/140004200.h"
#include "unsorted/140007210.h"
#include "unsorted/1402665b0.h"
#include "unsorted/1450ea610.h"
#include "unsorted/14528ee90.h"

void sub_140334170(uint64_t a1, int32_t a2)
{
    sub_140334180((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_140334180(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4;
    uint64_t v6, v7, v8, v9;
    struct s_140334180_33 *v10;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 == 0) {
        return;
    }
    v5 = (v3 >= a2 ? a2 : v3) + v2 * a2;
    v6 = ((int64_t)v5 << 3) + *(uint64_u *)&g_1499f7050;
    v7 = 0;
    v8 = (uint32_t)v5;
    v9 = (uint32_t)a2;
    do {
        v10 = (struct s_140334180_33 *)sub_14528ee90(*(uint32_u *)(*(uint64_u *)(v6 + v7) + 156));
        if (v10 != NULL) {
            sub_1450ea610(v10->f0x8_64, v8, v9);
            v8 = __clobbered_rdx;
            v9 = __clobbered_r8;
        }
        v7 = v7 + 8;
    } while ((uint64_t)v4 << 3 != v7);
    return;
}
