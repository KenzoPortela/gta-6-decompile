#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b7480.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355c00.h"

uint64_t class_1465bbd20::sub_1420b7480(uint64_t a2)
{
    uint64_t v1;
    struct s_1420b7480_32 *v2;

    v1 = sub_140355bd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((void *)(a2)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1420b7480_32 *)this->f0x38_64;
    return sub_140355c00(v2->f0x34_32, ((void *)(v2->f0x38_64)), a2);
}
