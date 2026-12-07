#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_14263a080(struct s_14263a080_0 *a1, uint128_t a2)
{
    struct s_14263a080_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_14263a080_32 *)sub_144e59150(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x2b_8;
            if (((((v2 & 2) == 0) | v2) & 1) == 0) {
                sub_14263a0d0(a2); return;
            }
        }
    }
    return;
}

void sub_14263a0d0(float a1)
{
    uint64_t local_8;

    local_8 = f32_to_i64_trunc(a1);
    sub_1408dd3e0(0xedf86fab, 0, 0, &local_8);
    return;
}
