#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b4f0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

void class_14631fbe0::vf5(uint32_t a2)
{
    if (this->f0x10_64 != 0) {
        if (a2 != -1) {
            this->f0x24_32 = a2;
            if (a2 < 0xfffffffe) {
                sub_141b4b510(this); return;
            }
        }
    }
    return;
}

uint64_t sub_141b4b510(struct class_14631fbe0 *a1)
{
    struct s_141b4b510_32 *v1;

    a1->f0x20_32 = 2;
    v1 = (struct s_141b4b510_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_141b4b510_32 *)sub_144fb9860(v1->f0xb4_16);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v1 == 0), 0)) {
            return sub_1400491c0(((struct s_1400491c0_0 *)(a1->f0x10_64)), a1->f0x24_32, 0);
        }
    }
    return (uint64_t)v1;
}
