#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc6f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_145765fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145876ff0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

void sub_141cfc6f0(struct s_141cfc6f0_0 *a1, struct s_141cfc6f0_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v7, v8;
    uint128_t v6;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_145765fb0(a1);
    v2 = (void *)a1 + 80;
    if (v2 != a2) {
        v3 = a1->f0xb0_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        v4 = a2->f0x58_64;
        if (v4 != 0) {
            ((fn_t)v4)(v2, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0xa0_64 = a2->f0x50_64;
        a1->f0xa8_64 = v4;
        a1->f0xb0_64 = a2->f0x60_64;
    }
    v5 = (void *)a1 + 320;
    local_70 = (uint64_t)sub_1458961e0;
    sub_144dd57c0(local_48, a1, 0, &local_70, 8);
    *(ptr_u *)&local_48[24] = (void *)sub_145896050;
    v6 = *(uint128_u *)local_48;
    v7 = *(uint64_u *)&local_48[16];
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_48[24];
    *(uint64_u *)&local_68[16] = v7;
    *(uint128_u *)local_68 = v6;
    sub_145876ff0(v5, local_68);
    sub_144d9dab0(v1);
    v8 = a2->f0x60_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return;
}
