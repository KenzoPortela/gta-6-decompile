#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b64a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/scene/scene_144f833b0.h"

uint64_t class_146678bd0::vf5(struct s_14005c400_0 *a2)
{
    struct class_146636ac0 *v1;
    struct s_1448b64a0_32 *v2;
    int32_t v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct class_146636ac0 *)this->f0x40_64;
    if ((this->f0x54_8 & 1) != 0) {
        return ((uint64_t)(sub_144f833b0(a2, v1, this->f0x48_64, this->f0x50_32)));
    }
    v2 = (struct s_1448b64a0_32 *)((struct class_146636ac0 *)(v1))->vf24();
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1448b64a0_32 *)v2->f0x8_64;
    v4 = (int64_t)v3 * 464;
    v5 = 0;
    do {
        v6 = ((char *)((void *)v2)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 128) != 0 && *(uint32_u *)(((char *)(v6)) + 136) != 0 && ((uint32_t)*(uint16_u *)(((char *)(v6)) + 448) & 0x809) != 0) {
            return ((uint64_t)(sub_144f833b0(a2, v1, this->f0x48_64, this->f0x50_32)));
        }
        v5 = v5 + 464;
    } while (v4 != v5);
    return (uint64_t)v2;
}
