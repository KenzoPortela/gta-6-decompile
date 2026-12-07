#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a5490.h"
#include "americas/src/sub_story/game/network/network_1451189a0.h"

void sub_1404a5490(struct s_1451189a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    v256_t v2, v3, v4;

    sub_1451189a0(a1);
    v1 = (uint64_t)a2 * 112;
    v2 = *(v256_u *)(g_149164c50 + v1);
    v3 = *(v256_u *)(g_149164c70 + v1);
    v4 = *(v256_u *)(g_149164c90 + v1);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)(g_149164ca0 + v1);
    *(v256_u *)((void *)a1 + 64) = v4;
    *(v256_u *)((void *)a1 + 32) = v3;
    *(v256_u *)a1 = v2;
    sub_1404a5500(a2); return;
}

void sub_1404a5500(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    *(uint8_t *)(g_149164c40 + v1) = 0;
    sub_1451189a0((void *)&g_149164c50 + v1 * 112); return;
}
