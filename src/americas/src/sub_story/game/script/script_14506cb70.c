#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506cb70.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14506cbf0.h"
#include "americas/src/sub_story/game/text/text_145f189f0.h"

float sub_14506cb70(struct s_14506cb70_0 *a1)
{
    uint64_t v1, v2;
    struct s_14506cb70_32 *v3;
    float v4, v5;

    v1 = *(uint64_u *)(a1->f0x0_64 + 480);
    if (v1 != (uint64_t)class_146628eb0__vf60) {
        v2 = ((fn_t)v1)(a1, class_146628eb0__vf60);
    } else {
        v3 = (struct s_14506cb70_32 *)a1->f0x690_64;
        if (v3 == NULL) {
            v2 = 2;
        } else {
            v2 = v3->f0x54_8;
        }
    }
    v4 = (float)(int32_t)v2;
    if ((uint8_t)sub_14506cbf0(a1->f0xa2_16) != 0) {
        v5 = 1.0f;
    } else {
        v5 = 0.0f;
    }
    return f32_min_x86(v5 + v4, 4.0f);
}
