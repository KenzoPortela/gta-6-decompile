#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6450.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/control/control_1409d0fd0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173200.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

void sub_1420f6450(struct class_146627e80 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v16, *v17, *v20, *v21, *v24, *v25, *v28, *v29, *v32, *v33,
        *v36;
    uint64_t v2, v4, v6, v8, v10, v12, v15, v19, v23, v27, v31, v35, v39;
    float v14, v18, v22, v26, v30, v34, v37, v38;
    uint8_t local_288[256];
    uint8_t local_188[16];
    uint8_t local_178[96];
    uint8_t local_108[32];

    v1 = (void *)a1 + 1516;
    if (sub_144da31b0(v1) == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)v2 >= *(uint32_u *)(sub_144da31b0(v1) + 388)) break;
        v3 = (void *)sub_1443d31c0(sub_144da31b0(v1), (uint32_t)v2);
        if (v3 == NULL) {
            v2 = (uint32_t)v2 + 1;
        } else {
            sub_140b5f6e0(local_288);
            *(uint32_u *)&local_178[48] = 0;
            if (a1->f0x644_32 != 0) {
                v4 = 0;
                do {
                    sub_14452a2d0(*(uint64_u *)(a1->f0x648_64 + (v4 << 3)), local_288, (uint32_t)v2);
                    v4 = v4 + 1;
                } while (v4 < a1->f0x644_32);
            }
            v2 = (uint32_t)v2 + 1;
            sub_145373ee0(local_108, "Stem_%02d_LeftVolume", v2);
            v5 = (void *)sub_144da31b0(v1);
            sub_1409d14c0(local_188, 0);
            v6 = sub_144fc21d0(local_108, 0);
            VCALL(v5, 3)(v5, (uint32_t)v6);
            sub_145373ee0(local_108, "Stem_%02d_LeftPan", v2);
            v7 = (void *)sub_144da31b0(v1);
            sub_1409d1540(local_188, 0);
            v8 = sub_144fc21d0(local_108, 0);
            VCALL(v7, 3)(v7, (uint32_t)v8);
            sub_145373ee0(local_108, "Stem_%02d_RightVolume", v2);
            v9 = (void *)sub_144da31b0(v1);
            sub_1409d14c0(local_188, 1);
            v10 = sub_144fc21d0(local_108, 0);
            VCALL(v9, 3)(v9, (uint32_t)v10);
            sub_145373ee0(local_108, "Stem_%02d_RightPan", v2);
            v11 = (void *)sub_144da31b0(v1);
            sub_1409d1540(local_188, 1);
            v12 = sub_144fc21d0(local_108, 0);
            VCALL(v11, 3)(v11, (uint32_t)v12);
            sub_145373ee0(local_108, "Stem_%02d_LeftHPFCutoff", v2);
            v13 = (void *)sub_144da31b0(v1);
            v14 = *(float_u *)&local_178[52];
            if (v14 > 0.0f) {
                exp2f(f32_fma(11.513367f, v14, -11.513367f));
            }
            v15 = sub_144fc21d0(local_108, 0);
            v16 = *(ptr_u *)v13;
            VTCALL(v16, 3)(v13, (uint32_t)v15, v16);
            sub_145373ee0(local_108, "Stem_%02d_RightHPFCutoff", v2);
            v17 = (void *)sub_144da31b0(v1);
            v18 = *(float_u *)&local_178[56];
            if (v18 > 0.0f) {
                exp2f(f32_fma(11.513367f, v18, -11.513367f));
            }
            v19 = sub_144fc21d0(local_108, 0);
            v20 = *(ptr_u *)v17;
            VTCALL(v20, 3)(v17, (uint32_t)v19, v20);
            sub_145173180(v3, *(uint32_u *)&local_178[60]);
            sub_1404a7e20(v3, *(uint32_u *)&local_178[64]);
            sub_145173200(v3, local_178);
            sub_145373ee0(local_108, "Stem_%02d_LeftNotchCutoff", v2);
            v21 = (void *)sub_144da31b0(v1);
            v22 = *(float_u *)&local_178[84];
            if (v22 > 0.0f) {
                exp2f(f32_fma(11.513367f, v22, -11.513367f));
            }
            v23 = sub_144fc21d0(local_108, 0);
            v24 = *(ptr_u *)v21;
            VTCALL(v24, 3)(v21, (uint32_t)v23, v24);
            sub_145373ee0(local_108, "Stem_%02d_RightNotchCutoff", v2);
            v25 = (void *)sub_144da31b0(v1);
            v26 = *(float_u *)&local_178[88];
            if (v26 > 0.0f) {
                exp2f(f32_fma(11.513367f, v26, -11.513367f));
            }
            v27 = sub_144fc21d0(local_108, 0);
            v28 = *(ptr_u *)v25;
            VTCALL(v28, 3)(v25, (uint32_t)v27, v28);
            sub_145373ee0(local_108, "Stem_%02d_LeftLPFCutoff", v2);
            v29 = (void *)sub_144da31b0(v1);
            v30 = *(float_u *)&local_178[68];
            if (v30 > 0.0f) {
                exp2f(f32_fma(11.513367f, v30, -11.513367f));
            }
            v31 = sub_144fc21d0(local_108, 0);
            v32 = *(ptr_u *)v29;
            VTCALL(v32, 3)(v29, (uint32_t)v31, v32);
            sub_145373ee0(local_108, "Stem_%02d_RightLPFCutoff", v2);
            v33 = (void *)sub_144da31b0(v1);
            v34 = *(float_u *)&local_178[72];
            if (v34 > 0.0f) {
                exp2f(f32_fma(11.513367f, v34, -11.513367f));
            }
            v35 = sub_144fc21d0(local_108, 0);
            v36 = *(ptr_u *)v33;
            VTCALL(v36, 3)(v33, (uint32_t)v35, v36);
            sub_145173100(v3, *(uint32_u *)&local_178[76]);
            sub_1404a7e40(v3, *(uint32_u *)&local_178[80]);
            v37 = *(float_u *)&local_178[48];
            v38 = as_f32((as_u32(v37) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v37), insert128(__clobbered_xmm4, as_u32(f32_fma(v38, f32_fma(v38, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v37) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            sub_1404a8020(v3, local_288);
            sub_140b9a460(v3, 1.0f, *(uint32_u *)&local_178[92]);
            *(uint32_u *)&local_178[36] = 0;
            v39 = *(uint64_u *)&local_178[40];
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
        }
    }
    return;
}
