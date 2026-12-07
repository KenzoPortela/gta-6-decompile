#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"

int32_t sub_1453d60d0(struct s_1453d60d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v8, v9, v10;
    int32_t v3;
    uint64_t v4;
    void *v5;

    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x29_8;
        v1 = 0;
        do {
            if (v2 == 0) {
                a1->f0x29_8 = 0;
                v3 = a1->f0x4c_32;
                if ((int32_t)a1->f0x50_32 <= v3) {
                    sub_1407d5f90(a1);
                    v4 = a1->f0x4c_32;
                    a2 = (uint32_t)a2;
                    v1 = v1;
                } else {
                    v4 = (uint32_t)v3;
                }
                v5 = (void *)a1->f0x60_64;
                a1->f0x4c_32 = v4 + 1;
                a1->f0x28_8 = *(uint8_t *)(v5 + (uint32_t)v4);
                v2 = 8;
            } else {
                v6 = v2;
                v7 = (uint32_t)a2 - v6;
                if ((uint32_t)a2 < v6) {
                    v8 = a1->f0x28_8;
                    v9 = v6 - (uint32_t)a2;
                    v10 = v9 & 0x1f;
                    a1->f0x28_8 = ~(uint8_t)shl32(0xffffffff, v10) & v8;
                    a1->f0x29_8 = v9;
                    return v1 | lshr32((uint32_t)v8, v10);
                }
                v2 = 0;
                a2 = v7;
                v1 = v1 | ((uint32_t)a1->f0x28_8 << ((uint8_t)v7 & 0x1f));
            }
            a1->f0x29_8 = v2;
        } while ((int32_t)a2 > 0);
    }
    return v1;
}
