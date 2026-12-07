#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c61380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7500.h"
#include "americas/src/sub_story/game/control/control_144c60ec0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

void class_1467068d0::sub_144c61380(struct s_140202200_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v6, v20;
    struct s_145d9aa60_0 *v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v18;
    uint8_t v5;
    struct s_144c61380_34 *v7;
    struct s_144d9e2f0_0 *v8;
    float v14, v15, v17, v19;
    uint64_t v16;
    uint8_t local_98[37];
    uint64_t local_70;

    v1 = *(uint32_u *)(sub_140bbcd70(this) + 156);
    v2 = (struct s_145d9aa60_0 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return;
    }
    this->sub_140cfe780(__noarg, __noarg, __noarg, (uint64_t)(&v3));
    v4 = this->sub_140cfe800(this->f0x40_32);
    v5 = *(uint8_t *)(this->f0xa0_64 + 16);
    v6 = (rbp & 0xffffffffffffff00) | v5;
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[24] = 0x3f800000;
    *(uint8_t *)&local_98[36] = 0;
    sub_143154980(((struct class_1463cd890 *)(this)), &local_70, 0x41cdde6d, 1);
    v7 = (struct s_144c61380_34 *)local_70;
    if (v7 != NULL) {
        v8 = (struct s_144d9e2f0_0 *)v7->f0x98_64;
        ((void (*)(FD_ANYARGS))sub_1431a7500)(v8 == NULL ? (uint64_t)v8 : (uint64_t)v8 + 56,   &v9);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v7,   &v10);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v11);
        v12 = this->sub_140cfe800(insert128(v10, as_u32(as_f32((uint32_t)v10) - as_f32((uint32_t)v11)), 0, 32));
        v13 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < as_f32((uint32_t)v4)), 0, 32);
        v3 = v_select32x4(v13, v4, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9) + as_f32((uint32_t)v12), as_f32((uint32_t)v3))), 0, 32));
        v14 = f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
    } else {
        v15 = f32_max_x86(0.125f, *(float_u *)(this->f0x8_64 + 84));
        v14 = f32_min_x86(v15, as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
        v13 = insert128(0x3e000000, as_u32(v15), 0, 32);
    }
    *(float_u *)&local_98[4] = v14;
    *(uint32_u *)local_98 = 0;
    v16 = ((uint64_t)v6 & 0xffffffffffffff00) | (v5 ^ 1);
    v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v13));
    v18 = insert128(v4, as_u32(as_f32((uint32_t)v4) / v17), 0, 32);
    *(uint32_u *)&local_98[12] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v17) & v18;
    if (v5 == 0) {
        v19 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v18));
        v20 = (uint32_t)-(int32_t)(0.0f < v19) & as_u32(as_f32((uint32_t)v3) / v19);
    } else {
        v20 = 0xbf800000;
    }
    *(uint32_u *)&local_98[16] = v20;
    *(uint32_u *)&local_98[20] = *(uint32_u *)(this->f0x8_64 + 92);
    *(uint8_t *)&local_98[28] = 3;
    *(uint32_u *)&local_98[32] = 0;
    sub_145d9aa60(v2, a2, ((struct s_140434eb0_2 *)(local_98)), v16, 10);
    return;
}
