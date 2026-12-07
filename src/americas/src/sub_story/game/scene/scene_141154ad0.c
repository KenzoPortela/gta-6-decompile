#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void sub_141154ad0(struct s_141154ad0_0 *a1, struct s_141154ad0_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint32_t v2, v5, v8, v12;
    uint64_t v4, v7, v10;
    uint16_t v11;
    uint32_t local_34;

    a1->f0x0_64 = 0;
    sub_1450e1440((void *)a1 + 8, 0);
    a1->f0x18_64 = 40;
    v1 = (void *)a1 + 352;
    *(uint128_u *)v1 = 0;
    sub_1453d1d80((void *)a1 + 368);
    if (a2->f0x28_64 == 0) {
        return;
    }
    a1->f0x10_64 = a2->f0x38_64;
    *(uint128_u *)a1 = *(uint128_u *)&a2->f0x28_64;
    if ((void *)&a2->f0x28_64 == a1) {
        a1->f0x178_16 = a2->f0x1a0_16;
        a1->f0x170_64 = a2->f0x198_64;
        a1->f0x17c_32 = a2->f0x1a4_32;
    } else {
        a1->f0x1c_32 = 0;
        v2 = a2->f0x44_32;
        if (v2 != 0) {
            v3 = (void *)a2 + 72;
            v4 = (uint64_t)v2 << 3;
            if (a1->f0x18_32 < v2) {
                a1->f0x18_32 = v2;
            }
            memcpy((void *)a1 + 32, v3, v4);
            a1->f0x1c_32 = v2;
        }
        a1->f0x164_32 = 0;
        v5 = a2->f0x18c_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x190_64;
            v7 = (uint64_t)v5 << 3;
            sub_141e07720(v1, v5);
            memcpy(a1->f0x168_64, v6, v7);
            a1->f0x164_32 = v5;
        }
        a1->f0x178_16 = a2->f0x1a0_16;
        a1->f0x170_64 = a2->f0x198_64;
        a1->f0x17c_32 = a2->f0x1a4_32;
        a1->f0x184_32 = 0;
        v8 = a2->f0x1ac_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x1b0_64;
            v10 = (uint64_t)v8 << 5;
            sub_145caf5c0((void *)a1 + 384, v8);
            memcpy(a1->f0x188_64, v9, v10);
            a1->f0x184_32 = v8;
        }
    }
    a1->f0x190_32 = a2->f0x1b8_32;
    if ((a2->f0x11cb_8 & 2) == 0) {
        v11 = 0;
    } else {
        v12 = a2->f0x338_32;
        v11 = *(uint16_u *)((v12 < a2->f0x330_16 ? (uint64_t)v12 * 20 + a2->f0x328_64 : 0) + 12);
    }
    a1->f0x174_16 = v11;
    sub_141154cf0(a2->f0x14_32, a2->f0x28_64, &local_34);
    a1->f0x170_32 = local_34;
    a1->f0x17c_32 = a2->f0x308_32;
    return;
}
