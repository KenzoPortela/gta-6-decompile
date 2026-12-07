#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_14451e4e0.h"
#include "americas/src/sub_story/game/animation/animation_145b55140.h"

void sub_14451e3d0(struct class_146627820 *a1, void *a2, struct s_14451e3d0_2 *a3, uint128_t a4)
{
    struct s_14451e4e0_2 *v1;
    double v2, v3;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0;
    local_48 = 0;
    sub_145b55140(a1, &local_40, &local_48);
    v1 = (struct s_14451e4e0_2 *)local_40;
    if (v1 == NULL) {
        v2 = as_f64((uint64_t)a4) + -0.06;
        *(double_u *)a2 = v2;
        return;
    }
    v3 = as_f64(local_48);
    if (0.0 >= v3) {
        v2 = as_f64((uint64_t)a4) + -0.06;
        *(double_u *)a2 = v2;
        return;
    }
    if (a3->f0x4_32 == 0) {
        a4 = (uint128_t)as_u64(v3 + as_f64((uint64_t)a4));
    } else {
        if ((uint8_t)sub_14451e4e0(a1, a2, v1, v3, (uint64_t)a4, a3) == 0) {
            v2 = 0.0;
            *(double_u *)a2 = v2;
            return;
        }
        a4 = *(uint64_u *)a2;
    }
    v2 = as_f64((uint64_t)a4) + -0.06;
    *(double_u *)a2 = v2;
    return;
}
