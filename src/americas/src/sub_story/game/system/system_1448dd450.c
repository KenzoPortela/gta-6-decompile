#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448dd450.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_141191710.h"

void sub_1448dd450(struct s_1448dd450_0 *a1, struct s_1448dd450_1 *a2, uint32_t a3)
{
    struct s_1448dd450_32 *v1;

    v1 = (struct s_1448dd450_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_141191710(a1->f0x10_64, a3, v1->f0x20_64); return;
}
