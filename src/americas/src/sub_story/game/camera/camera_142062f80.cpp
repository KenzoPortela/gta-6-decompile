#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142062f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"

int32_t class_146517f10::vf14()
{
    struct s_14048d110_0 *v1;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14048d110_0 *)this->f0x10_64;
    this->f0x34f_8 = 0;
    local_18 = 0;
    local_20 = 0;
    if ((uint8_t)sub_140af4c40(v1, &local_18, &local_20) != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        if ((uint8_t)sub_14048d110(v1, ((struct s_14048d110_1 *)(local_18)), local_20, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
            this->f0x34f_8 = 1;
        }
    }
    return 0;
}
