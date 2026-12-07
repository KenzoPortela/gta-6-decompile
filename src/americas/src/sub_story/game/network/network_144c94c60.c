#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c94c60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144c94c60(struct class_1466fe7f0 *a1, uint32_t a2, struct s_1450fe0a0_0 *a3)
{
    uint64_t v1, v10, v13, v14;
    uint32_t v2, v7, v8, v9;
    struct s_144c94c60_34 *v3;
    void *v4;
    struct s_14065de60_0 *v5;
    uint8_t v6;
    double v11;
    uint128_t v12;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint64_u *)(a1->f0x8_64 + 56) + 8;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return 5;
    }
    v3 = (struct s_144c94c60_34 *)sub_1414739b0(v2);
    if (v3 == NULL) {
        return 5;
    }
    v4 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v4, 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(v4, local_d8);
        v5 = *(ptr_u *)local_d8;
    }
    if ((uint8_t)a2 == 0) {
        if (a1->f0x98_32 == 0) {
            v6 = (uint8_t)sub_140662aa0(v5) ^ 1;
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            sub_142797850(local_d8, *(uint32_u *)v1, 29, v6, local_98, local_78);
            a1->f0xa0_32 = *(uint32_u *)&local_d8[8];
            a1->f0x98_64 = *(uint64_u *)local_d8;
            if ((uint8_t)sub_140369730((void *)a1 + 152) == 0) {
                return 5;
            }
        }
        v7 = (uint32_t)((uint8_t)sub_1419e4dd0((void *)a1 + 152) ^ 1) << 1;
    } else {
        local_f8 = (uint64_t)local_f0;
        *(uint64_u *)local_100 = 0x100000001;
        v8 = v3->f0xc_32;
        v9 = v3->f0x10_32;
        *(uint32_u *)local_f0 = v8;
        *(uint32_u *)&local_f0[4] = v9;
        *(uint64_u *)&local_f0[8] = 0;
        if (v9 != 0) {
            v10 = v9;
        } else {
            *(uint32_u *)&local_f0[4] = 0x44e21c90;
            v10 = 0x44e21c90;
        }
        if ((uint8_t)sub_143e47940(0, v8, v10) != 0) {
            *(uint64_u *)&local_d8[16] = 0;
            *(uint32_u *)&local_d8[24] = 0;
            *(uint64_u *)&local_d8[32] = 0;
            *(uint32_u *)&local_d8[40] = 0;
            *(uint32_u *)&local_d8[48] = 0;
            *(uint64_u *)&local_d8[56] = 0;
            *(ptr_u *)local_d8 = local_f0;
            *(uint32_u *)&local_d8[8] = 1;
            v11 = (double)as_f32((uint32_t)sub_1450fe0a0(a3));
            v12 = sub_140a22eb0(a1);
            v13 = sub_1450fe2d0(insert128(v12, as_u64((double)as_f32((uint32_t)v12)), 0, 64), v11);
            sub_145227d40(a1->f0x48_64, &local_e0);
            if ((uint8_t)sub_145baa760(local_e0 + 768, (uint32_t)v13, v5, a1, local_d8) == 0) {
                v7 = 5;
            } else {
                a1->f0xa5_8 = 1;
                if (a1->f0xa4_8 != 0) {
                    v7 = 0;
                } else {
                    sub_14065de60(v5, a1);
                    a1->f0xa4_8 = 1;
                    v7 = 0;
                }
            }
            v14 = local_f8;
            *(uint32_u *)&local_100[4] = 0;
            if (((v14 == 0) | ((uint64_t)local_f0 == v14)) == 0) {
                sub_144d9c130(v14);
            }
        } else {
            *(uint32_u *)&local_100[4] = 0;
            v7 = 5;
        }
    }
    return v7;
}
