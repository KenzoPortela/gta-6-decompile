#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c95130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c95130(struct class_1466fe7f0 *a1, struct s_144c95130_1 *a2, uint8_t a3, struct s_1450fe0a0_0 *a4)
{
    uint64_t v1, v12, v13;
    uint32_t v2, v4, v8;
    struct s_144c95130_35 *v3;
    void *v5, *v9;
    struct s_14065de60_0 *v6;
    uint8_t v7;
    double v10;
    uint128_t v11;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 8);
    if (v1 == 0) {
        return 5;
    }
    sub_143153ee0(*(uint32_u *)(*(uint64_u *)&g_14ab56d68 + 32), &local_fc, a2);
    v2 = local_fc;
    if (v2 == 0) {
        return 5;
    }
    v3 = (struct s_144c95130_35 *)sub_1450a16e0(a2->f0x9c_32);
    sub_1402253c0(v3->f0x2d0_32, v3->f0x2d8_64, &local_100, 0xe56e910);
    v4 = local_100;
    if (v4 == 0) {
        return 5;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143e47940)(0, v2, v4, 16)   == 0) {
        return 5;
    }
    v5 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v5, 2) == 0) {
        v6 = NULL;
    } else {
        sub_145100600(v5, local_d8);
        v6 = *(ptr_u *)local_d8;
    }
    if (a3 == 0) {
        if (a1->f0x98_32 == 0) {
            v7 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1;
            sub_141a67930(local_d8, v2, v7, v4);
            a1->f0x98_64 = *(uint64_u *)local_d8;
            a1->f0xa0_32 = *(uint32_u *)&local_d8[8];
            if ((uint8_t)sub_140662aa0(v6) != 0) {
                a1->f0xa2_8 = 15;
            }
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint128_t *)local_d8 = 0;
            sub_142797a60(local_f8, (void *)a1 + 152, v1, local_d8, local_98, local_78);
            if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
                return 5;
            }
        }
        v8 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
        return v8;
    }
    sub_145227d40(a1->f0x48_64, local_d8);
    v9 = (void *)(*(uint64_u *)local_d8 + 768);
    *(ptr_u *)&local_f8[8] = local_e8;
    *(uint64_u *)local_f8 = 0x100000001;
    *(uint32_u *)local_e8 = v2;
    *(uint32_u *)&local_e8[4] = v4;
    *(uint64_u *)&local_d8[16] = 0;
    *(uint32_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint32_u *)&local_d8[40] = 0;
    *(uint32_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(ptr_u *)local_d8 = local_e8;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint32_u *)&local_d8[8] = 1;
    v10 = (double)as_f32((uint32_t)sub_1450fe0a0(a4));
    v11 = sub_140a22eb0(a1);
    v12 = sub_1450fe2d0(insert128(v11, as_u64((double)as_f32((uint32_t)v11)), 0, 64), v10);
    if ((uint8_t)sub_145baa760(v9, (uint32_t)v12, v6, a1, local_d8) == 0) {
        v8 = 5;
    } else {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 == 0) {
            sub_14065de60(v6, a1);
            a1->f0xa4_8 = 1;
        }
        v8 = 0;
    }
    *(uint32_u *)&local_f8[4] = 0;
    v13 = *(uint64_u *)&local_f8[8];
    if (((v13 == 0) | ((uint64_t)local_e8 == v13)) != 0) {
        return v8;
    }
    sub_144d9c130(v13);
    return v8;
}
