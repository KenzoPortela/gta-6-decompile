#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f66a0.h"
#include "americas/src/sub_story/game/script/script_143c27ec0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_143c28c10(struct s_143c28c10_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c28c50_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143c28c50_0 *)sub_140350170(local_10);
    }
    sub_143c28c50(v3); return;
}

void sub_143c28c50(struct s_143c28c50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    sub_1425f66a0(a1);
    v1 = sub_144f40590(a1, __noarg);
    a1->f0x34_32 = ((uint32_t)(uint8_t)v1 << 10) | (a1->f0x34_32 & 0xfdffebff);
    v2 = a1->f0x30_8;
    if (((uint32_t)28 >> ((uint32_t)v2 & 0x1f)) & 1) {
        a1->f0xe8_8 = a1->f0xe8_8 & 0xbf;
    }
    if (v2 == 2) {
        sub_143c28d30(a1); return;
    }
    if (v2 == 4) {
        sub_143c28cc0(a1); return;
    }
    return;
}

void sub_143c28cc0(struct s_143c28cc0_0 *a1)
{
    struct s_143c28cc0_32 *v1;
    struct s_143c28cc0_33 *v2;
    uint64_t v3;

    v1 = (struct s_143c28cc0_32 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1425f66a0(a1);
        v2 = (struct s_143c28cc0_33 *)sub_14254f120(v1->f0x348_64, v1->f0xcd4_32);
        if (v2 != NULL) {
            sub_1425f66a0(v2);
            v3 = sub_144f40590(a1, __noarg);
            v2->f0x34_32 = ((uint32_t)(uint8_t)v3 << 10) | (v2->f0x34_32 & 0xfffffbff);
        }
    }
    return;
}

void sub_143c28d30(struct s_143c28d30_0 *a1)
{
    struct s_143c28d30_32 *v1;

    v1 = (struct s_143c28d30_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0xb17_8 = v1->f0xb17_8 & 0x7f;
    }
    return;
}
