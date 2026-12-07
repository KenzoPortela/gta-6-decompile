#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

int32_t class_146318f90::vf14(struct s_14068d840_1 *a2)
{
    struct s_14068d840_32 *v1;
    struct s_14068d840_33 *v2;
    uint8_t local_1c[4];

    v1 = (struct s_14068d840_32 *)a2->f0x18_64;
    if (v1->f0xc_32 <= 2) {
        sub_14068d8a0(local_1c);
        v2 = ((struct s_140101200_32 *)(*(ptr_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_1c)   != 0 ? (uint64_t)v1 : 0) + 32)));
        if (v2 != NULL && v2->f0x48_8 == 1) {
            sub_14068d8b0(v2, this->f0x8_32);
        }
    }
    return 2;
}

void sub_14068d8a0(void *a1)
{
    *(uint32_u *)a1 = 0x92fbf6bc;
    return;
}

void sub_14068d8b0(void *a1, uint32_t a2)
{
    uint8_t local_20[12];

    if ((uint8_t)sub_142a4c220() != 0) {
        *(ptr_u *)local_20 = (void *)&g_146315ec0;
        *(uint32_u *)&local_20[8] = a2;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_20, 16);
    }
    return;
}
