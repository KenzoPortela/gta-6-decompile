#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"

void sub_145815a90(uint32_t a1, uint32_t a2)
{
    sub_145815b20(a1, a2); return;
}

void sub_145815aa0(struct class_14666a240 *a1)
{
    if ((uint8_t)sub_141495390(((struct class_1463fa7c0 *)(a1))) == 0) {
        return;
    }
    ((struct class_14666a240 *)(a1))->vf132(8); return;
}

void sub_145815ad0(struct class_14666aed0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141a6fca0_0 *v3;

    v1 = a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x128_32))) + 156);
    v3 = (struct s_141a6fca0_0 *)sub_1400f7490(v2);
    sub_141a6fca0(v3, ((void *)(v1)), a1->f0x158_32);
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(10); return;
}

void sub_145815b20(uint32_t a1, uint32_t a2)
{
    struct s_145815b20_32 *v1;
    struct s_145815b20_33 *v2;

    v1 = (struct s_145815b20_32 *)sub_1450fb340(a1);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (struct s_145815b20_33 *)sub_1450fb340(a1);
        if ((uint32_t)sub_14096c700(v2) == a2) {
            if ((uint8_t)sub_14510e7b0(v2->f0x9c_32) != 0) {
                sub_141bbacf0(v2, 0, 0, -1.0f, 0, 1);
            }
        }
    }
    return;
}
