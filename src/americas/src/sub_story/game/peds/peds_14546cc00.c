#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546cc00.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_1403731d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"

void sub_14546cc00(struct s_14546cc00_0 *a1, int32_t a2)
{
    struct s_14546cc00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    v256_t v7;

    v1 = (struct s_14546cc00_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    while (*(uint32_u *)((void *)a1 + (v3 << 2) + 120) != (uint32_t)a2) {
        v3 = v3 + 1;
        if (v2 == v3) {
            return;
        }
    }
    v4 = a1->f0x48_64;
    v5 = sub_140aff660(v4, (uint32_t)a2);
    v6 = sub_1403731d0(v4, v1->f0x6c_16, (uint32_t)v3);
    v7 = *(v256_u *)(v5 + 16);
    *(v256_u *)v6 = *(v256_u *)v5;
    *(v256_u *)(v6 + 16) = v7;
    return;
}
