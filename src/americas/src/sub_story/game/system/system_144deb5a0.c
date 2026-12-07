#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deb5a0.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140019ce0.h"
#include "americas/src/sub_story/game/task/ai_1407d1550.h"
#include "americas/src/sub_story/game/system/system_1443c2af0.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144deb5a0(struct s_144deb5a0_0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_144deb5a0_32 *v2;
    uint64_t v4, v5;
    uint32_t local_1c;

    sub_140004b40(&g_149c3d7b0);
    a1->f0x20_8 = 1;
    v1 = a1->f0x28_32;
    v2 = (void *)a1 + 48;
    v3 = (v1 & 0xff) - ((v1 >> 8) & 0xff);
    v4 = *(uint32_u *)&g_149c3d7e0;
    local_1c = v3;
    v5 = v4 * 48 + (uint64_t)g_149c3be60;
    if ((uint64_t)v2 >= v5) {
        v6 = v3;
    } else {
        do {
            if (v2->f0x20_8 == 0) {
                v2->f0x24_32 = v2->f0x24_32 - 1;
                sub_144deb640(v2, &local_1c);
            }
            v2 = (void *)v2 + 48;
        } while ((uint64_t)v2 < v5);
        v6 = local_1c;
    }
    *(uint32_u *)&g_149c3d7d4 = *(uint32_u *)&g_149c3d7d4 + v6;
    *(uint32_u *)&g_149c3d7d8 = *(uint32_u *)&g_149c3d7d8 - 1;
    sub_144d9dab0(&g_149c3d7b0); return;
}

int32_t sub_144deb640(struct s_144deb640_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v20;
    bool v12, v18;
    uint64_t v17;
    uint8_t v19;
    uint8_t local_40[8];

    *(uint64_u *)local_40 = rax;
    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 < 5), 0)) {
        v2 = *(uint32_u *)(g_149c3d7f0 + ((uint64_t)v1 << 2));
    } else {
        v2 = 0;
    }
    v3 = a1->f0x28_32;
    for (;;) {
        v4 = (uint8_t)v3;
        v5 = (v3 >> 16) & 0xff;
        v6 = v4 - v5;
        v7 = *(uint32_u *)a2 + v6;
        v8 = v7 >= v2 ? v2 : v7;
        v9 = v8 - v6;
        v10 = v5 < v9 ? 0 : v5 - v9;
        v11 = atomic_cas32((uint64_t)&a1->f0x28_32, v3, (v10 << 16) | (((v8 > v4 ? v8 : v4) & 0xff00ffff) | (v3 & 0xff00ff00)));
        v12 = v3 == v11;
        v13 = v12 ? (uint64_t)v3 : (uint64_t)v11;
        *(uint32_u *)&local_40[4] = v13;
        if (v3 == v13) break;
        v3 = *(uint32_u *)&local_40[4];
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + (v6 - v8);
    v14 = v5 - v10;
    if (v5 != v10) {
        v15 = atomic_add32((uint64_t)&g_149c3d7ec, v14);
        v16 = v15 + v14;
        v17 = v16;
    } else {
        v17 = *(uint32_u *)&g_149c3d7ec;
    }
    v18 = v8 <= v4;
    v19 = (uint32_t)v17 == 0;
    v20 = (v17 & 0xffffffffffffff00) | v19;
    if (__builtin_expect(!!(v3 >= 0x10000000), 0)) {
        if ((v18 & v19) == 0) {
            return sub_140019ce0((void *)a1 + 40);
        }
    }
    return v20;
}
