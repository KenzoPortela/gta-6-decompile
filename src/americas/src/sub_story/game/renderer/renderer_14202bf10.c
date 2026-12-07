#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bf10.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_14202bf10(struct s_14202bf10_0 *a1)
{
    struct s_14202bf10_33 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14202bf10_33 *)sub_145238d70(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL || v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        v2 = 0;
    } else {
        v3 = v1->f0x76_16;
        v2 = (uint8_t)(v3 >> 13) & 1;
    }
    a1->f0x2770_8 = v2;
    return;
}
