#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d810.h"
#include "americas/src/sub_story/game/peds/peds_142f0d710.h"

float class_1463abda0::vf14(uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        v1 = 0;
    } else if (this->f0x18_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)a2 << 2));
    }
    return as_f32(v1);
}
