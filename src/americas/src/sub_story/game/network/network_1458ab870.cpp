#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ab870.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint128_t class_146635af0::vf6(uint32_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v2;

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf22(this);
    }
    v1 = this->f0x70_64;
    if (v1 != 0) {
        v2 = a2;
        if (__builtin_expect(!!(v1 <= v2), 0)) {
            return 0;
        }
        return insert128(xmm0, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(this->f0x68_64 + v2 * 12 + 10) * 0.05f), 0, 32);
    }
    return this->vt->vf22(this);
}
