#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72bc0.h"

void sub_144e72bc0(struct s_144e72bc0_0 *a1)
{
    struct s_144e72bc0_32 *v1;

    sub_144e72c00(a1->f0x1e8_64);
    v1 = (struct s_144e72bc0_32 *)a1->f0x218_64;
    while (v1 != NULL) {
        sub_144e72c00(v1->f0x1e8_64);
        v1 = (struct s_144e72bc0_32 *)v1->f0x210_64;
    }
    return;
}

void sub_144e72c00(struct s_144e72c00_0 *a1)
{
    struct s_144e72c00_0 *v1;
    uint8_t local_20[16];

    *(uint32_u *)local_20 = 5;
    *(uint64_u *)&local_20[8] = 0;
    while (a1 != NULL) {
        v1 = (struct s_144e72c00_0 *)a1->f0x18_64;
        VCALL(a1, 2)(a1, local_20);
        a1 = v1;
    }
    return;
}
