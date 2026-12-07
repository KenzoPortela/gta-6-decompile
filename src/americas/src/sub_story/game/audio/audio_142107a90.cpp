#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142107a90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

int8_t class_146657060::vf181()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if (this->f0x6a9_8 != 0) {
        v2 = 0;
    } else {
        v3 = sub_1412235e0(v1);
        v2 = (uint32_t)v3 > (uint32_t)sub_145450f20(v1, 2);
    }
    return (v1 != NULL) & v2;
}
