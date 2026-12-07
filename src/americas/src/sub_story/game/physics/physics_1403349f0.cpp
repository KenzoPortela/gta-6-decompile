#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403349f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_140334a50.h"

void class_14667cfd0::vf5(void *a2)
{
    uint8_t v1, v2;
    uint128_t local_38;
    uint32_t local_28;

    if ((this->f0x1bd_8 & 8) != 0) {
        v1 = this->f0x38c_8;
        v2 = this->f0x38d_8;
        local_38 = *(uint128_t *)(((char *)((void *)this)) + 912);
        sub_140334a50(v1, v2, &local_28, a2, ((uint64_t)(&local_38)));
        this->f0x3f8_32 = local_28;
    }
    return;
}
