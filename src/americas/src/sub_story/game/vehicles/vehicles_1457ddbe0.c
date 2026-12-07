#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddbe0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_141921680.h"
#include "americas/src/sub_story/game/network/network_141b5ea70.h"

void sub_1457ddbe0(struct s_1457ddbe0_0 *a1, struct s_141921680_1 *a2)
{
    struct s_1457ddc20_1 *v1;

    sub_141921680(a1, a2);
    v1 = (struct s_1457ddc20_1 *)sub_141b5ea70(a1->f0x4_32);
    if (v1 == NULL) {
        return;
    }
    sub_1457ddc20(a2, v1); return;
}

void sub_1457ddc20(struct s_1457ddc20_0 *a1, struct s_1457ddc20_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x4c_32;
    a1->f0x18_64 = a2->f0xc_64;
    a1->f0x20_64 = a2->f0x14_64;
    a1->f0x28_32 = a2->f0x1c_32;
    v1 = a2->f0x50_64;
    a1->f0x2c_64 = ((uint64_t)(uint32_t)v1 << 32) | (uint32_t)(v1 >> 32);
    *(uint64_u *)((void *)a1 + 52) = a2->f0x20_64;
    *(uint64_u *)((void *)a1 + 60) = a2->f0x0_64;
    a1->f0x44_32 = a2->f0x8_32;
    return;
}
