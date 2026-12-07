#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1420356a0(void)
{
    struct s_1420356a0_32 *v1;
    uint32_t v2, v5, v6, v9;
    void *v3, *v10, *v13, *v14, *v15;
    uint64_t v4, v7, v11, v12, v16;
    struct s_1420356a0_33 *v8;

    v1 = *(ptr_u *)&g_148d3b7e8;
    *(uint32_u *)&g_148d3bbe8 = 0;
    v2 = *(uint32_u *)&g_148d3b7e4;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 24;
        do {
            v4 = v1->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1 = (void *)v1 + 24;
        } while (v1 != v3);
    }
    *(uint32_u *)&g_148d3b7e4 = 0;
    v5 = *(uint32_u *)&g_148d3b7d4;
    if (__builtin_expect(!!(*(uint32_u *)&g_148d3b7e0 >= v5), 1)) {
        v6 = *(uint32_u *)&g_148d3b80c;
        *(uint32_u *)&g_148d3b80c = 0;
        return v6;
    }
    v7 = sub_144d9c140(8, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
    v8 = *(ptr_u *)&g_148d3b7e8;
    if (__builtin_expect(!!(*(uint32_u *)&g_148d3b7e4 != 0), 0)) {
        v9 = *(uint32_u *)&g_148d3b7e4;
        if (v9 != 0) {
            v10 = (void *)v8 + (uint64_t)v9 * 24;
            v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
            v12 = 0;
            do {
                v13 = (void *)(v7 + v12);
                if (v13 != NULL) {
                    v14 = (void *)v8 + v12;
                    *(uint64_u *)v13 = *(uint64_u *)v14;
                    v15 = v14 + 8;
                    *(uint32_u *)(v13 + 8) = *(uint32_u *)v15;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)v15 = 0;
                    *(uint16_u *)(v13 + 20) = *(uint16_u *)(v14 + 20);
                    *(uint32_u *)(v13 + 16) = *(uint32_u *)(v14 + 16);
                }
                v12 = v12 + 24;
            } while (v11 != v12);
            do {
                v16 = v8->f0x0_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                v8->f0x0_64 = 0;
                v8->f0x8_32 = 0;
                v8 = (void *)v8 + 24;
            } while (v8 != v10);
            v8 = *(ptr_u *)&g_148d3b7e8;
        }
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_148d3b7e8 = v7;
    *(uint32_u *)&g_148d3b7e0 = v5;
    v6 = *(uint32_u *)&g_148d3b80c;
    *(uint32_u *)&g_148d3b80c = 0;
    return v6;
}
