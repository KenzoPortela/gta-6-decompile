#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145566bc0.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/audio/audio_144d9f980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t class_146209120::vf25(void *a2)
{
    struct class_1462fc060 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct class_1462fc060 *)this->f0x20_64;
    v2 = (uint64_t)v1->vt->vf25;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462fc060__vf25), 0)) {
        v3 = ((fn_t)v2)(v1, a2);
    } else {
        v3 = class_1462fc060__vf25(v1, a2);
    }
    if ((uint8_t)v3 == 0) {
        v4 = (void *)sub_144fc99c0(0, 0);
        return VCALL(v4, 25)(v4, a2);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
