#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bebd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_144bebd20(void *a1, struct s_144ef3fe0_0 *a2)
{
    uint64_t v1, v2, v7;
    void *v3;
    struct s_144bebd20_32 *v4;
    uint32_t v5, v9;
    struct s_1451a42f0_0 *v6;
    float v8;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == NULL) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_141fbbac0(a2, local_28, 2);
    v1 = *(uint64_u *)local_28;
    v2 = *(uint64_u *)&local_28[8];
    *(uint32_u *)local_38 = v1;
    *(uint32_u *)&local_38[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_38[8] = v2;
    *(uint32_u *)&local_38[12] = (uint32_t)(v2 >> 32);
    v3 = *(ptr_u *)a1;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x8_32;
    if (v5 == v4->f0xc_32) {
        v6 = (struct s_1451a42f0_0 *)v4->f0x20_64;
        if (v5 < 32) {
            v7 = 32;
        } else {
            v8 = (float)(int64_t)(uint64_t)v5;
            v9 = f32_to_i64_trunc(v8 + v8);
            v7 = (v5 == v9) + v9;
        }
        v4 = (struct s_144bebd20_32 *)sub_140aeb590(v5, v7, v6);
        sub_1410752f0(v4, *(uint64_u *)v3);
    }
    sub_140e5eee0(v4, local_38);
    sub_1414a2360(v3, v4);
    return;
}
