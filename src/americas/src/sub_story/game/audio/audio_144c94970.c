#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c94970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144c946c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c94970(struct class_1466fe7f0 *a1, struct s_144c94970_1 *a2, uint8_t a3, struct s_1450fe0a0_0 *a4)
{
    void *v1, *v10;
    uint64_t v2, v11, v12, v15, v18;
    struct s_144c94970_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v17;
    uint8_t v9, v19;
    double v13;
    uint128_t v14;
    struct s_14065de60_0 *v16;
    struct s_140662aa0_0 *v20;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[64];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        v2 = 0;
    } else {
        sub_145100600(v1, local_108);
        v2 = *(uint64_u *)local_108;
    }
    v3 = *(ptr_u *)(a1->f0x8_64 + 56);
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        return 5;
    }
    v5 = v3->f0xc_32;
    local_110 = v2;
    v6 = v5 != 0 ? v5 : 0x44e21c90;
    if ((uint8_t)sub_143e47940(0, v4, v6) == 0) {
        return 5;
    }
    v7 = *(uint32_u *)(sub_140065fb0(0, v4) + 24);
    if ((uint8_t)sub_1411d6060(v7) != 0) {
        return 5;
    }
    local_111 = a3;
    sub_143e4c1a0(local_108);
    v8 = *(uint32_u *)&local_108[8];
    v9 = local_111;
    if (v8 != 0) {
        v10 = *(ptr_u *)local_108;
        v11 = (uint64_t)v8 << 2;
        v12 = 0;
        do {
            if (*(uint32_u *)(v10 + v12) == v7) {
                return 5;
            }
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    if (v9 != 0) {
        *(ptr_u *)&local_b8[8] = local_a8;
        *(uint64_u *)local_b8 = 0x100000001;
        *(uint32_u *)local_a8 = v3->f0x8_32;
        *(uint32_u *)&local_a8[4] = v6;
        *(uint64_u *)&local_108[16] = 0;
        *(uint32_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint32_u *)&local_108[40] = 0;
        *(uint32_u *)&local_108[48] = 0;
        *(uint64_u *)&local_108[56] = 0;
        *(ptr_u *)local_108 = local_a8;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint32_u *)&local_108[8] = 1;
        v13 = (double)as_f32((uint32_t)sub_1450fe0a0(a4));
        v14 = sub_140a22eb0(a1);
        v15 = sub_1450fe2d0(insert128(v14, as_u64((double)as_f32((uint32_t)v14)), 0, 64), v13);
        sub_145227d40(a1->f0x48_64, &local_c0);
        v16 = (struct s_14065de60_0 *)local_110;
        if ((uint8_t)sub_145baa760(local_c0 + 768, (uint32_t)v15, v16, a1, local_108) == 0) {
            v17 = 5;
        } else {
            a1->f0xa5_8 = 1;
            if (a1->f0xa4_8 == 0) {
                sub_14065de60(v16, a1);
                a1->f0xa4_8 = 1;
            }
            v17 = 0;
        }
        *(uint32_u *)&local_b8[4] = 0;
        v18 = *(uint64_u *)&local_b8[8];
        if (((v18 == 0) | ((uint64_t)local_a8 == v18)) == 0) {
            sub_144d9c130(v18);
        }
    } else {
        if (a1->f0x98_32 == 0) {
            v19 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
            sub_141a67930(local_108, v3->f0x8_32, v19, v6);
            v20 = (struct s_140662aa0_0 *)local_110;
            a1->f0x98_64 = *(uint64_u *)local_108;
            a1->f0xa0_32 = *(uint32_u *)&local_108[8];
            if ((uint8_t)sub_140662aa0(v20) != 0) {
                a1->f0xa2_8 = 15;
            }
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint128_t *)local_108 = 0;
            sub_1407a0e80(local_b8, (void *)a1 + 152, 29, local_108, local_98, local_78);
            if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
                return 5;
            }
        }
        v17 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    }
    return v17;
}
