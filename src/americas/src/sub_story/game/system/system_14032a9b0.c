#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a9b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_14032a9b0(struct s_14032a9c0_0 *a1, struct s_14032a9c0_1 *a2)
{
    sub_14032a9c0(a1, a2); return;
}

struct s_14032a9c0_0 *sub_14032a9c0(struct s_14032a9c0_0 *a1, struct s_14032a9c0_1 *a2)
{
    a1->f0x30_8 = a2->f0x30_8;
    sub_14032a9e0(a1, a2);
    return a1;
}

void sub_14032a9e0(struct s_14032a9e0_0 *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x30_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_146393718 + ((uint64_t)v1 << 3)))(local_10, g_146393718, v1);
    }
    return;
}
