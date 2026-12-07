#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14472e7c0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf200.h"

void sub_14472e7c0(struct class_146670a50 *a1)
{
    struct s_141dbf200_0 *v1;

    sub_141c56c10(a1);
    v1 = (struct s_141dbf200_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141dbf200(v1); return;
}
