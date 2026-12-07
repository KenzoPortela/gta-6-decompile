#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145467700.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0980.h"

int64_t sub_145467700(struct s_145467700_0 *a1, float a2, float a3)
{
    uint16_t v1, v4;
    int32_t v2, v6, v7;
    struct s_145467700_32 *v3;
    uint64_t v5, v13;
    float v8, v9, v10;
    int64_t v11, v14;
    uint128_t v12;

    v1 = a1->f0x8_16;
    if (!(a2 >= 0.0f)) {
        v2 = 0;
        v3 = (struct s_145467700_32 *)a1->f0x0_64;
        v4 = v1;
    } else {
        v3 = (struct s_145467700_32 *)a1->f0x0_64;
        if (v1 == 0) {
            v4 = 0;
            v2 = 0;
        } else {
            v5 = 0;
            do {
                if (!(a2 > *(float_u *)((void *)v3 + (v5 << 3) + 4))) {
                    v4 = v1;
                    v2 = v5;
                    goto L_b7;
                }
                v5 = v5 + 1;
            } while (v1 != v5);
            v2 = v1;
            v4 = v1;
        }
    }
L_b7:
    v6 = (uint32_t)v4 - 1;
    v7 = v2 < v6 ? v2 : v6;
    v8 = *(float_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 3));
    v9 = a3 - as_f32((uint32_t)sub_1450c0a20(a1, v8));
    v10 = v8 + as_f32((uint32_t)sub_1450c0a20(a1, v9));
    v11 = (uint32_t)(v7 < 1 ? v7 : 1);
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v10), (uint128_t)as_u32(v10 - a1->f0x1c_f32), (uint128_t)as_u32(v10));
    v13 = (uint32_t)v7;
    v14 = (uint32_t)(v7 + 1);
    for (;;) {
        if ((int32_t)v13 >= 2) goto continue_1454677b4;
        if (v13 == 1) {
            v14 = v11;
            break;
        }
        return v11;
    continue_1454677b4:
        v14 = (uint32_t)v14 - 1;
        if (!(0.0f >= *(float_u *)((void *)v3 + (v13 << 3) - 8) - as_f32((uint32_t)v12))) {
            v13 = v13 - 1;
        } else {
            break;
        }
    }
    return sub_14082c250(v3, v1, v12, v14);
}
