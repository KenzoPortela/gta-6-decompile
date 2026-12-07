#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_140327f80(struct s_140327f80_0 *a1, struct s_1403280a0_0 *a2)
{
    v256_t v1;
    void *v2;
    struct s_140993d10_0 *v3;
    struct s_140993d10_0 *v4;
    uint8_t local_68[73];

    sub_140328060(local_68, a2);
    v1 = *(v256_u *)&local_68[32];
    v2 = (void *)a1 + 32;
    *(v256_u *)v2 = *(v256_u *)local_68;
    *(v256_u *)((void *)a1 + 64) = v1;
    v3 = (struct s_140993d10_0 *)a1->f0x60_64;
    a1->f0x60_64 = *(uint64_u *)&local_68[64];
    *(uint64_u *)&local_68[64] = 0;
    if (v3 != NULL) {
        sub_140993d10(v3);
        v4 = *(ptr_u *)&local_68[64];
        a1->f0x68_8 = *(uint8_t *)&local_68[72];
        if (v4 != NULL) {
            sub_140993d10(v4);
        }
    } else {
        a1->f0x68_8 = *(uint8_t *)&local_68[72];
    }
    *(ptr_u *)(a1->f0x8_64 + 128) = v2;
    sub_1451e6af0(a1);
    return;
}

uint64_t class_14667abc0__vf12(struct class_14667abc0 *self)
{
    uint64_t v1;
    uint64_t local_18;

    sub_142ba2480(&local_18, (void *)self + 192);
    v1 = sub_1447ae250(self);
    sub_142363360(local_18);
    return v1;
}

struct s_140328060_0 *sub_140328060(struct s_140328060_0 *a1, struct s_1403280a0_0 *a2)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = (uint64_t)a2;
    sub_1403280a0(a2);
    a1->f0x48_8 = 0;
    return a1;
}
