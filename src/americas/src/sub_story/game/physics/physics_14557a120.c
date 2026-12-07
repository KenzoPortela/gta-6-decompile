#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14557a120.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"

void sub_14557a120(struct s_14557a120_0 *a1)
{
    struct s_14557a120_32 *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = *(ptr_u *)&g_14ab7f990;
    if (v1->f0x13b_8 == 0) {
        if (v1->f0x137_8 != 0) {
            v2 = a1->f0x84_32 == 4;
        } else {
            v2 = 0;
        }
        if (v2 == 0) {
            return;
        }
    }
    v3 = sub_144e695b0(a1);
    if (!(as_f32((uint32_t)v3) >= v1->f0x140_f32)) {
        return;
    }
    a1->f0x7c_32 = a1->f0x7c_32 | 0x1c0;
    return;
}
