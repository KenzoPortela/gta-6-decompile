#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142f0bc80.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"

void *class_1463a0140::vf2(void *a2)
{
    struct s_142f0bc80_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f0bc80_32 *)this->f0x8_64;
    v2 = this->f0x10_32;
    *(uint32_u *)a2 = *(uint32_u *)(v2 < v1->f0x78_16 ? ((uint64_t)v2 << 2) + v1->f0x70_64 : (uint64_t)v1 + 8);
    return a2;
}
