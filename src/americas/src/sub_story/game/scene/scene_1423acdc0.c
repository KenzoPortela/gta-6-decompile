#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423acdc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

int32_t sub_1423acdc0(struct s_1423acdc0_0 *a1, struct s_1423acdc0_1 *a2)
{
    uint32_t v1;
    bool v2;

    if (a1->f0x0_32 == a2->f0x48_32) {
        v1 = a1->f0x4_32;
        v2 = v1 == a2->f0x4c_32;
        sub_1423acdf0(a2, v2);
    }
    return 0;
}

void sub_1423acdf0(void *a1, uint8_t a2)
{
    sub_140b84c30(a1 + 80, a2, 2); return;
}
