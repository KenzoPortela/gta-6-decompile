#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212d790.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void sub_14212d790(struct class_146697e90 *a1, struct s_144efb860_0 *a2, uint8_t a3)
{
    struct s_14212d790_32 *v1;
    void *v2;
    uint64_t v3;
    bool v4;
    uint32_t v5;
    float v6, v7;

    v1 = (struct s_14212d790_32 *)a1->f0x20_64;
    v2 = (void *)sub_144f62370(a2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 31))(v2)   == 0) {
        VCALL(v2, 35)(v2);
    }
    if (a1->f0x574_8 != 1 || (a1->f0x569_8 & 0x10) != 0) {
        v3 = 2032;
    } else {
        v3 = 2028;
    }
    v4 = !(a1->f0x524_f32 > v1->f0x7e4_f32);
    if (v4) {
        v5 = 0;
    } else {
        v5 = v1->f0x7e0_32;
    }
    v6 = v1->f0x7d8_f32;
    if (v4) {
        v7 = v6;
    } else {
        v7 = v6 + v1->f0x7dc_f32;
    }
    if (!(a1->f0x530_f32 > v7) && (int32_t)a1->f0x528_32 < (int32_t)(v5 + *(uint32_u *)((void *)v1 + v3))) {
        if (a3 == 0) {
            if (a1->f0x540_f32 > v1->f0x7ac_f32) {
                return;
            }
        }
    }
    return;
}
