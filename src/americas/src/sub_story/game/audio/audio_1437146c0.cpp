#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437146c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_143714630.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t class_1464fab50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437146c0_32 *v1;
    uint64_t v2, v7;
    struct s_1437146c0_33 *v3;
    int32_t v4, v5;
    void *v6;
    struct s_1437146c0_34 *v8;
    struct s_1437146c0_35 *v9;
    float v10;
    uint128_t v11, v12;

    v1 = (struct s_1437146c0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1437146c0_33 *)sub_14515d910(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0x94_32;
    v5 = this->f0x14_32;
    if (v5 < 0 || v5 >= v4) {
        if (v4 < 1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = (void *)v3->f0x98_64;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_1437146c0_34 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
            if (v8 != NULL) {
                v9 = (struct s_1437146c0_35 *)v8->f0x1180_64;
                v10 = v9->f0x60_f32 - v9->f0x68_f32;
                v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
                v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
                v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x18_32, v12) & v_fcmp_olt32x4(v12, (uint128_t)this->f0x1c_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v7 = v7 + 1;
            if ((uint32_t)v4 == v7) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v8 = ((struct s_1437146c0_34 *)(*(ptr_u *)(v3->f0x98_64 + ((int64_t)v5 << 3))));
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = (struct s_1437146c0_35 *)v8->f0x1180_64;
    v10 = v9->f0x60_f32 - v9->f0x68_f32;
    v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
    v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x18_32, v12) & v_fcmp_olt32x4(v12, (uint128_t)this->f0x1c_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
