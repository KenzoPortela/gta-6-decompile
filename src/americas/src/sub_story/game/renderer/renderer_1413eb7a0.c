#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb7a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14165f050.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fe0.h"

int16_t sub_1413eb7a0(struct s_1413eb7a0_0 *a1)
{
    struct s_1400746e0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1400746e0_0 *)sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x6c8_64 + 56) + 152) + 128));
    v2 = sub_1413eb800(*(uint64_u *)(a1->f0x8_64 + 8));
    v3 = sub_14165f050(a1, v1);
    *(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)v2 << 1) + 2192) = v3;
    return v3;
}

int32_t sub_1413eb800(void *a1)
{
    struct s_1413eb800_32 *v1;
    struct s_1413eb800_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1413eb800_32 *)sub_1453d8fe0(a1, 0);
    v2 = (struct s_1413eb800_33 *)((uint64_t (*)(FD_ANYARGS))sub_1453d8fd0)(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = 3;
    } else {
        v3 = (uint32_t)v1->f0x10_16 + 3;
    }
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x10_16;
    }
    return v4 + v3;
}
