#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t sub_140695ec0(struct s_140695ec0_0 *a1)
{
    struct s_140695ec0_32 *v1;
    uint8_t v2;
    uint128_t v3;
    struct s_140695ec0_33 *v4;

    v1 = (struct s_140695ec0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v3);
        v4 = (struct s_140695ec0_33 *)v1->f0x20_64;
        v2 = v4->f0x78_f32 >= as_f32((uint32_t)v3);
    }
    return v2;
}
