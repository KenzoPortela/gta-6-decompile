#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb660.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355c00.h"

uint64_t class_1465bc000::sub_1420bb660(uint64_t a2)
{
    uint64_t v1;
    struct s_1420bb660_32 *v2;

    v1 = sub_140355bd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((void *)(a2)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1420bb660_32 *)this->f0x38_64;
        return sub_140355c00(v2->f0x34_32, ((void *)(v2->f0x38_64)), a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
