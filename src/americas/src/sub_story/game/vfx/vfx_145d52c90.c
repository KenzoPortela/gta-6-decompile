#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52c90.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"

void *sub_145d52c90(void *a1)
{
    uint64_t v1, v4, v7, v8, v9, v11, v13;
    void *v2, *v3, *v5, *v6, *v12;
    uint32_t v10;

    v1 = *(uint32_u *)&g_14abb9adc;
    v2 = *(ptr_u *)&g_14abb9ae0;
    v3 = a1 + 560;
    v4 = v1 * 560 + (uint64_t)v2;
    if (__builtin_expect(!!((uint64_t)v3 != v4), 0)) {
        v5 = a1 + 583;
        do {
            v6 = v3 - 8;
            v7 = *(uint64_u *)v6;
            *(uint64_u *)(v3 - 560) = *(uint64_u *)v3;
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v5 - 560) & 0xfffffffffffffff0);
            }
            v8 = *(uint64_u *)(v3 + 544);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v5 - 560) & 0xfffffffffffffff0, (uint64_t)v5 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)(v3 + 552);
            *(uint64_u *)(v3 - 24) = *(uint64_u *)(v3 + 536);
            *(uint64_u *)(v3 - 16) = v8;
            *(uint64_u *)v6 = v9;
            v3 = v3 + 560;
            v5 = v5 + 560;
        } while ((uint64_t)v3 != v4);
        v2 = *(ptr_u *)&g_14abb9ae0;
        v1 = *(uint32_u *)&g_14abb9adc;
    }
    v10 = (uint32_t)v1 - 1;
    v11 = (uint64_t)v10 * 560;
    *(uint32_u *)&g_14abb9adc = v10;
    v12 = v2 + v11;
    v13 = *(uint64_u *)(v12 + 552);
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)v12 + 23) & 0xfffffffffffffff0, v11);
    }
    return a1;
}
