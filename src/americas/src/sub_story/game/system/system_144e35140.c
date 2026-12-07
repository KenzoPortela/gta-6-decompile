#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void *sub_144e35140(struct s_144e35140_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v3;
    int16_t v2;
    v256_t v4;
    uint8_t local_c[4];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint16_u *)(v1 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + ((int64_t)a2 << 1) + 48);
    if (v2 == -1) {
        v3 = (void *)sub_144da1090(a1, (uint32_t)a2, local_c);
    } else {
        v3 = v1 + (int64_t)v2 * 48;
    }
    v4 = *(v256_u *)v3;
    *(v256_u *)(a3 + 16) = *(v256_u *)(v3 + 16);
    *(v256_u *)a3 = v4;
    return v3;
}
