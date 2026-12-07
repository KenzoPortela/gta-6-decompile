#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990e00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd40.h"
#include "americas/src/sub_story/game/peds/peds_143990d60.h"

struct s_1404dea80_0 *sub_143990e00(struct s_1404dea80_0 *a1, void *a2)
{
    sub_14099b200(a1);
    sub_143990e70(a1, a2);
    return a1;
}

void sub_143990e30(struct s_143990e30_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1->f0x340_64;
    a1->f0x340_64 = (uint64_t)a2;
    if (v1 != (uint64_t)a2) {
        sub_143990d60(a1, __noarg, a3);
    }
    a1->f0x338_8 = a1->f0x338_8 | 1;
    return;
}

void sub_143990e70(struct s_1404dea80_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a2 + 4);
    if (v1 < 1) {
        return;
    }
    sub_140c6cd40(a1, *(uint32_u *)(a2 + 96));
    v2 = 0;
    do {
        sub_1404dea80(a1, *(uint32_u *)(a2 + (v2 << 2) + 8));
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_140c6cd30(a1); return;
}
