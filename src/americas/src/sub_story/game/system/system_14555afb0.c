#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555afb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_144e96360.h"
#include "americas/src/sub_story/game/system/system_145eb16d0.h"
#include "americas/src/sub_story/game/physics/physics_145f2c7f0.h"

uint64_t class_146187c20__vf25(struct class_146187c20 *self, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;

    v1 = (uint64_t)self->vt->vf24__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461dcb80__vf24), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1466e2290__vf24), 0)) {
            if (v1 == (uint64_t)class_1461883a0__vf24) {
                return ((int8_t (*)(FD_ANYARGS))class_1461883a0__vf24)((struct class_1461883a0 *)self, a2, 0);
            }
            return ((fn_t)v1)(self, a2, class_1461883a0__vf24);
        }
        v2 = self->f0x20_64;
        v1 = v2 + self->f0x28_64;
        v3 = v2 <= a2;
        v4 = v1 <= a2;
    } else {
        v3 = self->f0x28_64 <= a2;
        v4 = self->f0x30_64 <= a2;
    }
    return (v1 & 0xffffffffffffff00) | (!v4 & v3);
}
