#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145553510.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"

int32_t sub_145553510(void)
{
    v256_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v9, v14, v15, v16, v17;
    void *v6, *v13, *v21;
    uint32_t v10, v11, v12, v18, v19, v20;

    memset(&g_147a0b2c0, 0, 0x8f80);
    v1 = *(v256_t *)&g_146162c20;
    v2 = *(v256_t *)&g_146162c40;
    *(v256_t *)g_147a0b240 = *(v256_t *)&g_146162c00;
    *(v256_t *)&g_147a0b260 = v1;
    v3 = *(v256_t *)&g_146162c60;
    *(v256_t *)&g_147a0b280 = v2;
    *(v256_t *)&g_147a0b2a0 = v3;
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        v6 = (void *)g_147a0b240 + (v4 << 7);
        v7 = (v5 << 7) + (uint64_t)g_147a0b240;
        v8 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(uint32_u *)(v6 + v9);
            if (v10 == 0) {
                v11 = 0;
                goto continue_b7;
            }
            v12 = v10;
            v11 = 0;
            v13 = v6;
            for (;;) {
                if (((uint8_t)v12 & 1) != 0) {
                    v11 = v11 ^ *(uint32_u *)v13;
                }
                if (v12 > 1) {
                    v12 = v12 >> 1;
                    v13 = v13 + 4;
                } else {
                    break;
                }
            }
        continue_b7:
            *(uint32_u *)(v7 + v9) = v11;
            v8 = v8 + 1;
        } while (v8 != 32);
        if (v4 != 30) {
            v4 = v5;
        } else {
            break;
        }
    }
    *(v256_t *)g_147a0c240 = *(v256_t *)&g_147a0b3c0;
    *(v256_t *)&g_147a0c260 = *(v256_t *)&g_147a0b3e0;
    *(v256_t *)&g_147a0c280 = *(v256_t *)&g_147a0b400;
    *(v256_t *)&g_147a0c2a0 = *(v256_t *)&g_147a0b420;
    v14 = 1;
    do {
        v15 = (v14 << 7) + (uint64_t)g_147a0c240;
        v16 = 0;
        do {
            v17 = v15 + (v16 << 2);
            v18 = *(uint32_u *)(v17 - 128);
            if (v18 == 0) {
                v19 = 0;
                goto continue_b16;
            }
            v20 = v18;
            v19 = 0;
            v21 = (void *)g_147a0c240;
            for (;;) {
                if (((uint8_t)v20 & 1) != 0) {
                    v19 = v19 ^ *(uint32_u *)v21;
                }
                if (v20 > 1) {
                    v20 = v20 >> 1;
                    v21 = v21 + 4;
                } else {
                    break;
                }
            }
        continue_b16:
            *(uint32_u *)v17 = v19;
            v16 = v16 + 1;
        } while (v16 != 32);
        v14 = v14 + 1;
    } while (v14 != 256);
    return sub_141e2a840();
}
