#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140209de0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

int8_t sub_140209de0(struct class_1465fb670 *a1, float a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    float v4;
    uint8_t local_48[32];

    v1 = a1->f0xb0_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (void *)a1->vt->vf39(a1);
    VCALL(v2, 70)(v2, local_48);
    v3 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
    v4 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) * (a2 * as_f32((uint32_t)v3)), 0.00020002f, -0.00010001f);
    a1->f0x2b8_f32 = v4;
    if (__builtin_expect(!!(!(0.1f > v4)), 0)) {
        if (__builtin_expect(!!(0.3f > v4), 0)) {
            a1->f0x2bc_8 = 1;
        } else if (0.5f > v4) {
            a1->f0x2bc_8 = 2;
        } else if (0.7f > v4) {
            a1->f0x2bc_8 = 3;
        } else if (0.9f > v4) {
            a1->f0x2bc_8 = 4;
        } else {
            a1->f0x2bc_8 = 5;
        }
    } else {
        a1->f0x2bc_8 = 0;
    }
    return v1 != 0;
}
