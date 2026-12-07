#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144211360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"

void class_1465c0ac0::sub_144211360()
{
    uint32_t v1;

    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint64_u *)(this->f0x38_64 + 4472) = *(uint64_u *)(this->f0x10_64 + ((uint64_t)(v1 - 1) << 3));
    }
    return;
}
