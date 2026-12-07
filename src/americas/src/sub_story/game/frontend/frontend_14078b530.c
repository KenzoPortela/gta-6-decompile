#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b530.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

int8_t sub_14078b530(struct s_14078b530_0 *a1, uint64_t a2, struct s_14078b530_2 *a3)
{
    uint32_t v1;
    struct s_14078b530_32 *v2;
    uint128_t v3;
    int32_t v4, v5;
    uint64_t v6, v7;
    uint8_t local_58[8];
    uint8_t local_50[8];

    *(uint32_u *)local_50 = 0;
    sub_144ec2e30(local_50, 0.0f);
    *(uint32_u *)local_58 = 0;
    sub_144ec2e30(local_58, 0.0f);
    sub_14078b640(a1, a2, local_50, local_58);
    v1 = *(uint32_u *)&local_50[4];
    v2 = (struct s_14078b530_32 *)sub_144df8950(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
        if (!(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_50, v1)) > as_f32((uint32_t)v3))) {
            if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_58, *(uint32_u *)&local_58[4])))) {
                return 1;
            }
        }
        return 0;
    }
    v4 = a3->f0x0_32;
    v5 = *(uint32_u *)local_50;
    if (v4 < v5 || v4 > *(int32_u *)local_58) {
        return 0;
    }
    v2 = (struct s_14078b530_32 *)sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
    if (v2 != NULL) {
        v6 = sub_1450487d0((uint32_t)v4, a3->f0x4_32);
        v7 = sub_1450487d0((uint32_t)v5, v1);
        return ((uint32_t)v2->f0x5_8 >> (((uint32_t)v6 - (uint32_t)v7) & 0x1f)) & 1;
    }
    return 1;
}
