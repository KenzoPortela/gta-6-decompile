#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c9e870.h"

struct s_144c9e870_16 *sub_144c9e870(void *a1)
{
    struct s_144c9e870_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xac_32 = v1->f0xac_32 | 0x20;
    v1->f0xb4_32 = 0x1ffff;
    return v1;
}
