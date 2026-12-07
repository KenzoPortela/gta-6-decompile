#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f9480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_145b77080.h"

struct s_1440f9480_0 *sub_1440f9480(struct s_1440f9480_0 *a1, uint64_t a2, void *a3)
{
    struct s_1440f9480_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = 0x1ffff;
    sub_145b77270(a1);
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    return a1;
}
