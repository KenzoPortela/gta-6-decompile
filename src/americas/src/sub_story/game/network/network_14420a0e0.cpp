#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a0e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140487340.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f42f0.h"
#include "americas/src/sub_story/game/physics/physics_1408f4490.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/task/ai_140f14bf0.h"
#include "americas/src/sub_story/game/animation/animation_1420b7a00.h"

uint64_t class_1465b8c00::vf3()
{
    struct s_14420a0e0_32 *v1, *v2;
    uint32_t v3;
    void *v4, *v8, *v11, *v13, *v14, *v17;
    uint128_t v5, v6, v7, v9, v10, v12, v15, v16, v18, v20, v21;
    float v19;
    uint64_t v22;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140677760(this);
    sub_140f14bf0(this);
    v1 = (struct s_14420a0e0_32 *)this->f0x38_64;
    sub_140e4e3d0(((struct s_140e4e3d0_0 *)(((char *)((void *)this)) + 2672)), (uint8_t)(((uint32_t)v1->f0x8_16 & 0x40) >> 6) | (*(uint32_u *)v1->f0x18_64 == 0));
    this->f0x1ba8_64 = this->f0x1c88_64;
    v2 = (struct s_14420a0e0_32 *)this->f0x38_64;
    v3 = (uint32_t)v2->f0x8_16 & 0x40;
    sub_1407c5c40(((struct s_1407c5c40_0 *)(((char *)((void *)this)) + 4416)), ((uint64_t)(v3 >> 6) & 0xffffffffffffff00) | ((uint8_t)(v3 >> 6) | (*(uint32_u *)v2->f0x18_64 == 0)));
    this->f0x1c88_64 = this->f0x1b90_64;
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)this + 64)))->vf1();
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)this + 480)))->vf1();
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 896)))->vf1();
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 1304)))->vf1();
    v4 = ((char *)((void *)this)) + 88;
    this->f0x1ca0_f32 = (this->f0x390_f32 + this->f0x388_f32) * this->f0x38c_f32;
    this->f0x1ca4_f32 = (this->f0x528_f32 + this->f0x520_f32) * this->f0x524_f32;
    v5 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 80), (uint128_t)this->f0x1f0_32, 0, 4, 2, 3);
    v6 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 72), (uint128_t)this->f0x1e8_32, 0, 4, 2, 3);
    v7 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 76), (uint128_t)this->f0x1ec_32, 0, 4, 2, 3);
    sub_14037fea0(((struct class_1465bbed0 *)(v4)));
    v8 = ((char *)((void *)this)) + 352;
    sub_14037fea0(((struct class_1465bbed0 *)(v8)));
    v9 = local_b4;
    v10 = local_b8;
    v11 = ((char *)((void *)this)) + 224;
    sub_14037fea0(((struct class_1465bbed0 *)(v11)));
    v12 = local_bc;
    v13 = ((char *)((void *)this)) + 504;
    sub_14037fea0(((struct class_1465bbed0 *)(v13)));
    v14 = ((char *)((void *)this)) + 768;
    local_b0 = (uint64_t)v14;
    sub_14037fea0(((struct class_1465bbed0 *)(v14)));
    v15 = v_shuffle32x4(v10, (uint128_t)local_b8, 0, 4, 2, 3);
    v16 = v_shuffle32x4(v9, (uint128_t)local_b4, 0, 4, 2, 3);
    v17 = ((char *)((void *)this)) + 640;
    sub_14037fea0(((struct class_1465bbed0 *)(v17)));
    v18 = v_shuffle32x4(v12, (uint128_t)local_bc, 0, 4, 2, 3);
    if (this->f0x1cc4_8 == 1) {
        this->f0x1cac_64 = 0;
    }
    this->f0x1cc4_8 = 0;
    local_98 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), v_shuffle32x4(v6, v6, 0, 1, 4, 4)), v_shuffle32x4(v7, v7, 0, 1, 4, 4));
    sub_1408f36c0(this, &local_98);
    local_a8 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 1, 4, 4), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 1, 4, 4), v_shuffle32x4(v15, v15, 0, 1, 4, 4)));
    sub_14037fbf0(this, &local_a8);
    if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v4))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    } else if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v11))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    } else if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v8))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    } else if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v13))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    } else if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v17))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    } else if ((uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)local_b0))->vf6() != 0) {
        this->f0x1cc0_32 = *(uint32_u *)&g_14a958358;
    }
    v19 = f32_fma(this->f0x38c_f32, this->f0x390_f32 + this->f0x388_f32, this->f0x1c40_f32);
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), (uint128_t)as_u32(v19), (uint128_t)as_u32(v19 + 6.2831855f)), (uint128_t)as_u32(v19 + -6.2831855f));
    v21 = ((uint128_t (*)(FD_ANYARGS))sub_1408f42f0)(this, v20, sub_1408f4490(this, 0),   &v22);
    this->f0x1ca8_32 = v21;
    return v22;
}
