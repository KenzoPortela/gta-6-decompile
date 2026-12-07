#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aad3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/scene/scene_143d56410.h"
#include "americas/src/sub_story/game/task/ai_144beb910.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int32_t sub_144aad3a0(struct s_144aad3a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v8, v10, v14, v15;
    bool v2, v7;
    struct s_144aad3a0_32 *v3;
    uint32_t v4, v5, v6, v9, v16, v18;
    struct s_144aad3a0_34 *v11;
    uint16_t v12;
    void *v13;
    struct s_144beba70_0 *v17;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4a[10];

    v1 = a1->f0xfa_8;
    if ((a3 & 0x7000) == 0) {
        if (v1 > 7 || !(((uint32_t)137 >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    } else if (((uint8_t)(a3 >> 12) & (v1 == 5)) == 0) {
        if ((a3 >> 13) & 1) {
            v2 = v1 == 1;
            if ((uint8_t)(v1 - 9) >= 3 && ((uint8_t)(a3 >> 14) & v2) == 0) {
                return 0;
            }
        } else if (((uint8_t)(a3 >> 14) & (v1 == 1)) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144aad3a0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14506c670(v3, a1->f0x9c_32) == 0) {
        if ((a3 >> 10) & 1) {
            return 0;
        }
        v4 = a2 & 0x3fffff;
    } else {
        v5 = a2 & 0x3fffff;
        if (((v5 ^ 0x3fffff) | (a3 & 1)) == 0) {
            return 0;
        }
        v4 = v5;
    }
    v6 = v3->f0x5c_32 & 0x3fffff;
    v7 = v4 == 0x3fffff;
    v8 = v6 != 0x3fffff ? (uint32_t)((v4 == v6) & (v4 != 0x3fffff)) : (uint32_t)v7;
    if (!v7 && v8 == 0) {
        return 0;
    }
    local_58 = (uint64_t)a1;
    v9 = a3 & 0x10;
    local_5c = v9;
    v10 = (uint8_t)(a3 >> 9) & 1;
    *(uint8_t *)local_4a = ((uint8_t)a3 & 2) == 0;
    *(uint8_t *)&local_4a[9] = 0;
    *(uint16_u *)&local_4a[7] = 0;
    *(uint8_t *)&local_4a[1] = (uint8_t)a3 >> 7;
    *(uint8_t *)&local_4a[2] = ((uint8_t)a3 & 0x40) == 0;
    *(uint8_t *)&local_4a[3] = (uint8_t)(a3 >> 8) & 1;
    *(uint8_t *)&local_4a[4] = v10;
    *(uint8_t *)&local_4a[5] = (uint8_t)(a3 >> 15) & 1;
    *(uint8_t *)&local_4a[6] = (uint8_t)(v9 >> 4);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1404d4da0)(a1, local_4a, 1, ((uint64_t)(a3 >> 9) & 0xffffffffffffff00) | v10)   == 0) {
        return 0;
    }
    v11 = (struct s_144aad3a0_34 *)sub_144eb3780(*(uint32_u *)(local_58 + 156));
    v12 = a3 & 0x20;
    v13 = (void *)v11 + 64;
    local_60 = (a3 >> 16) & 1;
    v14 = (a3 & 4) >> 2;
    v15 = (a3 & 2) >> 1;
    local_64 = (a3 >> 11) & 1;
    v16 = 0;
    for (;;) {
        if (v16 >= (uint32_t)sub_144db6280(v11->f0x8_64)) break;
        v17 = (struct s_144beba70_0 *)sub_144db6390(v13, v16);
        if (v17 != NULL) {
            if ((uint8_t)sub_144beba70(v17, v14, v15, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)a3 & 8) == 0), 0, local_5c != 0, (uint8_t)(v12 >> 5), (uint8_t)local_64, (uint8_t)local_60, 0) == 0) {
                return 0;
            }
        }
        v16 = v16 + 1;
    }
    v18 = (uint32_t)sub_143d56410(*(uint16_u *)(local_58 + 192));
    return v18;
}
