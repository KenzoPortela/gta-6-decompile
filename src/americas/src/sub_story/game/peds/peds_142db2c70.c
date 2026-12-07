#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db2c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

struct s_142db2c70_16 *sub_142db2c70(void *a1)
{
    struct s_142db2c70_16 *v1;

    v1 = (struct s_142db2c70_16 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x162c_32 = 0x40400000;
        v1->f0x1628_8 = 0;
        v1->f0x1620_32 = 1000;
        v1->f0x1624_32 = *(uint32_u *)&g_14abbef40;
    }
    return v1;
}
