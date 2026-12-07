#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebf1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

int8_t sub_145ebf1e0(void *a1)
{
    uint64_t r8;
    uint16_t v1, v4, v11, v14, v17;
    uint32_t v2, v3, v12;
    void *v5, *v13, *v16;
    uint64_t v6, v7, v8, v10, v15;
    bool v9;

    v1 = *(uint16_u *)&g_147bbaad2;
    if (v1 != 0xffff) {
        v2 = *(uint32_u *)&g_147bbaacc;
        v3 = v2 * v1;
        *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_147bbaac0 + v3);
        v4 = *(uint16_u *)(*(uint64_u *)&g_147bbaad8 + ((uint64_t)v1 << 1));
        v5 = *(ptr_u *)&g_147bbaac0;
        v6 = (uint64_t)(uint16_t)(v3 / v2) << 32;
        v7 = *(uint64_u *)&g_147bbaab8;
        for (;;) {
            *(uint16_u *)(v5 + v3) = (uint16_t)(v7 >> 32);
            v8 = atomic_cas64((uint64_t)&g_147bbaab8, v7, (uint32_t)(v7 + 1) | (((v7 & 0xffff000000000000) | v6) + 0x1000000000000));
            v9 = v7 == v8;
            v10 = v9 ? v7 : v8;
            if (v7 == v8) {
                *(uint16_u *)&g_147bbaad2 = v4;
                return 1;
            }
            v7 = v10;
        }
    }
    v11 = atomic_xchg16((uint64_t)&g_147bbaad0, 0xffff);
    v12 = (r8 & 0xffffffffffff0000) | v11;
    if (v11 == 0xffff) {
        return 0;
    }
    v13 = *(ptr_u *)&g_147bbaad8;
    v14 = 0xffff;
    for (;;) {
        v15 = (uint64_t)(uint16_t)v12 << 1;
        v16 = v13 + v15;
        v17 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v14;
        if (v17 != 0xffff) {
            v14 = v12;
            v12 = v17;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_147bbaad2 = v12;
    *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_147bbaac0 + (uint16_t)v12 * *(uint32_u *)&g_147bbaacc);
    v4 = *(uint16_u *)(*(uint64_u *)&g_147bbaad8 + v15);
    ((void (*)(FD_ANYARGS))sub_1454b5490)(&g_147bbaab8, (uint16_t)v12,   &v10);
    *(uint16_u *)&g_147bbaad2 = v4;
    return 1;
}
