#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534660.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

int32_t class_1466295a0::vf59()
{
    uint64_t rdi;
    uint64_t v1, v4;
    struct s_144534660_32 *v2;
    uint32_t v3, v5;
    struct s_144534660_33 *v6;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    if ((uint8_t)sub_1453f62a0(this->f0x120_8) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_144534660_32 *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x745d93dc);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = v2->f0x6c_32;
    if (v3 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = 0;
    v1 = 0;
    v5 = v3;
    do {
        v6 = ((struct s_140253c20_33 *)(*(ptr_u *)(v2->f0x70_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b8;
        local_5c = 0x1ffff;
        local_64 = 0;
        local_60 = 0;
        sub_144ec37c0(local_58);
        if (sub_140254930(local_58, &local_5c, &local_64, &local_60) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (v6->f0xf0_32 == local_64));
        }
        v5 = v2->f0x6c_32;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
