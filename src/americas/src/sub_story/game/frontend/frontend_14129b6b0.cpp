#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void class_146509620::vf1()
{
    uint64_t v1;

    this->f0x8_16 = 0xffff;
    if (this->f0x28_16 != 0) {
        v1 = 0;
        do {
            sub_14129b6f0(((struct s_1400682f0_33 *)(*(uint64_u *)(this->f0x20_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < this->f0x28_16);
    }
    return;
}

void sub_14129b6f0(struct s_14129b6f0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            sub_14129b730(((struct s_140247060_32 *)(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x10_16);
    }
    return;
}

float sub_14129b730(struct s_14129b730_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    if (__builtin_expect(!!(v1 > v2), 0)) {
        a1->f0x8_f32 = v2;
        a1->f0xc_f32 = v1;
    }
    return v1;
}
