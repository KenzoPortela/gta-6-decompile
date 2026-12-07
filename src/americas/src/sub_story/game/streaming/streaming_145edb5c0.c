#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb5c0.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

int8_t sub_145edb5c0(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v5, v8, v15, v18, v20, v24;
    uint64_t v2, v10, v11, v12, v14, v21;
    v256_t v3, v4, v22, v23;
    uint32_t v6, v9, v16;
    void *v7, *v17, *v19;
    bool v13;

    v1 = *(uint16_u *)&g_14a9b05aa;
    if (v1 != 0xffff) {
        v2 = *(uint64_u *)&g_14a9b0598 + v1 * *(uint32_u *)&g_14a9b05a4;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)(a1 + 64) = *(v256_u *)(v2 + 64);
        *(v256_u *)(a1 + 32) = v4;
        *(v256_u *)a1 = v3;
        v5 = *(uint16_u *)&g_14a9b05aa;
        v6 = *(uint32_u *)&g_14a9b05a4;
        v7 = *(ptr_u *)&g_14a9b0598;
        v8 = *(uint16_u *)(*(uint64_u *)&g_14a9b05b0 + ((uint64_t)v5 << 1));
        v9 = v5 * v6;
        v10 = (uint64_t)(uint16_t)(v9 / v6) << 32;
        v11 = *(uint64_u *)&g_14a9b0590;
        for (;;) {
            *(uint16_u *)(v7 + v9) = (uint16_t)(v11 >> 32);
            v12 = atomic_cas64((uint64_t)&g_14a9b0590, v11, (uint32_t)(v11 + 1) | (((v11 & 0xffff000000000000) | v10) + 0x1000000000000));
            v13 = v11 == v12;
            v14 = v13 ? v11 : v12;
            if (v11 == v12) {
                *(uint16_u *)&g_14a9b05aa = v8;
                return 1;
            }
            v11 = v14;
        }
    }
    v15 = atomic_xchg16((uint64_t)&g_14a9b05a8, 0xffff);
    v16 = (rdx & 0xffffffffffff0000) | v15;
    if (v15 == 0xffff) {
        return 0;
    }
    v17 = *(ptr_u *)&g_14a9b05b0;
    v18 = 0xffff;
    for (;;) {
        v19 = v17 + ((uint64_t)(uint16_t)v16 << 1);
        v20 = *(uint16_u *)v19;
        *(uint16_u *)v19 = v18;
        if (v20 != 0xffff) {
            v18 = v16;
            v16 = v20;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14a9b05aa = v16;
    v21 = *(uint64_u *)&g_14a9b0598 + (uint16_t)v16 * *(uint32_u *)&g_14a9b05a4;
    v22 = *(v256_u *)v21;
    v23 = *(v256_u *)(v21 + 32);
    *(v256_u *)(a1 + 64) = *(v256_u *)(v21 + 64);
    *(v256_u *)(a1 + 32) = v23;
    *(v256_u *)a1 = v22;
    v24 = *(uint16_u *)&g_14a9b05aa;
    v8 = *(uint16_u *)(*(uint64_u *)&g_14a9b05b0 + ((uint64_t)v24 << 1));
    ((void (*)(FD_ANYARGS))sub_1454b5490)(&g_14a9b0590, v24,   &v14);
    *(uint16_u *)&g_14a9b05aa = v8;
    return 1;
}
