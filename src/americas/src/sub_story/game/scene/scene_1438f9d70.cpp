#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438f9d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_141346880.h"

uint64_t class_14651c380::vf86(struct s_14001b020_1 *a2)
{
    uint32_t v1, v3;
    struct s_141346b20_0 *v2;
    uint8_t local_10[12];

    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        v2 = (struct s_141346b20_0 *)(uint64_t)v1;
    } else {
        v2 = (struct s_141346b20_0 *)this->f0x48_64;
        if (((v2 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            v3 = a2->f0x8_32;
            *(uint64_u *)local_10 = a2->f0x0_64;
            *(uint32_u *)&local_10[8] = v3;
            v2 = (struct s_141346b20_0 *)sub_141346b20(v2, ((struct class_146208640 *)(this)), ((struct s_141346b20_2 *)(local_10)));
        }
    }
    return (uint64_t)v2;
}
