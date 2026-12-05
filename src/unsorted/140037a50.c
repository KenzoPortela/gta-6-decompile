#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140037a50.h"
#include "unsorted/140019ce0.h"
#include "unsorted/1402a1be0.h"

void sub_140037a50(void *a1, uint8_t a2, uint8_t a3)
{
    int8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v11;
    bool v6, v10;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    v2 = *(uint32_u *)a1;
    v3 = ((uint32_t)v1 << 28) + 0x10000000;
    if (a2 == 0) {
        v4 = v2;
        for (;;) {
            if (__builtin_expect(!!((v4 >> 25) & 1), 1)) {
                return;
            }
            v5 = *(uint32_u *)a1;
            v6 = v4 == v5;
            *(uint32_u *)a1 = v6 ? v4 | v3 : v5;
            v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            if (v4 == v7) {
                sub_1402a1be0(*(uint64_u *)(g_1475defc0 + ((uint64_t)v1 << 3)), 1); return;
            }
            v4 = v7;
        }
    }
    v8 = v2;
    for (;;) {
        if (((v2 >> 8) & 0xff) < (v8 & (((uint32_t)a3 << 25) | 0xff))) {
            return;
        }
        v9 = *(uint32_u *)a1;
        v10 = v8 == v9;
        *(uint32_u *)a1 = v10 ? v8 | v3 : v9;
        v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
        if (v8 == v11) {
            sub_1402a1be0(*(uint64_u *)(g_1475defc0 + ((uint64_t)v1 << 3)), 1); return;
        }
        v8 = v11;
    }
}
