#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347c9d0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"

void sub_14347c9d0(struct s_14347c9d0_0 *a1, struct s_141814ce0_1 *a2, void *a3, struct s_14347c9d0_3 *a4, uint32_t a5)
{
    float v1;
    uint128_t local_48;

    v1 = as_f32(a5);
    sub_141814ce0(a1, a2);
    local_48 = *(uint128_t *)a3;
    sub_1457901b0(a1, &local_48);
    if (a4->f0x0_f32 > 0.0f) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(a4);
    }
    if (v1 > 0.0f) {
        a1->f0x40c_f32 = v1;
    }
    return;
}
