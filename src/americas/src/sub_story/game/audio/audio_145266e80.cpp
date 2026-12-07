#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145266e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t class_146544f20::vf13()
{
    return sub_145266e90(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32);
}

int32_t sub_145266e90(struct s_144e25680_0 *a1, int32_t a2)
{
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0 || *(uint8_t *)&local_28[32] != 0) {
        return 0;
    }
    return sub_144e254e0(((struct class_146208640 *)(*(uint64_u *)local_28)), *(uint32_u *)&local_28[16]);
}
