#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431321c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_1431321c0(struct s_1431321c0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1450fe3e0(*(uint64_u *)(a1->f0x18_64 + 72));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x30_32 == 0 && a1->f0x34_32 == 0 && a1->f0x38_32 == 0 && a2 != NULL && a1->f0x3c_32 == 0) {
        v1 = VCALL(a2, 15)(a2, &local_28);
        *(uint128_u *)&a1->f0x30_32 = local_28;
    }
    return v1;
}
