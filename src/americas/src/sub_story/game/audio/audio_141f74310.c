#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f74310.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"

void sub_141f74310(struct class_1461da2d0 *a1, struct s_141f74310_1 *a2)
{
    v256_t v1;

    memset(a2, 0, 264);
    v1 = *(v256_t *)&g_14615be80;
    a2->f0x108_64 = 0x3f35c28f;
    *(v256_u *)((void *)a2 + 272) = v1;
    a2->f0x130_32 = 0;
    a2->f0x134_8 = 0;
    sub_140e0f8f0(a1, a2, 0, sub_140e0f8e0(*(uint32_u *)(a1->f0xa8_64 + 28), a1->f0x3d0_64)); return;
}
