#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203acf0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

float sub_14203acf0(uint32_t a1, float a2)
{
    struct s_14203acf0_32 *v1;
    uint32_t v2;
    struct s_14203acf0_33 *v3;
    uint128_t v4;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_14203acf0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14203acf0_33 *)v1->f0x11e8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
                v2 = 0;
            } else {
                v4 = (uint128_t)as_u32(a2);
                local_d8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                sub_140e5d3b0(((struct s_140e5d3b0_0 *)(v3)), local_c8, 1, &local_d8);
                v2 = *(uint32_u *)local_c8;
            }
        }
    }
    return as_f32(v2);
}
