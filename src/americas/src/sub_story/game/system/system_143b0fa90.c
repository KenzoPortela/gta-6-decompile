#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0fa90.h"

struct s_143b0fa90_16 *sub_143b0fa90(void *a1, void *a2)
{
    struct s_143b0fa90_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0xb10_64 = (uint64_t)a1;
    v1->f0xb18_64 = (uint64_t)a2;
    return v1;
}
