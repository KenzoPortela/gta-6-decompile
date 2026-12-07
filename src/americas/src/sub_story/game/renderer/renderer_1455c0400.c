#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0400.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void sub_1455c0400(struct s_1455c0400_0 *a1, void *a2)
{
    struct s_1455c0400_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v14, v20;
    int32_t v4, v18, v19;
    void *v8, *v10;
    uint64_t v11, v12, v13, v15, v16;
    bool v17;
    uint8_t v21;

    v1 = *(ptr_u *)&g_14a9ec958;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = v1->f0x30_32;
    v6 = 0;
    v7 = v3;
    do {
        v8 = (void *)v1->f0x0_64;
        v9 = v6 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v5) != 0)) == 0) {
            v10 = (void *)a1->f0x0_64;
            v8 = v8 + v9 * v1->f0x8_32;
            v11 = *(uint64_u *)(v8 + 168);
            v12 = 0;
            v13 = (uint32_t)v4;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = (uint64_t)v14 << 3;
                v16 = *(uint64_u *)(v10 + v15);
                if (v16 == v11) {
                    *(ptr_u *)(*(uint64_u *)a2 + v15) = v8;
                    v7 = v7 - 1;
                    break;
                }
                v17 = v16 < v11;
                v18 = v17 ? (uint32_t)v13 : v14 - 1;
                v19 = v17 ? v14 + 1 : (uint32_t)v12;
                if (v19 > v18) break;
                v12 = (uint32_t)v19;
                v13 = (uint32_t)v18;
            }
        }
        v20 = v6 + 1;
        if (v20 >= v2) {
            v21 = 0;
        } else {
            v21 = v7 != 0;
        }
        v6 = v20;
    } while (v21 != 0);
    return;
}
