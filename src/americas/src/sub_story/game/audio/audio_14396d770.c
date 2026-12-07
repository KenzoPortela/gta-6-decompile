#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14396d770.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

void sub_14396d770(struct s_14396d770_0 *a1, struct s_14396d770_1 *a2)
{
    uint32_t v1;
    struct s_14396d770_32 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return;
    }
    v2 = (struct s_14396d770_32 *)sub_144dd1230(v1);
    if (v2 != NULL) {
        v3 = (void *)a1 + 76;
        local_98 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_98, local_88);
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
        v4 = v2->f0x8_64;
        *(ptr_u *)local_58 = v3;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_88[24] = v4 & 0xfffffffffffffff0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1453325c0((void *)v2 + 16, local_88, local_58);
    }
    if (a1->f0x40_8 == 0) {
        sub_1411dcac0(a1, a2);
        a1->f0x40_8 = 1;
    }
    sub_140e64e60(a1, a2);
    sub_1411dc530(a1, a2); return;
}
