#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

void *sub_145f19960(struct s_145f19960_0 *a1)
{
    struct s_145f19960_32 *v1;
    struct s_145f19960_33 *v2;
    void *v3, *v5;
    v256_t v4, v6, v7;
    uint8_t local_c8[48];
    uint8_t local_98[64];
    uint8_t local_58[64];

    if (a1->f0x90_8 != 1) {
        return (void *)a1 + 80;
    }
    v1 = (struct s_145f19960_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_145f19960_33 *)a1->f0x48_64;
        if (v2 != NULL) {
            v3 = (void *)v1->f0x8_64;
            v4 = *(v256_u *)(v3 + 16);
            *(v256_u *)&local_c8[16] = *(v256_u *)(v3 + 32);
            *(v256_u *)local_c8 = v4;
            v5 = (void *)v2->f0x8_64;
            v6 = *(v256_u *)(v5 + 16);
            *(v256_u *)&local_98[32] = *(v256_u *)(v5 + 48);
            *(v256_u *)local_98 = v6;
            sub_145183cc0(local_58, local_98, local_c8);
            v7 = *(v256_u *)local_58;
            *(v256_u *)((void *)a1 + 112) = *(v256_u *)&local_58[32];
            *(v256_u *)&a1->f0x50_32 = v7;
            a1->f0x90_8 = 0;
            return (void *)a1 + 80;
        }
    }
    *(v256_u *)&a1->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0x3f800000;
    a1->f0x64_32 = 0x3f800000;
    a1->f0x78_32 = 0x3f800000;
    a1->f0x8c_32 = 0x3f800000;
    a1->f0x90_8 = 0;
    return (void *)a1 + 80;
}
