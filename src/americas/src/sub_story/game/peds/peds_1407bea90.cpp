#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bea90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t class_1461a2120::vf38(void *a2, void *a3)
{
    uint64_t v1, v3, v5, v6, v7;
    uint32_t v2, v4;
    uint128_t v8, v9, v10;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    this->vt->vf61(this, &local_80);
    local_68 = local_80;
    sub_1405c6460(&local_88, &local_68);
    local_78 = local_88;
    ((struct class_14630f3c0 *)(this))->sub_1407bebf0(&local_78);
    ((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf38(a2, a3);
    v1 = *(uint64_u *)a3;
    v2 = this->f0x58_32;
    v3 = sub_1407be1e0(v2, this->f0x60_32);
    v4 = this->f0x5c_32;
    v5 = sub_1407be1e0(v4, this->f0x64_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0 || (uint8_t)v5 != 0), 0)) {
        v6 = sub_144df8950(v4);
        v7 = sub_144df8950(v2);
        v8 = (uint32_t)v3;
        v9 = v_shl32x4(insert128(v8, (uint8_t)v5, 32, 8), 31);
        v10 = insert128(v8, (uint8_t)v5, 64, 8) | insert128((uint128_t)(uint32_t)v7, (uint8_t)v6, 64, 8);
        local_88 = v_select32x4(v_shl32x4(v_shuffle32x4(v10, v10, 0, 2, 2, 3), 31), (uint128_t)v1, (uint128_t)*(uint64_u *)a2);
        v5 = this->vt->vf62(this, &local_88);
        v1 = v_select32x4(v9, (uint128_t)local_88, (uint128_t)v1);
    }
    *(uint64_u *)a3 = v1;
    return v5;
}

void *class_1461a2120__vf61(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    return a2;
}

void class_14630f3c0::sub_1407bebf0(void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_une32x4((uint128_t)this->f0x158_64, v1);
    if (__builtin_expect(!!((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        this->f0x158_64 = v1;
        sub_14066a450(((struct s_14050c330_0 *)(this))); return;
    }
    return;
}

uint64_t class_14630f3c0::vf38(void *a2, void *a3)
{
    float v1, v3;
    bool v2;
    uint32_t v4;
    uint64_t v5, v6, v7;
    uint128_t v8;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x158_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 0)) {
        v3 = this->f0x15c_f32;
        if (v3 == 0.0f) {
            v4 = this->f0x58_32;
            v5 = sub_144df8950(v4);
            v6 = sub_144df8950(this->f0x5c_32);
            v7 = v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v5, (uint8_t)v6, 32, 8), 31), 31) & (uint128_t)*(uint64_u *)a3;
            *(uint64_u *)a3 = v7;
            return v6;
        }
    }
    local_38 = *(uint64_u *)a2;
    this->sub_140b45d70(((struct s_140196350_32 *)(local_70)), &local_38, 0);
    v8 = this->f0x40_64;
    local_58 = this->f0x50_64;
    local_48 = v8;
    sub_1407bcc70(&local_48, &local_58, local_70);
    this->sub_140b45c50(((struct s_140089a50_32 *)(&local_80)), ((struct s_140089a50_32 *)(local_70)));
    local_68 = local_80;
    v6 = ((uint64_t)(sub_1405c6460(&local_78, &local_68)));
    v7 = local_78;
    *(uint64_u *)a3 = v7;
    return v6;
}
