#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14381cf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_14381ceb0.h"
#include "americas/src/sub_story/game/audio/audio_1443a2460.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_146511f20::vf4(struct s_1402cd640_33 *a2)
{
    uint64_t v1, v5, v6, v8, v11, v16, v17, v18, v25;
    uint32_t v2, v4, v9, v13, v14, v15, v26;
    struct s_14381cf00_34 *v3;
    struct s_14381cf00_35 *v7;
    struct s_140be9c30_0 *v10;
    uint8_t v12, v27;
    struct s_14004d4a0_0 *v19;
    struct s_14381cf00_32 *v20, *v21, *v23;
    uint128_t v22, v24, v28;
    int64_t v29;
    float v30;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint64_u *)(this->f0x8_64 + 8);
    v2 = *(uint32_u *)(((char *)(sub_140830a50(v1))) + 156);
    v3 = (struct s_14381cf00_34 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        return v5;
    }
    v6 = ((uint64_t)(sub_144e6e9f0(((void *)(v5)))));
    v7 = (struct s_14381cf00_35 *)sub_1450dbe50(v4);
    if (v7 != NULL && v7->f0x78_8 != 0) {
        return (uint64_t)v7;
    }
    *(uint64_u *)&local_c8[8] = v6;
    v8 = (v1 & 0xfffffffffffffff0) + 250;
    sub_142234080(a2, local_d0, *(uint8_t *)v8);
    v9 = *(uint32_u *)&g_14a9b3f50;
    v10 = (struct s_140be9c30_0 *)sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d0)));
    local_d4 = 0;
    v11 = sub_140be9b10(v10, 0, 5, 0.5f, v9, 1);
    v12 = *(uint8_t *)v8;
    sub_142234080(a2, local_d0, v12);
    v13 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d0))))), 0, 0.5f, v13) != 0) {
        v14 = v12;
        v15 = v13;
    } else {
        sub_142234080(a2, local_c8, v12);
        v16 = sub_1443a2460(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_c8))))), 0, 5, 0.5f, v13, 1);
        v14 = *(uint8_t *)v8;
        v15 = *(uint32_u *)&g_14a9b3f50;
        local_d4 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v17 = sub_144f474e0(v3->f0x9c_32, 1);
    sub_142234080(a2, local_d0, v14);
    v18 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d0))))), 0, 50, 0.5f, v15, 0);
    v19 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_c8[8]));
    *(uint8_t *)local_c8 = 0;
    sub_14004d4a0(v19, 0x30fd47dd6, local_c8);
    if ((uint8_t)v18 != 0 || *(uint8_t *)local_c8 == 1) {
        v20 = (struct s_14381cf00_32 *)this->f0x8_64;
        *(uint32_u *)local_a0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_a0)), 1.0f);
        local_68 = *(uint64_u *)local_a0;
        sub_145299a50(v20, 0xbe0320700000000, &local_68, 1024, 0);
        v21 = (struct s_14381cf00_32 *)this->f0x8_64;
        v22 = sub_14127b380(v21);
        *(uint32_u *)local_a8 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_a8)), v22);
        local_78 = *(uint64_u *)local_a8;
        sub_145299a50(v21, 0x67b210b400000000, &local_78, 1024, 0);
    }
    if ((((uint8_t)v11 ^ 1) | (uint8_t)v17) == 0) {
        v23 = (struct s_14381cf00_32 *)this->f0x8_64;
        *(uint32_u *)local_b0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_b0)), 0.7f);
        v24 = *(uint64_u *)local_b0;
        v25 = (uint64_t)local_88;
    } else {
        v26 = local_d4;
        v27 = (uint8_t)v26 | (uint8_t)v17;
        if (v27 != 0) {
            return ((uint64_t)v26 & 0xffffffffffffff00) | v27;
        }
        sub_144ec2da0(((struct s_14006d010_1 *)(this->f0x8_64)), ((struct s_140005030_32 *)(local_d0)), 0x67b210b400000000);
        v28 = sub_144ec2d90(*(uint32_u *)local_d0, *(uint32_u *)&local_d0[4]);
        v29 = *(uint32_u *)&g_14abbef50;
        v23 = (struct s_14381cf00_32 *)this->f0x8_64;
        *(uint32_u *)local_b8 = 0;
        v30 = f32_fma((float)v29, 0.0003f, as_f32((uint32_t)v28));
        sub_144ec2e30(((struct s_140005030_32 *)(local_b8)), f32_max_x86(as_f32((uint32_t)(~insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))), 0.7f));
        v24 = *(uint64_u *)local_b8;
        v25 = (uint64_t)local_98;
    }
    *(uint128_t *)v25 = v24;
    v3 = (struct s_14381cf00_34 *)sub_145299a50(v23, 0x67b210b400000000, ((void *)(v25)), 1024, 0);
    return (uint64_t)v3;
}
