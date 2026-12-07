#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91f0.h"

struct s_145ef91f0_0 *sub_145ef91f0(struct s_145ef91f0_0 *a1, void *a2, float a3)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_16 = 0;
    a1->f0x1c_32 = as_u32(a3);
    a1->f0x20_16 = 1;
    a1->f0x22_8 = 1;
    a1->f0x23_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_16 = 1;
    a1->f0x32_8 = 0;
    return a1;
}
