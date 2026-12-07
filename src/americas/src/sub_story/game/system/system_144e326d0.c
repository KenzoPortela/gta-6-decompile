#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e326d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_144e326d0(struct s_144e326d0_0 *a1)
{
    struct s_144e326d0_32 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_144e326d0_33 *v3;
    uint8_t v5;
    struct s_144e326d0_34 *v8;
    struct s_144e326d0_35 *v9;
    uint128_t v10;
    void *v11;
    uint64_t local_10;

    v1 = (struct s_144e326d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144e326d0_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        v5 = v4 >= (uint64_t)v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = (struct s_144e326d0_33 *)local_10;
            v1 = (struct s_144e326d0_32 *)a1->f0x0_64;
        }
    }
    v8 = (struct s_144e326d0_34 *)v3->f0x50_64;
    v9 = (struct s_144e326d0_35 *)v8->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144e32770)(v8->f0x0_64, v9->f0x0_64, v9->f0x30_32, v1->f0x8_64,   &v10);
    *(uint64_u *)a1->f0x8_64 = 0;
    v11 = (void *)a1->f0x8_64;
    *(uint32_u *)v11 = v10;
    return v11;
}

void sub_144e32770(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t local_4;

    local_4 = 0;
    sub_140005d30(a1, a2, a3, (uint32_t)(a4 >> 32), (uint32_t)a4, &local_4);
    return;
}
