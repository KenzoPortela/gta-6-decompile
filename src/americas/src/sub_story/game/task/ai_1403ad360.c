#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_1403ad360(struct s_1403ad360_0 *a1, void *a2)
{
    struct s_1403ad360_32 *v1;
    struct s_1403ad360_33 *v2;
    uint32_t v3, v10, v12, v14;
    struct s_1403ad360_34 *v4;
    uint64_t v5, v11;
    uint16_t v6;
    struct s_1403ad360_35 *v7;
    void *v8;
    uint8_t v9, v13;
    uint16_t local_1e;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_1403ad360_32 *)sub_145213ad0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403ad360_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_140b4aec0(v2->f0x40_32, v2->f0x50_64, &local_1c);
    v3 = local_1c;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1403ad360_34 *)v1->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    sub_1427a7200(&local_1e, v5, v3);
    v6 = local_1e;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_149296e70;
        v8 = (void *)v7->f0x18_64;
        v9 = *(uint8_t *)(v8 + 5);
        v10 = v7->f0x30_8 * (uint32_t)v6 + *(uint8_t *)(v8 + 4);
        v11 = v7->f0x28_64 + (v10 >> 3);
        v12 = (((uint32_t)*(uint8_t *)(v11 + 2) << 16) | *(uint16_u *)v11) >> ((uint8_t)v10 & 7);
        v13 = (uint8_t)(v9 > 31 ? v12 : v12 & (shl32(1, v9) - 1)) - 1;
        if (v13 > 6) {
            v14 = 0;
        } else {
            v14 = *(uint32_u *)(g_1465201bc + ((uint64_t)v13 << 2));
        }
        *(uint32_u *)a2 = v14;
    }
    return;
}
