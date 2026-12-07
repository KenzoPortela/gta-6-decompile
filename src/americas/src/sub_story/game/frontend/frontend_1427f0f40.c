#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427f0f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"

void sub_1427f0f40(struct s_1427f0f40_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    sub_140004b40(&g_1478ac9a8);
    v1 = (uint32_t)sub_145350fa0(a1, a2);
    if (v1 != -1) {
        v2 = (void *)a1->f0x1a8_64;
        v3 = a1->f0x1b0_32 - 1;
        a1->f0x1b0_16 = v3;
        *(uint64_u *)(v2 + ((uint64_t)(v1 & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v3 & 0xffff) << 3));
        a1->f0x25_8 = 1;
        sub_1456be4b0(a1);
    }
    sub_144d9dab0(&g_1478ac9a8); return;
}
