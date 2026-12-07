#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30d80.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_141e19c20.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

void sub_145c30d80(struct s_145c30d80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v9;
    uint8_t local_20[24];

    a1->f0x10_64 = (uint64_t)&g_149a46d60;
    a1->f0x0_64 = *(uint64_u *)(a2 + 96);
    a1->f0x8_64 = a2;
    sub_141e19c20(a1, local_20);
    v1 = a2 + 80;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = *(uint64_u *)(a2 + 72) & 0xfffffffffffffffe;
        if (v3 == 0) {
            v2 = a2;
        } else if ((*(uint8_t *)&g_149a46d68 & 1) != 0) {
            for (;;) {
                v4 = *(uint64_u *)(v3 + 80);
                if (v4 != 0) {
                    v3 = v4;
                } else {
                    break;
                }
            }
            v2 = v3;
            v3 = v4;
        } else {
            v3 = *(uint64_u *)(v2 + 72) & 0xfffffffffffffffe;
            if (v3 != 0) {
                for (;;) {
                    v5 = *(uint64_u *)(v3 + 72) & 0xfffffffffffffffe;
                    if (v5 != 0) {
                        v3 = v5;
                    } else {
                        break;
                    }
                }
                v2 = v3;
                v3 = v5;
            }
        }
    } else {
        v2 = a2;
        v3 = (uint64_t)local_20;
    }
    v6 = v2 + 80;
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        v8 = *(uint64_u *)(v2 + 88);
        *(uint64_u *)(v7 + 88) = v8;
        v9 = 0;
    } else {
        v7 = *(uint64_u *)(v2 + 72) & 0xfffffffffffffffe;
        if (v7 != 0) {
            v8 = *(uint64_u *)(v2 + 88);
            *(uint64_u *)(v7 + 88) = v8;
            v9 = 0;
        } else {
            v8 = *(uint64_u *)(v2 + 88);
            v7 = 0;
            v9 = 1;
        }
    }
    if (v8 != 0) {
        v10 = v8 + 80;
        if (*(uint64_u *)v10 == v2) {
            *(uint64_u *)v10 = v7;
        } else {
            v11 = v8 + 72;
            *(uint64_u *)v11 = ((uint32_t)*(uint64_u *)v11 & 1) | v7;
        }
    } else {
        *(uint64_u *)&g_149a46d60 = v7;
    }
    if (v2 != a2) {
        if (*(uint64_u *)&g_149a46d60 == a2) {
            *(uint64_u *)&g_149a46d60 = v2;
        } else {
            v12 = *(uint64_u *)(a2 + 88);
            v13 = v12 + 80;
            if (*(uint64_u *)v13 == a2) {
                *(uint64_u *)v13 = v2;
            } else {
                v14 = v12 + 72;
                *(uint64_u *)v14 = ((uint32_t)*(uint64_u *)v14 & 1) | v2;
            }
        }
        *(uint64_u *)(v2 + 88) = *(uint64_u *)(a2 + 88);
        *(uint64_u *)v6 = *(uint64_u *)v1;
        v15 = v2 + 72;
        v16 = a2 + 72;
        v17 = *(uint64_u *)v16 & 0xfffffffffffffffe;
        *(uint64_u *)v15 = ((uint32_t)*(uint64_u *)v15 & 1) | v17;
        *(uint64_u *)v15 = ((uint32_t)*(uint64_u *)v16 & 1) | v17;
        v18 = *(uint64_u *)v1;
        if (v18 != 0) {
            *(uint64_u *)(v18 + 88) = v2;
        }
        v19 = *(uint64_u *)v16 & 0xfffffffffffffffe;
        if (v19 != 0) {
            *(uint64_u *)(v19 + 88) = v2;
        }
    }
    if (v9 == 0 && (*(uint8_t *)(v2 + 72) & 1) == 0) {
        sub_1441e1140(v7);
    }
    *(uint64_u *)(a2 + 88) = 0;
    *(uint128_u *)(a2 + 72) = 0;
    *(uint64_u *)&g_149a46d68 = *(uint64_u *)&g_149a46d68 - 1;
    return;
}
