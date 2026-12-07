#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac720.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t sub_1438ac720(struct s_1438ac2e0_0 *a1, struct s_14004dc20_0 *a2, void *a3, uint8_t a4)
{
    struct s_1438ac720_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7;
    uint16_t v8;
    struct s_1438ac720_33 *v9;
    uint8_t local_b8[48];

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1438ac720_32 *)sub_144f1b9b0(*(uint16_u *)a3);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa8d9022d)   == 0) {
        return 0;
    }
    v2 = v1->f0x144_32;
    if (v2 == 0) {
        return 0;
    }
    if (v2 < 1) {
        return 0;
    }
    *(ptr_u *)&local_b8[40] = a3;
    v3 = 0;
    v4 = 0;
    do {
        v5 = sub_1404a56a0(*(uint32_u *)(v1->f0x148_64 + (v3 << 2)));
        if ((uint8_t)sub_1438ac2e0(a1, a2, (uint32_t)v5, a4) != 0) {
            *(uint16_u *)(local_b8 + ((int64_t)v4 << 1) + 48) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    if (v4 != 0) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = *(uint16_u *)(local_b8 + ((int64_t)(int32_t)f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) << 1) + 48);
        v9 = *(ptr_u *)&g_14ab83d78;
        if ((uint8_t)sub_144f1ba10(v9->f0xc_32, v9->f0x9c_32, v8, 0, 0) == 0) {
            return 0;
        }
        *(uint16_u *)*(uint64_u *)&local_b8[40] = v8;
        return 1;
    }
    return 0;
}
