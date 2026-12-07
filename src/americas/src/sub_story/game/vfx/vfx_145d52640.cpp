#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_143329bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct class_1463ec2c0 *class_1463ec2c0::ctor()
{
    struct s_145d52640_32 *v1;
    uint128_t local_38;
    uint8_t local_28[12];

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec2c0_vtbl *)((void *)&g_1463ec2c0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, local_28);
            this->f0x10_32 = *(uint32_u *)&local_28[8];
            this->f0x14_8 = 1;
            this->f0x15_8 = (*(uint8_t *)(sub_144e63d10(v1->f0x9c_32) + 564) >> 6) & 1;
        }
    }
    this->f0x8_8 = 1;
    return this;
}
