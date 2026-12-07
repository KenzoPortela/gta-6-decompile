#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140672c70.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

struct s_140672c70_0 *sub_140672c70(struct s_140672c70_0 *a1, struct s_140672c70_1 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1407cc710((void *)a1 + 8);
    a1->f0x18_64 = 0;
    a1->f0x20_8 = 0;
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_64 = 0xffffffff000003e8;
    a1->f0x60_8 = a2->f0x24_8;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    return a1;
}
