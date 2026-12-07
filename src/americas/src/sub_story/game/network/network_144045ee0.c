#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045ee0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/network/network_144045e00.h"
#include "americas/src/sub_story/game/network/network_144045ea0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac290.h"

void sub_144045ee0(struct s_144045ee0_0 *a1, uint128_t a2)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_144045f40(a1, a2); return;
    }
    if (v1 == 1) {
        sub_144045f00(a1, a2); return;
    }
    return;
}

void sub_144045f00(struct s_144045f00_0 *a1, float a2)
{
    void *v1;
    float v2, v3;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)v1;
    }
    v3 = a2 + a1->f0x2c_f32;
    a1->f0x2c_f32 = v3;
    if (!(v3 >= v2)) {
        sub_144045ea0(a1); return;
    }
    a1->f0x2c_f32 = v2;
    a1->f0x28_32 = 3;
    sub_144045ea0(a1); return;
}

void sub_144045f40(struct s_144045f40_0 *a1, float a2)
{
    float v1;
    struct s_144045f40_32 *v2;
    uint32_t v3;

    v1 = a1->f0x2c_f32 - a2;
    a1->f0x2c_f32 = v1;
    if (__builtin_expect(!!(0.0f >= v1), 0)) {
        a1->f0x2c_32 = 0;
        v2 = (struct s_144045f40_32 *)a1->f0x8_64;
        if ((uint8_t)sub_1456ac290(v2->f0x0_32) == 0) {
            v3 = 0;
        } else {
            sub_14231fbb0(a1->f0x0_64, v2);
            v3 = 1;
        }
        a1->f0x28_32 = v3;
    }
    sub_144045ea0(a1); return;
}
