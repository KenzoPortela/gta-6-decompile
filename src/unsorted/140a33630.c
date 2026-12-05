#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a33630.h"
#include "unsorted/145647140.h"

void sub_140a33630(void)
{
    sub_140a33640(); return;
}

void sub_140a33640(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3;
    uint32_t v4, v9, v11;
    void *v5, *v8, *v10;
    int32_t v6;
    int64_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint16_u *)&g_148013648;
    if (v1 == 0) {
        return;
    }
    __chkstk();
    v2 = (uint64_t)&local_28 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)&g_148013640 + (v3 << 3));
        if ((uint8_t)VCALL(v5, 1)(v5)   == 0) {
            *(uint32_u *)(v2 + ((uint64_t)v4 << 2)) = v3;
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    v6 = v4 - 1;
    if (v6 < 0) {
        return;
    }
    v7 = (uint64_t)(uint32_t)v6 + 1;
    v8 = *(ptr_u *)&g_148013640;
    for (;;) {
        v9 = *(uint32_u *)(v2 + (v7 << 2) - 4);
        v10 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3));
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
            v8 = *(ptr_u *)&g_148013640;
        }
        v11 = *(uint32_u *)&g_148013648 - 1;
        *(uint16_u *)&g_148013648 = v11;
        *(uint64_u *)(v8 + ((uint64_t)(v9 & 0xffff) << 3)) = *(uint64_u *)(v8 + ((uint64_t)(v11 & 0xffff) << 3));
        if (v7 > 1) {
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return;
}
