#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc7fe0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/frontend/frontend_145870840.h"

uint64_t class_146547000::sub_143dc7fe0()
{
    uint64_t v1;

    v1 = sub_1408a62e0(this->f0x18_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return this->sub_145870880();
    }
    return v1;
}
