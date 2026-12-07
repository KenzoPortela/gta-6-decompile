#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

int32_t sub_1405d7be0(struct s_1405d7be0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1405d7be0_32 *v1;
    uint32_t v2;
    struct s_1405d7be0_33 *v3;
    uint64_t v4, v7;
    struct s_1405d7be0_35 *v5;
    struct s_1405d7be0_36 *v6;

    v1 = (struct s_1405d7be0_32 *)a1->f0x828_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1405d7be0_33 *)sub_144efb270(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if (sub_144efb2c0(v3->f0x13c_32) == 0) {
        return v2;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a2 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = (struct s_1405d7be0_36 *)v5->f0x48_64;
            if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) == 0) {
                v7 = sub_1413ab740(v6, v6->f0x38_64, 50.0f, 25.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff);
                v2 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
            }
        }
    }
    return v2;
}
