#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/camera/camera_1404411c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/scene/scene_14509a340.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/network_1455d56e0.h"
#include "americas/src/sub_story/game/network/network_1455d5700.h"

void sub_1400fe9c0(struct s_1400fe9c0_0 *a1, uint32_t a2)
{
    a1->f0x940_32 = a2;
    return;
}

void sub_1400fe9d0(struct s_1400fe9d0_0 *a1, struct s_1455d5700_1 *a2, void *a3)
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v6;
    uint64_t v4;
    uint128_t v8, v9;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if ((a1->f0xca0_32 >> 11) & 1) {
        v1 = atomic_and32((uint64_t)&a1->f0xca0_32, 0xfffff7ff);
        sub_1400fe9c0(a1, a1->f0x8f4_32 + 1);
        sub_144f9f580((void *)a1 + 2384, a1->f0x8f4_32 + 1);
    }
    v2 = (void *)a1 + 2384;
    local_6c = 0;
    if ((uint8_t)sub_14509a340(v2, &local_6c) != 0) {
        v3 = a1->f0xabc_32;
        if (a1->f0xc98_32 == 0) {
            v4 = sub_1452b6800(a1->f0xc58_32);
        } else {
            v4 = 0;
        }
        sub_1451b46d0(a1, v2, local_6c, v4, v3);
        if ((int32_t)a1->f0x940_32 >= 1) {
            if ((int32_t)a1->f0x8f4_32 > -1) {
                if (*(uint8_t *)a1->f0xc38_64 != 1) {
                    return;
                }
                sub_1455d5700(a1, a2); return;
            }
            v5 = (int16_t)a1->f0xa68_16;
            v6 = (void *)a1 + 2240;
            v7 = v5 - 1;
            a1->f0x8e4_32 = v7;
            a1->f0x8e8_32 = v5;
            if (a3 == NULL) {
                v8 = *(uint128_u *)sub_144eb7050(v2, v7);
                v9 = v_fmul32x4(v_fadd32x4(v8, *(uint128_u *)sub_144eb7050(v2, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            } else {
                v9 = *(uint128_t *)a3;
            }
            *(uint128_t *)v6 = v9;
            if ((uint8_t)sub_144a687d0(a1, v6) == 0) {
                sub_14043b750(a1->f0xc38_64, 1);
            } else {
                a1->f0xa68_16 = a1->f0x8f4_32 + 1;
                sub_1455d5700(a1, a2);
                sub_1451cf970(a1);
            }
            sub_1404411c0(a1, local_58);
            sub_144e99350(a1, local_68);
            sub_1455d56e0(a1, local_68, local_58);
            if (*(uint8_t *)a1->f0xc38_64 != 1) {
                return;
            }
            sub_1455d5700(a1, a2); return;
        }
    }
    sub_14043b750(a1->f0xc38_64, 1);
    if (*(uint8_t *)a1->f0xc38_64 != 1) {
        return;
    }
    sub_1455d5700(a1, a2); return;
}
