#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453d6190.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"

int32_t sub_1453d6190(struct s_1453d6190_0 *a1)
{
    uint8_t v1, v5, v6, v8, v9, v10;
    int32_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v7, v11;

    v1 = a1->f0x29_8;
    if (v1 == 0) {
        v2 = a1->f0x4c_32;
        if ((int32_t)a1->f0x50_32 <= v2) {
            sub_1407d5f90(a1);
            v3 = a1->f0x4c_32;
        } else {
            v3 = (uint32_t)v2;
        }
        v4 = (void *)a1->f0x60_64;
        a1->f0x4c_32 = v3 + 1;
        v5 = *(uint8_t *)(v4 + (uint32_t)v3);
        a1->f0x29_8 = 7;
        v6 = v5 & 0x7f;
        v7 = (uint32_t)v5 >> 7;
    } else {
        v8 = v1 - 1;
        a1->f0x29_8 = v8;
        v9 = a1->f0x28_8;
        v10 = v8 & 0x1f;
        v11 = shl32(0xffffffff, v10);
        v6 = ~(uint8_t)v11 & v9;
        v7 = lshr32((uint32_t)v9, v10);
    }
    a1->f0x28_8 = v6;
    return v7;
}
