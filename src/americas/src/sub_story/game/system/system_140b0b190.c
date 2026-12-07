#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0b190.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b0b190(struct s_140b0b190_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v8;
    uint32_t v5;
    uint64_t v6, v7, v9;

    if (a1 == NULL) {
        return;
    }
    a1->f0x4d4_32 = 0;
    v1 = (void *)a1->f0x4d8_64;
    if ((uint64_t)a1 + 1248 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x4d0_32 = 9;
    a1->f0x4d8_64 = 0;
    a1->f0x464_32 = 0;
    v2 = (void *)a1->f0x468_64;
    if ((uint64_t)a1 + 1136 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x460_32 = 9;
    a1->f0x468_64 = 0;
    a1->f0x3f4_32 = 0;
    v3 = (void *)a1->f0x3f8_64;
    if ((uint64_t)a1 + 1024 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x3f0_32 = 9;
    a1->f0x3f8_64 = 0;
    a1->f0x384_32 = 0;
    v4 = (void *)a1->f0x388_64;
    if ((uint64_t)a1 + 912 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x380_32 = 9;
    a1->f0x388_64 = 0;
    v5 = a1->f0x234_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)((void *)a1 + v7 + 568);
            if (v8 != NULL) {
                sub_1404c30c0(v8, 224);
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    a1->f0x230_64 = 17;
    if (a1->f0x22a_16 != 0) {
        v9 = a1->f0x220_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_1404c30c0(a1, 2336); return;
}
