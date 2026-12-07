#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be62b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_143410d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be62b0(struct s_144be62b0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v6;
    struct s_145224ba0_1 *v4;
    uint32_t local_10c;
    uint8_t local_108[132];
    uint8_t local_78[64];

    v1 = *(uint128_t *)a3;
    local_10c = a2;
    if (a1 == NULL) {
        return;
    }
    v2 = sub_144fa1860(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a5;
    sub_145071840(local_78);
    if (v1 != 0) {
        *(uint64_u *)local_108 = v1;
        *(uint64_u *)&local_108[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v4 = (struct s_145224ba0_1 *)sub_14526e340(local_108);
            if (v4 != NULL) {
                sub_145224ba0(local_78, v4, 0);
            }
        }
    }
    v5 = sub_143410d20(v3);
    sub_140afa170(local_108, &local_10c, (uint32_t)v5, local_78, 0);
    if (a4 != -1) {
        v6 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_108[104] = v6;
        *(uint32_u *)&local_108[108] = v6;
        *(uint32_u *)&local_108[100] = a4;
    }
    sub_140afa120(a1->f0x9c_32, v2 + 4292, local_108);
    if (*(uint16_u *)&local_108[130] != 0) {
        v7 = *(uint64_u *)&local_108[120];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}
