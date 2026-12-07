#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720e40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1464f48b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143720b30_33 *v1;
    struct s_143720b30_34 *v2;
    uint64_t v3, v4, v15;
    struct s_143720b30_37 *v5;
    uint32_t v6, v7, v10, v12, v14;
    struct s_143720b30_38 *v8;
    void *v9, *v11;
    uint8_t v13;
    int32_t v16;
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = (struct s_143720b30_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143720b30_34 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x1b_8 != 1) {
        v3 = 0;
    } else {
        local_2b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_2b8, local_248);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_248[16] = 0;
        *(uint8_t *)&local_248[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab7749c;
        *(uint32_u *)&local_248[56] = 109;
        *(uint128_u *)&local_248[40] = 0;
        *(uint128_u *)&local_248[28] = 0;
        *(uint32_u *)&local_248[44] = 0x20000000;
        *(uint32_u *)&local_248[60] = 2;
        *(uint64_u *)&local_248[64] = v4;
        v3 = ((uint64_t)(sub_1452afc90(((struct s_140004850_16 *)(local_268)))));
        if (v3 == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2cc = 2;
        v6 = this->f0x1c_32;
        if (v5->f0x8_8 == 0) {
            sub_1455db994();
            v7 = this->f0x20_32;
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_268 = v6;
            if (v8->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v9 = ((char *)((void *)this)) + 32;
            v10 = v6;
            v7 = *(uint32_u *)v9;
            *(uint32_u *)local_268 = v10;
        }
    } else {
        local_2cc = 2;
        v11 = ((char *)((void *)this)) + 32;
        v12 = this->f0x1c_32;
        v7 = *(uint32_u *)v11;
        *(uint32_u *)local_268 = v12;
    }
    *(uint32_u *)&local_268[4] = v7;
    *(ptr_u *)local_288 = local_268;
    *(ptr_u *)&local_288[8] = (void *)sub_143720dc0;
    *(ptr_u *)&local_288[16] = (void *)sub_143720e40;
    *(ptr_u *)&local_288[24] = (void *)sub_140004380;
    v13 = this->f0x18_8;
    local_298 = 0;
    v14 = this->f0x14_32;
    local_2c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_2c8, local_2a8);
    v15 = sub_142dfeff0(((void *)(v2->f0x10_64)), v2->f0x18_16, &local_2cc, ((uint64_t)(local_2a8)), v14, ((uint64_t)(&local_298)), 0xbf800000, v13, v3, ((uint64_t)(local_288)));
    v16 = this->f0x28_32;
    return ((int32_t)v15 >= (int32_t)this->f0x24_32) & (((int32_t)v15 <= v16) | (v16 < 0));
}
