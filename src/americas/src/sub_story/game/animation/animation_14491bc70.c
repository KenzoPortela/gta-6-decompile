#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14491bc70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_141191710.h"

void sub_14491bc70(struct s_14491bc70_0 *a1, struct s_14491bc70_1 *a2, uint32_t a3)
{
    struct s_14491bc70_32 *v1;

    v1 = (struct s_14491bc70_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_141191710(a1->f0x10_64, a3, v1->f0x348_64); return;
}
