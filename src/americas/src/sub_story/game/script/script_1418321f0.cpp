#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418321f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_140d9a540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466503a0::class_1463ca1c0__vf29_off1()
{
    sub_141832220(this);
    this->sub_140d9a740(((char *)((void *)this)) + 2484);
    return 0;
}

void sub_141832220(struct class_1466503a0 *a1)
{
    float v1, v2, v4, v5, v6, v7;
    bool v3, v8;

    v1 = a1->f0x990_f32;
    if (!(v1 >= 0.0f)) {
        return;
    }
    v2 = a1->f0x98c_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = a1->f0x990_f32;
        v2 = a1->f0x98c_f32;
    }
    v5 = a1->f0x994_f32;
    v6 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(v4 > v2)) {
        if (!(v2 > v4)) {
            return;
        }
        v7 = f32_fma(-v5, v6, v2);
        v8 = !(v4 > v7);
    } else {
        v7 = f32_fma(v5, v6, v2);
        v8 = !(v7 > v4);
    }
    a1->f0x98c_f32 = v7;
    if (!v8) {
        a1->f0x98c_f32 = v4;
    }
    return;
}
