#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140657000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1411adf20.h"

void class_14647d310::vf1(uint64_t a2, struct class_146657060 *a3)
{
    uint8_t v1;

    v1 = this->f0xc_8;
    if (__builtin_expect(!!(this->f0xd_8 == 1), 0)) {
        sub_1411adf20(a3, ((char *)((void *)this)) + 8, v1); return;
    }
    sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v1); return;
}
