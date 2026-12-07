#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a33630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    int16_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v10, v12;
    void *v6, *v9, *v11;
    int32_t v7;
    int64_t v8;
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
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)&g_148013640 + (v4 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   == 0) {
            *(uint32_u *)(v3 + ((uint64_t)v5 << 2)) = v4;
            v5 = v5 + 1;
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    v7 = v5 - 1;
    if (v7 < 0) {
        return;
    }
    v8 = (uint64_t)(uint32_t)v7 + 1;
    v9 = *(ptr_u *)&g_148013640;
    for (;;) {
        v10 = *(uint32_u *)(v3 + (v8 << 2) - 4);
        v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3));
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
            v9 = *(ptr_u *)&g_148013640;
        }
        v12 = *(uint32_u *)&g_148013648 - 1;
        *(uint16_u *)&g_148013648 = v12;
        *(uint64_u *)(v9 + ((uint64_t)(v10 & 0xffff) << 3)) = *(uint64_u *)(v9 + ((uint64_t)(v12 & 0xffff) << 3));
        if (v8 > 1) {
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return;
}
