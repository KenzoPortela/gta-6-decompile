#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int8_t class_14620c9c0::vf76()
{
    uint8_t v1;

    v1 = (uint8_t)this->vf8() ^ 1;
    return v1;
}

int32_t class_14620c9c0::vf8()
{
    uint64_t rax;

    if (__builtin_expect(!!(this->f0xec_8 != 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_144db7780(this->f0xe4_32, *(uint32_u *)&g_14abbef40);
}
