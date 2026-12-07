#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7ce0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"

uint64_t class_1465bba50::sub_1420b7ce0(uint64_t a2)
{
    uint64_t v1;
    struct s_1420b7ce0_32 *v2;

    v1 = sub_140355bd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((void *)(a2)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1420b7ce0_32 *)this->f0x38_64;
    return sub_140355c00(v2->f0x64_32, ((void *)(v2->f0x68_64)), a2);
}
