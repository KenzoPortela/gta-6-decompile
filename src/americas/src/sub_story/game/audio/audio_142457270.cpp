#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457270.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"

double class_1461d8520::vf2(struct s_1400095e0_35 *a2)
{
    uint64_t v1;

    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v1 = a2->f0x20_64;
    this->f0x34_64 = v1;
    return as_f64(v1);
}
