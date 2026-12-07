#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_144aa1570(struct s_144aa1570_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    struct s_14006c4f0_0 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_fc;
    uint8_t local_f8[104];
    uint8_t local_90[104];

    local_fc = a2;
    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = a6;
        v3 = a5;
        if (a3 == 0) {
            *(uint128_u *)&local_f8[80] = 0;
            *(uint64_u *)&local_f8[96] = 0;
            v4 = sub_14006bd00(v1, a2);
            sub_14006d920(v1, &local_fc, 4, (uint8_t)v4, v3, v2, local_f8);
        } else {
            *(uint128_u *)&local_90[80] = 0;
            *(uint64_u *)&local_90[96] = 0;
            sub_1419b8e40(v1, &local_fc, 4, a4, v3, v2, local_90);
        }
    }
    return;
}
