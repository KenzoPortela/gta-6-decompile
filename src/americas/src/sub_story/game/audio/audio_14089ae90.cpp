#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14089ae90.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"

int32_t class_1461ced80::vf4(uint32_t a2)
{
    uint32_t local_a4;
    uint8_t local_a0[16];

    sub_144d9edb0(this->f0x8_32, &local_a4, a2);
    sub_1454067b0(local_a0, local_a4);
    return (uint32_t)*(uint16_u *)(*(uint64_u *)&local_a0[8] + 78) << 12;
}
