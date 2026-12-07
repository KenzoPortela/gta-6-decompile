#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be4520.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"

uint64_t class_1463d19d0::vf40(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this, a2, a3)   != 0) {
        return 2;
    }
    v1 = (uint32_t)a2;
    v2 = (uint32_t)a3;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this, v1, v2)   != 0) {
        return 3;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf14)(this, v1, v2)   != 0) {
        return 4;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf18)(this, v1, v2)   != 0) {
        v3 = 5;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf20)(this, v1, v2)   != 0) {
        v3 = 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this, v1, v2)   != 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this, v1, v2)   ^ 1) << 1) + 6;
    }
    return v3;
}
