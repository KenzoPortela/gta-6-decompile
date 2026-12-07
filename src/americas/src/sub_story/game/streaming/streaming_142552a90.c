#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142552a90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

struct s_142552a90_0 *sub_142552a90(struct s_142552a90_0 *a1, struct s_142552a90_1 *a2)
{
    uint32_t v1, v4, v9, v15, v16, v17;
    void *v2, *v5, *v10;
    uint64_t v3, v6, v7, v8, v11, v12;
    struct s_142552a90_32 *v13, *v14;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if ((void *)a2 == a1) {
        a1->f0x178_16 = a2->f0x178_16;
        a1->f0x170_64 = a2->f0x170_64;
        a1->f0x17c_32 = a2->f0x17c_32;
    } else {
        a1->f0x1c_32 = 0;
        v1 = a2->f0x1c_32;
        if (v1 != 0) {
            v2 = (void *)a2 + 32;
            v3 = (uint64_t)v1 << 3;
            if (a1->f0x18_32 < v1) {
                a1->f0x18_32 = v1;
            }
            memcpy((void *)a1 + 32, v2, v3);
            a1->f0x1c_32 = v1;
        }
        a1->f0x164_32 = 0;
        v4 = a2->f0x164_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x168_64;
            v6 = (uint64_t)v4 << 3;
            if (a1->f0x160_32 < v4) {
                v7 = a1->f0x168_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v8 = sub_144d9c140(8, v6);
                a1->f0x168_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a1->f0x160_32 = v4;
            }
            memcpy(a1->f0x168_64, v5, v6);
            a1->f0x164_32 = v4;
        }
        a1->f0x178_16 = a2->f0x178_16;
        a1->f0x170_64 = a2->f0x170_64;
        a1->f0x17c_32 = a2->f0x17c_32;
        a1->f0x184_32 = 0;
        v9 = a2->f0x184_32;
        if (v9 != 0) {
            v10 = (void *)a2->f0x188_64;
            v11 = (uint64_t)v9 << 5;
            sub_145caf5c0((void *)a1 + 384, v9);
            memcpy(a1->f0x188_64, v10, v11);
            a1->f0x184_32 = v9;
        }
    }
    a1->f0x190_32 = a2->f0x190_32;
    sub_141016bf0((void *)a1 + 408, (void *)a2 + 408);
    v12 = a2->f0x2090_64;
    if (a1->f0x2090_64 != v12) {
        v13 = (struct s_142552a90_32 *)a2->f0x2098_64;
        v14 = (struct s_142552a90_32 *)a1->f0x2098_64;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v14, 1)(v14);
                v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 2)(v14);
                }
            }
        }
        a1->f0x2090_64 = v12;
        a1->f0x2098_64 = (uint64_t)v13;
        if (v13 != NULL) {
            v17 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
        }
    }
    a1->f0x20a8_32 = a2->f0x20a8_32;
    a1->f0x20a0_64 = a2->f0x20a0_64;
    a1->f0x20ac_8 = a2->f0x20ac_8 & 1;
    a1->f0x20ad_8 = a2->f0x20ad_8 & 1;
    a1->f0x20ae_8 = a2->f0x20ae_8;
    return a1;
}
