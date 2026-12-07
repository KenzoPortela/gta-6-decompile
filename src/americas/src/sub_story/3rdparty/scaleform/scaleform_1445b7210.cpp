#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b7210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t class_146634ce0::vf20(struct s_140725550_2 *a2)
{
    float v1, v3, v5, v6, v8, v9;
    uint8_t v2;
    bool v4, v7, v10;
    uint128_t v11, v12;
    uint32_t v13;
    uint8_t local_38[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_38);
    v1 = a2->f0x0_f32;
    v2 = 1;
    v3 = *(float_u *)local_38;
    v4 = f32_unordered(v1, v3);
    if (!f32_lessgreater(v1, v3) && !v4) {
        v5 = a2->f0x8_f32;
        v6 = *(float_u *)&local_38[8];
        v7 = f32_unordered(v5, v6);
        if (!f32_lessgreater(v5, v6) && !v7) {
            v8 = a2->f0x4_f32;
            v9 = *(float_u *)&local_38[4];
            v10 = f32_unordered(v8, v9);
            if (!f32_lessgreater(v8, v9) && !v10) {
                v2 = *(float_u *)&local_38[12] != a2->f0xc_f32;
            }
        }
    }
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf20(a2);
    v11 = a2->f0x8_64;
    v12 = v_fcmp_ugt32x4(v11, (uint128_t)a2->f0x0_64);
    v13 = ((~v_shuffle32x4(v12, v12, 0, 0, 5, 5) & v_eq32x4(v11, v11) & u128(0x8000000000000000, 0x8000000000000000)) == 0) | ((uint32_t)this->f0x6a_16 & 0xfffffffe);
    this->f0x6a_16 = v13;
    if (v2 == 0) {
        return v13;
    }
    return this->vt->vf21(this);
}
