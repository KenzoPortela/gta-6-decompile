#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755df0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ccc0.h"
#include "americas/src/sub_story/game/network/network_141957040.h"

void sub_145755df0(struct s_145755df0_0 *a1)
{
    struct s_14138ccc0_0 *v1;
    struct s_14138ccc0_0 *v2;
    uint8_t local_60[88];

    sub_140324570(local_60, (void *)a1 + 160, 1);
    v1 = (struct s_14138ccc0_0 *)a1->f0x520_64;
    if (v1 != NULL) {
        sub_14138ccc0(v1);
    }
    v2 = (struct s_14138ccc0_0 *)a1->f0x5b0_64;
    if (v2 != NULL) {
        sub_14138ccc0(v2);
    }
    sub_140324490(local_60);
    return;
}
