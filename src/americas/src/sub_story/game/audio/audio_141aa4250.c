#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141aa42d0_16 *sub_141aa4250(void)
{
    uint64_t v1;
    struct s_141aa42d0_16 *v2;

    *(uint64_u *)&g_14ab76750 = sub_144d9c140(4, 5120);
    *(ptr_u *)&g_14ab766d0 = (void *)&g_14ab766d8;
    *(ptr_u *)&g_14ab766f0 = (void *)&g_14ab766b0;
    *(ptr_u *)&g_14ab76720 = (void *)&g_14ab76728;
    *(ptr_u *)&g_14ab76740 = (void *)&g_14ab76700;
    v1 = 5080;
    do {
        v2 = (struct s_141aa42d0_16 *)sub_141aa42d0(*(uint64_u *)&g_14ab76750 + v1);
        v1 = v1 - 40;
    } while (v1 != -40);
    return v2;
}

struct s_141aa42d0_16 *sub_141aa42d0(struct s_141aa42d0_0 *a1)
{
    struct s_141aa42d0_16 *v1;

    v1 = *(ptr_u *)&g_14ab76720;
    a1->f0x20_64 = (uint64_t)v1;
    v1->f0x18_64 = (uint64_t)a1;
    a1->f0x18_64 = (uint64_t)&g_14ab76700;
    *(ptr_u *)&g_14ab76720 = a1;
    return v1;
}
