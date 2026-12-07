#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"

float sub_141711a30(struct class_146660100 *a1, struct s_141711a30_1 *a2, struct s_1413c6710_1 *a3)
{
    uint64_t v1;
    float v2, v3, v5;
    struct s_141711a30_32 *v4;
    uint32_t local_4c;

    sub_140c29de0(&local_4c, a2->f0x9c_32);
    v1 = sub_140c29e20(local_4c);
    if (v1 == 0) {
        v2 = 3000.0f;
        v3 = 500.0f;
    } else {
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) {
            v2 = 3000.0f;
            v3 = 500.0f;
        } else {
            v2 = f32_round_trunc(v4->f0xc4_f32);
            v3 = f32_round_trunc(v4->f0xc0_f32);
        }
    }
    v5 = f32_fma(as_f32((uint32_t)sub_1413c6710(a2, a3)), v2 - v3, v3);
    a1->f0x374_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x378_32 = f32_to_i32_trunc(v5);
    a1->f0x37c_8 = 1;
    return v5 * 0.001f;
}
