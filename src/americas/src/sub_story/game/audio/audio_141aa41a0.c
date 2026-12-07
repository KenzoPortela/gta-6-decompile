#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141aa41a0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14ab766a0 = sub_144d9c140(4, 1792);
    *(ptr_u *)&g_14ab765f0 = (void *)&g_14ab765f8;
    *(ptr_u *)&g_14ab76620 = (void *)&g_14ab765c0;
    *(ptr_u *)&g_14ab76660 = (void *)&g_14ab76668;
    *(ptr_u *)&g_14ab76690 = (void *)&g_14ab76630;
    v1 = 1736;
    do {
        sub_141aa4220(*(uint64_u *)&g_14ab766a0 + v1);
        v1 = v1 - 56;
    } while (v1 != -56);
    return;
}

void sub_141aa4220(struct s_141aa4220_0 *a1)
{
    struct s_141aa4220_32 *v1;

    v1 = *(ptr_u *)&g_14ab76660;
    a1->f0x30_64 = (uint64_t)v1;
    v1->f0x28_64 = (uint64_t)a1;
    a1->f0x28_64 = (uint64_t)&g_14ab76630;
    *(ptr_u *)&g_14ab76660 = a1;
    return;
}
