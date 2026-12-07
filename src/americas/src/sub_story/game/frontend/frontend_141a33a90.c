#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"

int8_t sub_141a33a90(struct s_141a33a90_0 *a1, uint8_t a2)
{
    struct s_141a33a90_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint32_t local_34;
    uint8_t local_30[17];

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_141a33a90_32 *)sub_1451ccaf0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = v1->f0x4_32;
        local_34 = v2;
        sub_1406d25e0(&g_1471287c8, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v3 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
        }
    }
    v4 = (void *)v1 + 16;
    sub_141a33b30(v4, 0, 0xc26b1ed5);
    sub_141a33b30(v4, 2, 0xc26b1ed5);
    return 1;
}
