#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c68260.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"

void class_146705380::vf16()
{
    uint32_t v1;

    v1 = this->f0x98_32;
    if (v1 != 0) {
        sub_1439e4080(v1);
        this->f0x98_32 = 0;
    }
    return;
}
