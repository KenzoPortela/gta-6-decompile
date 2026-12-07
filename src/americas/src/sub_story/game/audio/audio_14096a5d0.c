#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14096a5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

int32_t sub_14096a5d0(struct class_14620ae90 *a1, struct s_14096a5d0_1 *a2)
{
    struct s_14096a5d0_32 *v1;
    uint32_t v2;
    struct s_14096a5d0_33 *v3;

    v1 = (struct s_14096a5d0_32 *)sub_144fdf400(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14096a5d0_33 *)v1->f0xd40_64;
        v2 = (uint32_t)*(uint8_t *)(sub_1452274a0(v3->f0x18_64, v3->f0x20_16, a1->f0x10_32) + 28) + 1;
    }
    return v2;
}
