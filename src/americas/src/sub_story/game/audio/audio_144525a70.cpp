#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144525a70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void class_1466263c0::vf26()
{
    struct s_144525a70_32 *v1;
    uint128_t local_28;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (struct s_144525a70_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        if (v1->f0x63_8 == 0 && v1->f0x61_8 == 0 && v1->f0x62_8 == 0) {
            local_28 = 0;
            local_18 = 0xffffffff00000000;
            local_10 = 0;
            sub_1401272f0(v1);
        }
    }
    this->f0x4b8_64 = 0;
    sub_144ddab30(((char *)((void *)this)) + 1120);
    return;
}
