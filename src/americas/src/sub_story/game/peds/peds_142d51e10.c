#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d51e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e020.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"

int32_t sub_142d51e10(void *a1, struct s_14399a740_2 *a2, struct s_14109e020_0 *a3, void *a4, uint64_t a5)
{
    struct s_142d51e10_32 *v1;
    struct s_140fbd490_0 *v2;
    uint32_t v3, v4;
    uint64_t v5, v7, v8;
    struct s_142d51e10_33 *v6;
    uint8_t local_48[32];

    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    *(v256_u *)local_48 = *(v256_u *)a4;
    v1 = (struct s_142d51e10_32 *)sub_14109e020(a3, local_48);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fbd490_0 *)sub_144dd30d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_14399a740(v2, a1, a2) - 75;
    if (v3 > 4) {
        return 0;
    }
    v4 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v3 << 2));
    v5 = sub_1407ba8d0(v1->f0x9c_32);
    if (v5 != 0) {
        v6 = (struct s_142d51e10_33 *)a5;
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(v1, v5);
        } else {
            ((fn_t)v8)(v7, v1, v5);
        }
    }
    return v4;
}
