#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1c4d0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c500.h"

void sub_144f1c4d0(uint64_t a1)
{
    struct s_144f1c4d0_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149975268;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = v1->f0x202c_32;
    v4 = (void *)v1->f0x2030_64;
    v1->f0x202c_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)v3 << 3)) = v2;
    sub_144f1c500(v2); return;
}
