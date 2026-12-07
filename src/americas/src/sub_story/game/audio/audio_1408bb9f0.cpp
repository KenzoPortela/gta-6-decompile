#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408bb9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408bbae0.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"

uint64_t class_146698710::vf9(uint64_t a2)
{
    uint64_t v1;
    struct s_1408bb9f0_32 *v2;
    struct s_1408bbac0_0 *v3;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[24];

    v1 = sub_144eac4f0(5);
    sub_140644b10(((struct s_140005030_32 *)(local_48)), (uint32_t)v1);
    sub_140644ef0();
    if (this->f0x88_64 != 0) {
        v2 = (struct s_1408bb9f0_32 *)this->f0x20_64;
        v3 = (struct s_1408bbac0_0 *)sub_1408bbae0(this->f0xf8_64);
        sub_1408bbac0(v3, a2, this);
        local_4c = 0;
        *(uint32_u *)local_40 = 1;
        *(uint64_u *)&local_40[16] = sub_1408bb600(this->f0xf8_64);
        sub_1408bbb00(((struct s_14000eac0_32 *)(this->f0x88_64)), v2->f0x18_32, 0x69d9bbf4, ((struct s_1400262f0_0 *)(local_40)), ((uint64_t)(&local_4c)));
        sub_1408bbad0(v3);
        sub_1408bb6c0(this);
    }
    sub_140645130();
    return sub_140644920(((struct s_140005030_32 *)(local_48)));
}

void sub_1408bbac0(struct s_1408bbac0_0 *a1, uint64_t a2, struct class_146698710 *a3)
{
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    return;
}

void sub_1408bbad0(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return;
}
