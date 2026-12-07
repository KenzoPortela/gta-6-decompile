#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/animation/animation_1420c2aa0.h"
#include "americas/src/sub_story/game/text/text_1442ff710.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_1465c88a0::vf4()
{
    struct s_145e08f80_32 *v1;
    uint32_t v2, v6, v8;
    uint64_t v3, v4, v7, v10, v13;
    struct s_145e08f80_33 *v5;
    int32_t v9;
    struct s_145e08f80_34 *v11;
    uint128_t v12;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_145e08f80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 16) != 0x45497c0d) {
        return;
    }
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = sub_1450e52e0(((void *)(v3 + 16)), 187);
    if ((uint32_t)v4 == 0) {
        return;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 187)   > 499) {
        return;
    }
    v5 = (struct s_145e08f80_33 *)this->f0x8_64;
    if (v5->f0x1c_8 != 1) {
        v6 = v5->f0x14_32;
    } else {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = v5->f0x14_32;
        v9 = v5->f0x18_32 - v8;
        v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v6 = f32_to_i32_trunc((float)v9 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff)) + v8;
    }
    this->f0x48_32 = v6;
    v11 = (struct s_145e08f80_34 *)sub_14523f890(((void *)(this->f0x10_64)));
    *(ptr_u *)local_78 = (void *)sub_1420c2aa0;
    *(uint32_u *)&local_78[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), this, 0, local_78, 16);
    *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
    v12 = *(uint128_u *)local_40;
    v13 = *(uint64_u *)&local_40[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
    *(uint64_u *)&local_68[24] = v13;
    *(uint128_u *)local_68 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(v11->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), v5->f0x20_32, local_68, 1);
    return;
}
