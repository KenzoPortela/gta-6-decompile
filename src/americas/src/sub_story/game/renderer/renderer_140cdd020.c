#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd020.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"

void *sub_140cdd020(struct s_140cdd020_0 *a1, uint32_t a2, float a3)
{
    a1->f0x28_64 = (uint64_t)sub_14435c820;
    a1->f0x30_32 = 0;
    a1->f0x34_16 = 1280;
    a1->f0x33_8 = (a2 == 2) << 1;
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x48_32 = as_u32(a3);
    return (void *)a1 + 40;
}
