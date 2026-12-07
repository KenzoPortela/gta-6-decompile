#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1990.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1456e1990(struct s_1456e1990_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)sub_144f97130(0x4508);
    v2 = sub_140979590(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(uint64_u *)v1 = v2;
    v3 = a1->f0x3f_8;
    if ((uint8_t)(((v2 & 0xffffffffffffff00) | v3) - 70) < 15 || (uint32_t)((uint64_t)v3 - 94) <= 5 || (uint32_t)v3 - 121 < 4) {
        memset(v1 + 0x4008, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
        *(v256_u *)(v1 + 0x4408) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x4428) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x4448) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x4468) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x4488) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x44a8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x44c8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 0x44e8) = v256(0, 0, 0, 0);
        return v1;
    }
    __trap("bp");
}
