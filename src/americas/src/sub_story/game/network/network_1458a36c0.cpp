#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a36c0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

uint64_t class_1463b0070::vf17()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141778ed0(this->f0x158_64, this->f0x3a4_32)));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 60)(v1);
}
