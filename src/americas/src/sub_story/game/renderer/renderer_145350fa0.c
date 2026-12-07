#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350fa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145350fa0(struct s_145350fa0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    sub_140004b40(&g_1478ac9a8);
    v1 = a1->f0x1b0_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_1478ac9a8);
        return v2;
    }
    v3 = (void *)a1->f0x1a8_64;
    v4 = 0;
    while (*(uint32_u *)(v3 + (v4 << 3)) != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            v2 = 0xffffffff;
            sub_144d9dab0(&g_1478ac9a8);
            return v2;
        }
    }
    v2 = v4;
    sub_144d9dab0(&g_1478ac9a8);
    return v2;
}
