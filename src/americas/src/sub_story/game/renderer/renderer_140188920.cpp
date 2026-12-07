#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140188920.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1465e61e0::vf13()
{
    uint64_t v1;
    void *v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v1 = sub_144e09620(&local_18);
    if ((uint8_t)v1 != 0) {
        if ((this->f0x50_8 & 1) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (void *)this->f0x20_64;
    return VCALL(v2, 13)(v2);
}
