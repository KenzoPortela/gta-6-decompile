#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019c90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_142019c90(struct s_142019c90_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint128_t v4;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (void *)a1 + 2176;
        v3 = sub_145227d70(v2);
        if ((uint8_t)v3 != 0) {
            v1 = v3;
        } else {
            *(ptr_u *)local_78 = (void *)sub_1403b5cf0;
            *(uint32_u *)&local_78[8] = 0;
            sub_144dd57c0(local_40, a1, 0, local_78, 16);
            *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
            v4 = *(uint128_u *)local_40;
            v5 = *(uint64_u *)&local_40[16];
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
            *(uint64_u *)&local_68[16] = v5;
            *(uint128_u *)local_68 = v4;
            sub_1403dbda0(v2, local_68);
            v1 = sub_1403dbdb0(v1, v2, 0, 2);
        }
    }
    return v1;
}
