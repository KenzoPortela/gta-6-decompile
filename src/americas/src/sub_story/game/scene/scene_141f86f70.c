#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f86f70.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void sub_141f86f70(struct s_141f86f70_0 *a1, struct s_141f86f70_1 *a2)
{
    uint32_t v1, v4, v7, v11, v12;
    void *v2, *v5, *v8, *v13;
    uint64_t v3, v6, v9, v14;
    uint16_t v10;
    uint32_t local_4c;
    uint8_t local_48[32];

    a2->f0x10_64 = a1->f0x38_64;
    *(uint128_u *)a2 = *(uint128_u *)&a1->f0x28_64;
    if ((void *)&a1->f0x28_64 == a2) {
        a2->f0x178_16 = a1->f0x1a0_16;
        a2->f0x170_64 = a1->f0x198_64;
        a2->f0x17c_32 = a1->f0x1a4_32;
    } else {
        a2->f0x1c_32 = 0;
        v1 = a1->f0x44_32;
        if (v1 != 0) {
            v2 = (void *)a1 + 72;
            v3 = (uint64_t)v1 << 3;
            if (a2->f0x18_32 < v1) {
                a2->f0x18_32 = v1;
            }
            memcpy((void *)a2 + 32, v2, v3);
            a2->f0x1c_32 = v1;
        }
        a2->f0x164_32 = 0;
        v4 = a1->f0x18c_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x190_64;
            v6 = (uint64_t)v4 << 3;
            sub_141e07720((void *)a2 + 352, v4);
            memcpy(a2->f0x168_64, v5, v6);
            a2->f0x164_32 = v4;
        }
        a2->f0x178_16 = a1->f0x1a0_16;
        a2->f0x170_64 = a1->f0x198_64;
        a2->f0x17c_32 = a1->f0x1a4_32;
        a2->f0x184_32 = 0;
        v7 = a1->f0x1ac_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x1b0_64;
            v9 = (uint64_t)v7 << 5;
            sub_145caf5c0((void *)a2 + 384, v7);
            memcpy(a2->f0x188_64, v8, v9);
            a2->f0x184_32 = v7;
        }
    }
    a2->f0x190_32 = a1->f0x1b8_32;
    if ((a1->f0x11cb_8 & 2) == 0) {
        v10 = 0;
    } else {
        v11 = a1->f0x338_32;
        v10 = *(uint16_u *)((v11 < a1->f0x330_16 ? (uint64_t)v11 * 20 + a1->f0x328_64 : 0) + 12);
    }
    a2->f0x174_16 = v10;
    sub_141154cf0(a1->f0x14_32, a1->f0x28_64, &local_4c);
    a2->f0x170_32 = local_4c;
    a2->f0x17c_32 = a1->f0x308_32;
    sub_141017e90(a2);
    v12 = a1->f0x1c4_32;
    if (v12 != 0) {
        v13 = (void *)a1 + 456;
        v14 = (uint64_t)v12 << 3;
        do {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            sub_141019110(a2, v13, local_48);
            v13 = v13 + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    return;
}
