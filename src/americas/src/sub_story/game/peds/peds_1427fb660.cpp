#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb660.h"
#include "americas/src/sub_story/game/network/network_140283720.h"

int8_t class_1462f76c0::vf14()
{
    uint8_t v1;

    this->f0xac_8 = this->f0xac_8 | 0x40;
    this->vt->vf15(this);
    v1 = (this->f0xa9_8 << 5) & 0x40;
    this->f0xac_8 = (this->f0xac_8 & 0xbf) | v1;
    return v1;
}
