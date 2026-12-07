#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162b780.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_14162b780(struct s_14162b780_0 *a1, uint64_t a2)
{
    void *v1, *v7;
    uint8_t v2, v8;
    bool v3, v9;
    uint32_t v4, v10;
    int32_t v5, v6, v11, v12;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[256];

    local_120 = a2;
    a1->f0xc04_32 = 0;
    a1->f0xc0c_8 = 0;
    if (a2 == 0) {
        return;
    }
    sub_144dac8f0(local_118, &local_120, 256);
    a1->f0xc08_32 = 0;
    if ((int32_t)a1->f0xc04_32 > 3) {
        return;
    }
    v1 = (void *)strtok_s(local_118, &g_14678880a, local_128);
    if (v1 != NULL) {
        v2 = *(uint8_t *)v1;
        v3 = v2 == 35;
        if (v3 || v2 == 42) {
            a1->f0xc0c_8 = v3;
            v4 = a1->f0xc04_32;
            a1->f0xc08_32 = v4;
            v5 = v4;
            v1 = v1 + 1;
        } else {
            v5 = a1->f0xc04_32;
        }
        sub_140716010((void *)a1 + ((int64_t)v5 << 8), 256, v1, 1);
        v6 = a1->f0xc04_32;
        a1->f0xc04_32 = v6 + 1;
        if (v6 > 2) {
            return;
        }
        for (;;) {
            v7 = (void *)strtok_s(0, &g_14678880a, local_128);
            if (v7 == NULL) break;
            v8 = *(uint8_t *)v7;
            v9 = v8 == 35;
            if (v9 || v8 == 42) {
                a1->f0xc0c_8 = v9;
                v10 = a1->f0xc04_32;
                a1->f0xc08_32 = v10;
                v11 = v10;
                v7 = v7 + 1;
            } else {
                v11 = a1->f0xc04_32;
            }
            sub_140716010((void *)a1 + ((int64_t)v11 << 8), 256, v7, 1);
            v12 = a1->f0xc04_32;
            a1->f0xc04_32 = v12 + 1;
            if (v12 >= 3) {
                return;
            }
        }
    }
    if (a1->f0xc04_32 == 0) {
        a1->f0x0_8 = 0;
        a1->f0xc04_32 = 1;
    }
    return;
}
