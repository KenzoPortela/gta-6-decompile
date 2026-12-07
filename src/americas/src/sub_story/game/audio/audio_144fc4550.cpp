#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"

uint128_t class_1461da120::vf18()
{
    double v1;
    uint128_t v2;

    v1 = this->f0x350_f64;
    v2 = sub_144fc4590(((struct s_1400e0280_47 *)(this->f0x328_64)), v1);
    if (v1 > as_f64((uint64_t)v2)) {
        v2 = (uint128_t)as_u64(v1);
    }
    return v2;
}

uint128_t sub_144fc4590(struct s_144fc4590_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        a2 = insert128(a2, as_u64(as_f64((uint64_t)a2) - (double)a1->f0x18_f32), 0, 64);
    }
    return a2;
}
