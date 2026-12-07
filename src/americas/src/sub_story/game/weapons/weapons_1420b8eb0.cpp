#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b8eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1439ac300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_1465b79b0::vf5()
{
    struct s_1420b8eb0_32 *v1;
    uint64_t v2;
    struct s_1420b8eb0_34 *v3;
    uint32_t v4;
    void *v5;
    float v6, v7, v8, v9;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = (struct s_1420b8eb0_32 *)sub_14520d610();
    if (*(uint8_t *)(((char *)(sub_145073c10())) + 3051) != 1) {
        v2 = 0;
    } else {
        v3 = (struct s_1420b8eb0_34 *)sub_145073c10();
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xbec_8;
    }
    if (this->f0x59_8 != 0) {
        v4 = this->f0x50_32;
    } else {
        v4 = 0;
    }
    this->f0x54_32 = v4;
    this->f0x50_32 = 0x3f800000;
    this->f0x59_8 = 0;
    if (v1 == NULL || (uint8_t)v2 == 0) {
        return v2;
    }
    v5 = ((char *)((void *)this)) + 16;
    local_48 = 0xc7c35000;
    local_4c = 0x47c35000;
    local_50 = 0xc7c35000;
    local_54 = 0x47c35000;
    v2 = sub_1439ac300(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), ((char *)((void *)this)) + 32, v5, &local_48, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)), ((uint64_t)(&local_54)), ((uint64_t)(local_44)), ((uint64_t)(local_44)), ((uint64_t)(((char *)((void *)this)) + 80)), ((uint64_t)(local_44)));
    this->f0x59_8 = v2;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v6 = as_f32(local_48);
    if (!(v6 > -100000.0f)) {
        this->f0x58_8 = 0;
        return v2;
    }
    v7 = as_f32(local_50);
    if (v7 > -100000.0f) {
        v8 = as_f32(local_4c);
        if (100000.0f > v8) {
            v9 = as_f32(local_54);
            this->f0x58_8 = 100000.0f > v9;
            if (!(100000.0f > v9)) {
                return v2;
            }
            *(uint128_t *)(((char *)((void *)this)) + 48) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v8), 0, 4, 2, 3), (uint128_t)as_u32(v6), 0, 1, 4, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            *(uint128_t *)(((char *)((void *)this)) + 64) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v9), 0, 4, 2, 3), (uint128_t)as_u32(v7), 0, 1, 4, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            return v2;
        }
    }
    this->f0x58_8 = 0;
    return v2;
}
