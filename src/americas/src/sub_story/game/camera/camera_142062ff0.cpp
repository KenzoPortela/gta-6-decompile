#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142062ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"

void class_146517f10::vf33(uint64_t a2, struct s_140003340_34 *a3)
{
    if (a3 != NULL && a3->f0x10_32 == 78) {
        this->f0x557_8 = this->f0x557_8 & 0xef;
    }
    if (this->f0x1b0_64 != 0) {
        sub_1438c2ec0(((struct s_140632300_0 *)(this)));
    }
    if ((uint8_t)sub_140632350(((void *)(this->f0x188_64)), this->f0x358_32) != 0) {
        sub_140b953c0(((struct s_140632300_0 *)(this))); return;
    }
    return;
}
