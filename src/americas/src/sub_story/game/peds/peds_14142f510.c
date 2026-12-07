#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"

void sub_14142f510(struct s_14142f510_0 *a1)
{
    a1->f0x244_32 = 0;
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 564) = 0x3f80000040a00000;
    *(uint64_u *)((void *)a1 + 572) = 0x40a00000;
    sub_14142f540(a1); return;
}

void sub_14142f540(struct s_14142f540_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149c37810;
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x28_32 = v2;
    a1->f0x2c_32 = v1;
    a1->f0x30_8 = 1;
    a1->f0x34_32 = v2;
    a1->f0x38_32 = v1;
    a1->f0x3c_8 = 1;
    return;
}
