#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145566b50.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_146209120::vf24(uint64_t a2)
{
    struct class_1462fc060 *v1;
    uint64_t v2, v3, v5;
    struct class_146187fe0 *v4;

    v1 = (struct class_1462fc060 *)this->f0x20_64;
    v2 = (uint64_t)v1->vt->vf24__purecall;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146187fe0__vf24), 0)) {
        v3 = ((fn_t)v2)(v1, a2);
    } else {
        v3 = class_146187fe0__vf24((struct class_146187fe0 *)v1, a2);
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct class_146187fe0 *)sub_144fc99c0(0, 0);
    v5 = (uint64_t)v4->vt->vf24__purecall;
    if (v5 != (uint64_t)class_146187fe0__vf24) {
        return ((fn_t)v5)(v4, a2);
    }
    return class_146187fe0__vf24(v4, a2);
}
