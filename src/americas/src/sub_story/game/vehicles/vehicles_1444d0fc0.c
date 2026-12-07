#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444d0fc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_142318f60.h"
#include "americas/src/sub_story/game/network/network_142318fa0.h"
#include "americas/src/sub_story/game/stats/stats_1444d0f90.h"
#include "americas/src/sub_story/game/stats/stats_1444d1070.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1444d0fc0(struct s_142318f90_1 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1422fe490_0 *v1;
    uint64_t v2;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint8_t local_b0[32];
    uint8_t local_90[24];
    uint8_t local_78[104];

    local_d0 = a2;
    sub_141acdb30(local_c8, &local_d0, a3);
    sub_142318f60(local_90, a1);
    v1 = *(ptr_u *)&g_149e249a0;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&local_c8[16];
    } else {
        *(ptr_u *)&local_78[80] = (void *)sub_1444d1070;
        *(ptr_u *)&local_78[88] = (void *)sub_140004380;
        *(ptr_u *)&local_78[96] = (void *)sub_140004380;
        sub_142319060(v1, local_90, local_78, local_b0);
        v2 = *(uint64_u *)&local_c8[16];
    }
    sub_140d95680(local_b0);
    if (*(uint64_u *)local_c8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_c8[8]);
    }
    return v2;
}
