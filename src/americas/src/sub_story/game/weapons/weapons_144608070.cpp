#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144608070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144608010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

int32_t class_146644a80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144608070_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144608070_32 *)sub_144e6ea00(a2, 0);
    if (sub_145073c10() == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (((v1 == NULL) | (v3 == NULL)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v1->f0x9c_32;
    if (sub_1450bd950(v4) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = sub_144e63d10(v4);
    if (v5 == 0) {
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_a8);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v5 + 1600)), local_a8);
    }
    local_b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_140e1acf0(v1, local_a8, &local_b8, &local_38, 0, 1, 1);
    local_98 = local_b8;
    if ((uint8_t)sub_140ea71e0(&local_98) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = *(uint128_t *)(((char *)(v3)) + 48);
    if (this->f0x18_8 != 1) {
        v7 = local_b8;
        local_78 = v6;
        local_68 = v7;
        v8 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_78)), ((struct s_140005a50_0 *)(&local_68)));
    } else {
        v9 = local_b8;
        local_58 = v6;
        local_48 = v9;
        v10 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_58)), ((struct s_140005a50_0 *)(&local_48)));
        v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10))), 0, 32);
    }
    v2 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v8) & v_fcmp_ole32x4(v8, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
