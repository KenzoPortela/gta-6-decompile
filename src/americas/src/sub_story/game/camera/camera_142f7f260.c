#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7f260.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"

void sub_142f7f260(struct s_142f7f260_0 *a1)
{
    struct s_141bffd90_0 *v1;

    v1 = (struct s_141bffd90_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440cbc50(v1, a1->f0x0_32, a1->f0x4_32); return;
}
