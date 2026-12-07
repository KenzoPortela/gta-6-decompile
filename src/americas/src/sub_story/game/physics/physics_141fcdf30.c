#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fcdf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_141fcdf30(struct class_1462e6510 *a1)
{
    uint32_t v1, v2, v3, v16, v18, v19, v22;
    uint64_t v4, v21;
    uint128_t v5, v6, v7, v8, v9, v10, v15;
    float v11, v12, v13, v17;
    bool v14;
    struct s_141fcdf30_32 *v20;
    void *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint8_t local_58[32];

    v1 = a1->f0x9c_32;
    v2 = v1 & 0x1ffff;
    if (v2 >= *(uint32_u *)&g_147c1cc64) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_147c1cc68 + ((uint64_t)v2 << 2));
    if (v3 == -1) {
        return;
    }
    v4 = *(uint64_u *)&g_147c1cc50 + (uint64_t)*(uint8_t *)&g_147c1cc58 * 40;
    if (*(uint32_u *)(*(uint16_u *)(v4 + 24) + (*(uint32_u *)(v4 + 20) * (uint64_t)v3 + *(uint64_u *)(v4 + 8))) != v1) {
        return;
    }
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_58);
    v5 = *(uint128_t *)local_58;
    v6 = *(uint128_t *)&local_58[16];
    v7 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11;
    v14 = 1.1754944e-38f <= v11;
    v15 = sub_1400f0f10(a1, 0);
    v16 = a1->f0x9c_32;
    v17 = (float)(int32_t)(uint32_t)a1->f0x88_16;
    v18 = (uint32_t)a1->f0x96_16 & 0xf;
    v19 = v16 & 0x1ffff;
    if (v19 >= *(uint32_u *)&g_147c1cc64) {
        v20 = *(ptr_u *)&g_147c1cc50;
        v21 = v20->f0x4_32;
    } else {
        v22 = *(uint32_u *)(*(uint64_u *)&g_147c1cc68 + ((uint64_t)v19 << 2));
        v20 = *(ptr_u *)&g_147c1cc50;
        if (v22 == -1) {
            v21 = v20->f0x4_32;
        } else {
            v23 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc58 * 40;
            if (*(uint32_u *)(*(uint16_u *)(v23 + 24) + (*(uint32_u *)(v23 + 20) * (uint64_t)v22 + *(uint64_u *)(v23 + 8))) != v16) {
                v21 = v20->f0x4_32;
            } else {
                v21 = v22;
            }
        }
    }
    v24 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc59 * 40;
    *(uint32_u *)(*(uint16_u *)(v24 + 26) + (*(uint32_u *)(v24 + 20) * v21 + *(uint64_u *)(v24 + 8))) = v8;
    v25 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5a * 40;
    *(uint32_u *)(*(uint16_u *)(v25 + 28) + (*(uint32_u *)(v25 + 20) * v21 + *(uint64_u *)(v25 + 8))) = (uint32_t)(v8 >> 32);
    v26 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5b * 40;
    *(uint32_u *)(*(uint16_u *)(v26 + 30) + (*(uint32_u *)(v26 + 20) * v21 + *(uint64_u *)(v26 + 8))) = (uint32_t)(v8 >> 64);
    v27 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5c * 40;
    *(float_u *)(*(uint16_u *)(v27 + 32) + (*(uint32_u *)(v27 + 20) * v21 + *(uint64_u *)(v27 + 8))) = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
    v28 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5d * 40;
    *(uint32_u *)(*(uint16_u *)(v28 + 34) + (*(uint32_u *)(v28 + 20) * v21 + *(uint64_u *)(v28 + 8))) = (uint32_t)-(int32_t)v14 & as_u32(v13);
    v29 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5e * 40;
    *(float_u *)(*(uint16_u *)(v29 + 36) + (*(uint32_u *)(v29 + 20) * v21 + *(uint64_u *)(v29 + 8))) = v17;
    v30 = (void *)v20 + (uint64_t)*(uint8_t *)&g_147c1cc5f * 40;
    *(uint32_u *)(*(uint16_u *)(v30 + 38) + (*(uint32_u *)(v30 + 20) * v21 + *(uint64_u *)(v30 + 8))) = v18;
    return;
}
