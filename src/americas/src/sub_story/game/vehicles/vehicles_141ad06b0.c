#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad06b0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0700.h"

int8_t sub_141ad06b0(struct s_141ad06b0_0 *a1, struct s_141ad06b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_141ad06b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ad06b0_32 *)sub_141ad0700(a1->f0x7e_8, a1->f0x110_16);
    if (v1 != NULL) {
        a1->f0x113_8 = 1;
        v2 = atomic_add32((uint64_t)&a2->f0x58_32, 1);
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_32 = a3;
        v1->f0xc_32 = a4;
    }
    return v1 != NULL;
}
