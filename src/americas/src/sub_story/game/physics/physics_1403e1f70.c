#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

struct s_1403e1f70_0 *sub_1403e1f70(struct s_1403e1f70_0 *a1, struct s_1403e1f70_1 *a2)
{
    a1->f0x30_8 = a2->f0x30_8;
    sub_1403e1f90(a1, a2);
    return a1;
}

void sub_1403e1f90(struct s_1403e1f90_0 *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146335850 + ((uint64_t)v1 << 3)))(local_10, g_146335850, v1);
    }
    return;
}
