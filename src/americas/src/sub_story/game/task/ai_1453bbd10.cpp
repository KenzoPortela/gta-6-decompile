#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bbd10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab90.h"
#include "americas/src/sub_story/game/task/ai_1453bc000.h"
#include "americas/src/sub_story/game/system/system_145419390.h"

void class_1463cd210::sub_1453bbd10(uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v10, *v12;
    uint64_t v4, v5, v6, v7, v11, v13, v18, v19;
    v256_t v8, v9;
    uint128_t v14, v15, v16, v17, v20;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[17];
    uint8_t local_128[80];
    uint8_t local_d8[80];

    if ((int32_t)a2 < 1) {
        return;
    }
    if ((int32_t)(this->f0x15f0_32 - 1) <= (int32_t)a2) {
        return;
    }
    v1 = ((char *)((void *)this)) + (uint64_t)(uint32_t)a2 * 160;
    if (*(int8_t *)(((char *)(v1)) + 172) < 0 || (*(uint8_t *)(((char *)(v1)) + 174) & 0x20) == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)(v1)) + 16;
    v4 = (uint32_t)(a2 - 1);
    *(uint64_u *)local_1b8 = a2;
    v5 = (uint32_t)(a2 + 1);
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_128)));
    *(uint64_u *)local_1a0 = v5;
    local_1a8 = (uint64_t)v3;
    local_1b0 = (uint64_t)v2;
    v6 = v4 * 160;
    v7 = v5 * 160;
    *(uint32_u *)&local_148[4] = *(uint32_u *)(((char *)(v2)) + v6 + 88);
    *(uint8_t *)&local_148[8] = a3;
    *(uint32_u *)local_148 = *(uint32_u *)(((char *)(v1)) + 104);
    *(uint32_u *)&local_148[12] = *(uint32_u *)(((char *)(v2)) + v7 + 88);
    *(uint8_t *)&local_148[16] = a4;
    if ((uint8_t)sub_1453bc000(((struct s_1453bc000_0 *)(local_148))) != 0) {
        sub_145419390(((struct s_1402b1050_0 *)(local_d8)), ((struct s_1402b1050_0 *)(local_128)));
        v8 = *(v256_u *)local_d8;
        v9 = *(v256_u *)&local_d8[48];
        v10 = (void *)a5;
        *(v256_u *)(((char *)(v10)) + 32) = *(v256_u *)&local_d8[32];
        *(v256_u *)v10 = v8;
        *(v256_u *)(((char *)(v10)) + 48) = v9;
    } else {
        v11 = a5;
        if ((uint8_t)sub_14076f0a0(*(uint32_u *)&local_148[4], *(uint32_u *)local_148, *(uint32_u *)&local_148[12], (uint32_t)*(int8_t *)&local_148[8], (int32_t)*(int8_t *)&local_148[16], v11, 0) != 0) {
            return;
        }
        v12 = (void *)local_1b0;
        v13 = v7 + (uint64_t)v12;
        v14 = *(uint128_t *)local_1a8;
        v15 = *(uint128_t *)(((char *)(v12)) + v6 + 32);
        v16 = *(uint128_t *)(v13 + 32);
        if (*(uint32_u *)local_1b8 != 1) {
            v17 = *(uint128_t *)(local_1b0 + (uint64_t)((uint32_t)*(uint64_u *)local_1b8 - 2) * 160 + 32);
        } else {
            v18 = ((uint64_t)(sub_1451b68d0(((void *)(*(uint64_u *)&g_14a9e88c0)), this->f0x68_32, *(uint32_u *)(local_1a8 + 88))));
            if (v18 == 0) {
                v17 = v_fmuladd32x4(v15, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v14));
            } else {
                v17 = *(uint128_u *)v18;
            }
        }
        if (*(int32_u *)local_1a0 >= (int32_t)(this->f0x15f0_32 - 1)) {
            v19 = ((uint64_t)(sub_1451b69f0(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)(local_1a8 + 88), *(uint32_u *)(v13 + 88))));
            if (v19 == 0) {
                v20 = v_fmuladd32x4(v16, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v14));
            } else {
                v20 = *(uint128_u *)v19;
            }
        } else {
            v20 = *(uint128_t *)(local_1b0 + (uint64_t)((uint32_t)*(uint64_u *)local_1b8 + 2) * 160 + 32);
        }
        local_158 = v16;
        local_168 = v15;
        local_188 = v_fsub32x4(v15, v17);
        local_178 = v14;
        local_198 = v_fsub32x4(v16, v20);
        sub_14530ab90(&local_178, &local_168, &local_188, &local_158, ((uint64_t)(&local_198)), v11);
    }
    return;
}
