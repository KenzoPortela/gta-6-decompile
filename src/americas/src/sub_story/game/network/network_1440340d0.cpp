#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440340d0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_141d268e0.h"
#include "americas/src/sub_story/game/network/network_142319ef0.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"

void class_146568470::vf5()
{
    uint8_t local_12;
    uint8_t local_11;

    sub_142319ef0(&local_11, this->f0x20_64, this->f0x28_16);
    sub_142319ef0(&local_12, this->f0x30_64, this->f0x38_16);
    if ((local_11 & 1) != 0 || (local_12 & 1) != 0) {
        return;
    }
    sub_1419699b0(this, 0); return;
}

uint64_t class_146568470::vf6()
{
    this->vf5();
    return sub_141d268e0((void *)this + 64);
}
