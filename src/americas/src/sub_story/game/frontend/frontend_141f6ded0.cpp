#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6ded0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6dd00.h"

struct s_140006c10_32 *class_1461d1380::vf1(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141f6ded0_16 *v2;

    v1 = (a3 + 8191) & 0xffffe000;
    v2 = (struct s_141f6ded0_16 *)sub_14003b530(((struct class_146306520 *)(this)), a2);
    v2->f0xc_32 = v1;
    return v2;
}
