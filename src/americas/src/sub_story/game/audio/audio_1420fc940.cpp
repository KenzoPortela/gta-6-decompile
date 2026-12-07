#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420fc940.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"

uint64_t class_14662a160::vf29()
{
    void *v1;
    uint128_t v2;
    float v3;
    uint64_t v4, v7;
    struct s_1420fc940_34 *v5, *v8;
    struct s_1454c7be0_0 *v6;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = ((char *)((void *)this)) + 160;
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 20))), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_3c);
    local_38 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_38, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v2);
    v3 = f32_sqrt(as_f32((uint32_t)v2));
    this->f0xe0_f32 = v3;
    this->f0xe4_f32 = v3;
    v4 = this->f0x48_64 + 30;
    *(uint16_u *)v4 = *(uint16_u *)v4 | 0x200;
    v5 = (struct s_1420fc940_34 *)this->f0x40_64;
    v6 = (struct s_1454c7be0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0x99896358);
    if (v6 != NULL) {
        this->f0x101_16 = 256;
        v7 = sub_1454c7be0(v6);
        this->f0x100_8 = v7;
    } else {
        v8 = (struct s_1420fc940_34 *)this->f0x40_64;
        v7 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v8, 44)(v8))), 0xc0ecdc9a)));
        if (v7 != 0) {
            this->f0x102_8 = 0;
            this->f0x100_16 = 256;
        }
    }
    return v7;
}
