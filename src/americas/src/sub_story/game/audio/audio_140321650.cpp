#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140321650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_140320dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451db0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"

uint64_t class_1465c7250::vf5(struct s_140001440_32 *a2)
{
    uint128_t v1;

    sub_1451db2e0(((struct class_1465c7490 *)(this)), a2);
    ((struct s_1451db5b0_16 * (*)(FD_ANYARGS))sub_1451db5b0)(this->f0xc_32, this->f0x10_64, 0x7e6f02d5, 0, 0,   &v1);
    sub_140321710(a2->f0x9c_32, 0xbc4f021a, -0.1f > as_f32((uint32_t)v1));
    sub_140321710(a2->f0x9c_32, 0xc2b8f20d, as_f32((uint32_t)v1) > 0.1f);
    sub_140321710(a2->f0x9c_32, 0x965993e1, this->f0x29_8);
    sub_140321710(a2->f0x9c_32, 0x28a7b42e, this->f0x2a_8);
    return sub_140321710(a2->f0x9c_32, 0xc7913050, this->f0x2b_8);
}

uint64_t sub_140321710(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = a3;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v1 = sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), a2, &local_9, 2);
    }
    return v1;
}
