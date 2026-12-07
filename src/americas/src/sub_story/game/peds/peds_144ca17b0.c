#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca17b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"

struct s_144ca17b0_16 *sub_144ca17b0(void *a1)
{
    struct s_144ca17b0_16 *v1;

    *(uint32_u *)(*(uint64_u *)a1 + 4) = 0x1ffff;
    v1 = *(ptr_u *)a1;
    v1->f0x20_32 = v1->f0x20_32 | 0x100;
    return v1;
}
