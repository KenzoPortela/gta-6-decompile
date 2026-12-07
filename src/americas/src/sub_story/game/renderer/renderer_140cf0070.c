#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0070.h"

int8_t sub_140cf0070(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v11, v14, v16, v17;
    uint32_t v3, v6, v12, v18, v20;
    void *v4, *v13, *v15, *v19;
    uint64_t v7, v8, v9, v21, v22, v23;
    bool v10, v24;

    v1 = *(uint16_u *)&g_149268c72;
    if (v1 != 0xffff) {
        *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_149268c60 + v1 * *(uint32_u *)&g_149268c6c);
        v2 = *(uint16_u *)&g_149268c72;
        v3 = *(uint32_u *)&g_149268c6c;
        v4 = *(ptr_u *)&g_149268c60;
        v5 = *(uint16_u *)(*(uint64_u *)&g_149268c78 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = *(uint64_u *)&g_149268c58;
        for (;;) {
            *(uint16_u *)(v4 + v6) = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)&g_149268c58, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (v10) {
                *(uint16_u *)&g_149268c72 = v5;
                return 1;
            }
        }
    }
    v11 = atomic_xchg16((uint64_t)&g_149268c70, 0xffff);
    v12 = (rdx & 0xffffffffffff0000) | v11;
    if (v11 != 0xffff) {
        v13 = *(ptr_u *)&g_149268c78;
        v14 = 0xffff;
        for (;;) {
            v15 = v13 + ((uint64_t)(uint16_t)v12 << 1);
            *(uint16_u *)v15 = v14;
            v16 = *(uint16_u *)v15;
            if (v16 != 0xffff) {
                v14 = v12;
                v12 = v16;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149268c72 = v12;
        *(uint64_u *)a1 = *(uint64_u *)(*(uint64_u *)&g_149268c60 + (uint16_t)v12 * *(uint32_u *)&g_149268c6c);
        v17 = *(uint16_u *)&g_149268c72;
        v18 = *(uint32_u *)&g_149268c6c;
        v19 = *(ptr_u *)&g_149268c60;
        v5 = *(uint16_u *)(*(uint64_u *)&g_149268c78 + ((uint64_t)v17 << 1));
        v20 = v17 * v18;
        v21 = (uint64_t)(uint16_t)(v20 / v18) << 32;
        v22 = *(uint64_u *)&g_149268c58;
        for (;;) {
            *(uint16_u *)(v19 + v20) = (uint16_t)(v22 >> 32);
            v23 = atomic_cas64((uint64_t)&g_149268c58, v22, (uint32_t)(v22 + 1) | v21 | ((v22 & 0xffff000000000000) + 0x1000000000000));
            v24 = v22 == v23;
            v8 = v24 ? v22 : v23;
            if (v22 == v23) {
                *(uint16_u *)&g_149268c72 = v5;
                return 1;
            }
            v22 = v8;
        }
    }
    return 0;
}
