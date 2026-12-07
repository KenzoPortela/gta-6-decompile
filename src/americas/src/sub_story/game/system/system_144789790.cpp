#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144789790.h"
#include "americas/src/sub_story/game/physics/physics_1400c4610.h"

uint128_t class_1466774f0::vf19(int32_t a2)
{
    uint8_t v1;
    uint128_t v2, v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((this->f0xd0_8 & 1) == 0) {
            return 0x3f800000;
        }
        return 0;
    }
    v1 = *(uint8_t *)(((char *)((void *)this)) + a2 + 208) & 3;
    v2 = (uint128_t)this->f0xe0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v1 == 2) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    if (v1 != 0) {
        v2 = v3;
    }
    return v2;
}
