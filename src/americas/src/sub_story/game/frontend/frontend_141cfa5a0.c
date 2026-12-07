#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cfa5a0(struct s_141cfa5a0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v9, v12;
    uint32_t v3, v7, v8, v10, v13;
    void *v11;

    if ((a1->f0x38_8 & 1) == 0) {
        return;
    }
    if (a1->f0x30_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x28_64 + v1 * 48;
        v3 = *(uint32_u *)(v2 + 40);
        v4 = ((uint64_t)v3 << 32) | *(uint32_u *)v2;
        v5 = ((v3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (uint32_t)(v6 >> 33) ^ (uint32_t)v6;
        for (;;) {
            v8 = *(uint32_u *)&g_147c179b0;
            if (v8 == 0) goto continue_b14;
            v9 = *(uint64_u *)&g_147c179b8;
            v10 = v8 - 1;
            v11 = (void *)(v9 + ((uint64_t)(v10 & v7) << 3));
            v12 = *(uint64_u *)v11;
            if (v12 == v4) break;
            while (v12 != 0) {
                v11 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v9 + 8) >> 3) & v10) << 3));
                v12 = *(uint64_u *)v11;
                if (v12 == v4) goto break_b12;
            }
            v13 = *(uint32_u *)&g_147c179b4;
            if (v13 != v8 * 75 / 100) {
                *(uint64_u *)v11 = v4;
                *(uint32_u *)&g_147c179b4 = v13 + 1;
                break;
            }
        continue_b14:
            sub_141cfa6c0(v8 << 1);
        }
    break_b12:
        v1 = v1 + 1;
    } while (v1 < a1->f0x30_16);
    return;
}

void sub_141cfa6c0(uint32_t a1)
{
    void *v1, *v5, *v6, *v8, *v9, *v15;
    uint32_t v2, v3, v7;
    uint64_t v4, v10, v11, v12, v13, v14;

    v1 = *(ptr_u *)&g_147c179b8;
    v2 = *(uint32_u *)&g_147c179b0;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (uint64_t)v3 << 3;
    v5 = (void *)sub_144d9c140(8, v4);
    *(ptr_u *)&g_147c179b8 = v5;
    *(uint32_u *)&g_147c179b0 = v3;
    memset(v5, 0, v4);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v6 = v1 + ((uint64_t)v2 << 3);
    v7 = v3 - 1;
    v8 = v5 + 8;
    v9 = v1;
    do {
        v10 = *(uint64_u *)v9;
        if (v10 == 0) goto continue_141cfa7a0;
        v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v13 = v7 & ((uint32_t)(v12 >> 33) ^ (uint32_t)v12);
        for (;;) {
            v14 = v13 << 3;
            v15 = v5 + v14;
            if (*(uint64_u *)v15 == 0) break;
            v13 = v7 & (uint32_t)(((uint64_t)v8 + v14 - (uint64_t)v5) >> 3);
        }
        *(uint64_u *)v15 = v10;
        *(uint64_u *)v9 = 0;
    continue_141cfa7a0:
        v9 = v9 + 8;
    } while (v9 != v6);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
