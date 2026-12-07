#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be4310.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"

uint64_t class_1463d19d0::vf16(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2 - 4;
    if (v1 <= 6) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a3 - 12 < 3);
    }
    if ((uint32_t)a2 != 3) {
        return 0;
    }
    return this->vt->vf15(this, a3);
}
