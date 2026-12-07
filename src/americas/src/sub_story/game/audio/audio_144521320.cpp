#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144521320.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_140643d90.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/animation/animation_14451e3d0.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

int8_t class_146628430::vf8()
{
    struct s_144521320_32 *v1, *v10;
    uint32_t v2, v3, v9, v13, v23;
    struct s_144521320_33 *v4;
    uint64_t v5, v7, v12, v14, v18;
    struct s_144521320_34 *v6;
    double v8, v19, v20;
    uint128_t v11, v15, v17;
    struct s_1405dbe70_0 *v16;
    struct s_1401179a0_0 *v21;
    bool v22;
    uint8_t local_b8[36];
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];

    v1 = (struct s_144521320_32 *)this->f0x18_64;
    v2 = v1->f0x1_32;
    sub_144dd3330(((void *)(v1->f0x3c_32)), &local_74);
    v3 = local_74;
    v4 = (struct s_144521320_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 16);
    v5 = *(uint64_u *)&g_14ab5cdf8;
    if (v4 != NULL) {
        v6 = (struct s_144521320_34 *)sub_1409c9040(((struct s_1409c9040_0 *)(v5)), v4->f0x8_32);
        if (v6 != NULL) goto L_b3;
    }
    v6 = (struct s_144521320_34 *)sub_140643d90(((struct s_140240e40_0 *)(v5)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v6 == NULL) {
        return 0;
    }
L_b3:
    v7 = sub_1451d3c40(v6->f0x8_16);
    if (v7 == 0) {
        return 0;
    }
    v8 = *(double_u *)v7;
    v9 = v2 & 3;
    if (v9 != 1) {
        v10 = (struct s_144521320_32 *)this->f0x18_64;
        if (v10->f0x1c_32 == 0) {
            v11 = (uint128_t)as_u64(v8 + (double)v10->f0x14_f32);
        } else {
            *(uint32_u *)local_70 = 2;
            v12 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v10)) + (v12 << 2) + 32))), &local_84);
                v13 = local_84;
                v14 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(2), v13, 121,   &v15)));
                *(uint64_u *)(local_b8 + (v12 << 3) + 80) = v14;
                v12 = v12 + 1;
                v10 = (struct s_144521320_32 *)this->f0x18_64;
            } while (v12 < v10->f0x1c_32);
            v16 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
            *(uint32_u *)&local_70[4] = v12;
            local_80 = 0;
            v17 = insert128(v15, as_u64((double)v10->f0x14_f32), 0, 64);
            *(uint32_u *)&local_b8[32] = v10->f0x18_8;
            ((void (*)(FD_ANYARGS))sub_14451e3d0)(v16, &local_80, local_70, v17,   &v18);
            if ((uint8_t)v18 == 0) {
                return 0;
            }
            v19 = as_f64(local_80);
            v20 = v19 - as_f64((uint64_t)sub_14451e470(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))));
            v11 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v20), (uint128_t)as_u64(v20 + v8), (uint128_t)as_u64(v8));
        }
    } else {
        v21 = (struct s_1401179a0_0 *)sub_145103000(v6);
        if (v21 == NULL) {
            v11 = (uint128_t)as_u64(v8);
        } else {
            v11 = sub_1401179a0(v21);
            if (!(as_f64((uint64_t)v11) > 0.0)) {
                v11 = *(uint64_u *)v7;
            }
        }
    }
    v22 = v9 == 1;
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x18_64 + 56))), &local_78);
    v23 = local_78;
    sub_142461e60(v6, v11, v22, ((struct s_14005d3e0_43 *)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v23, 22))));
    return 1;
}
