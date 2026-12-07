#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be41b0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"

uint64_t class_1463d19d0::vf7(uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)(a2 - 4) > 6), 0)) {
        if ((uint32_t)a2 == 3) {
            return this->vt->vf29(this, a3);
        }
    } else if (a3 <= 14) {
        v1 = (uint32_t)0x4448 >> ((uint8_t)a3 & 0x1f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
