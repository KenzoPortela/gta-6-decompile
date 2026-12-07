#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90c20.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

void sub_141f90c20(struct s_141f90c20_0 *a1, struct s_141f90c20_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5, v6;

    v1 = a2->f0x200_32;
    a1->f0x200_32 = v1;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 7) + (uint64_t)a2;
        v3 = (void *)a2 + 28;
        v4 = (void *)a1 + 28;
        for (;;) {
            *(uint64_u *)(v4 - 12) = *(uint64_u *)(v3 - 12);
            *(uint128_u *)(v4 - 28) = *(uint128_u *)(v3 - 28);
            sub_1410a35f0(v4 - 4, v3 - 4);
            sub_144e9e0a0(v4, v3);
            v5 = *(v256_u *)(v3 + 4);
            v6 = *(v256_u *)(v3 + 62);
            *(v256_u *)(v4 + 36) = *(v256_u *)(v3 + 36);
            *(v256_u *)(v4 + 4) = v5;
            *(v256_u *)(v4 + 62) = v6;
            if ((uint64_t)v3 + 100 != v2) {
                v3 = v3 + 128;
                v4 = v4 + 128;
            } else {
                break;
            }
        }
    }
    return;
}
