#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459776e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146721db0::vf14(uint64_t a2)
{
    v256_t v1;
    uint8_t v2;
    struct s_140797890_16 *v3;
    struct s_1459776e0_32 *v4;
    struct s_140797890_0 *v5;
    uint128_t v6, v7, v8, v11, v12, v13, v16, v17, v18, v21, v22, v23;
    struct s_1459776e0_33 *v9;
    struct s_140797890_0 *v10;
    struct s_1459776e0_34 *v14;
    struct s_140797890_0 *v15;
    struct s_1459776e0_35 *v19;
    struct s_140797890_0 *v20;
    uint8_t local_88[32];

    v1 = *(v256_u *)&g_14614f7a0;
    this->f0x470_8 = this->f0x470_8 & 0x6f;
    *(v256_u *)(((char *)((void *)this)) + 400) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_32 = 0;
    this->f0x218_8 = this->f0x218_8 & 0xfc;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 544) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 632) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    this->f0x2a8_8 = this->f0x2a8_8 & 0xfc;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 688) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x3f800000;
    this->f0x320_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x338_8 = (this->f0x338_8 & 0xfc) + 1;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 832) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x3f800000;
    this->f0x3b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    v2 = (this->f0x3c8_8 & 0xfc) + 1;
    this->f0x3c8_8 = v2;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0xffffffff00000000;
    v3 = (struct s_140797890_16 *)this->vt->vf1(this, trunc128_256(v1), v2, 0xffffffff00000000);
    if ((uint8_t)(uint64_t)v3 != 0 && (this->f0x470_8 & 0x20) != 0 && this->f0x438_64 != 0) {
        v4 = (struct s_1459776e0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 4);
        v5 = (struct s_140797890_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x440_64);
        sub_140797890(v5, v4->f0x20_32, local_88);
        v6 = *(uint128_t *)&local_88[16];
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
        *(uint128_t *)(((char *)((void *)this)) + 432) = v8;
        *(uint128_t *)(((char *)((void *)this)) + 448) = v8;
        *(uint128_t *)(((char *)((void *)this)) + 464) = 0;
        v9 = (struct s_1459776e0_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 5);
        v10 = (struct s_140797890_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x440_64);
        sub_140797890(v10, v9->f0x20_32, local_88);
        v11 = *(uint128_t *)&local_88[16];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11);
        *(uint128_t *)(((char *)((void *)this)) + 576) = v13;
        *(uint128_t *)(((char *)((void *)this)) + 592) = v13;
        *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
        v14 = (struct s_1459776e0_34 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 6);
        v15 = (struct s_140797890_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x440_64);
        sub_140797890(v15, v14->f0x20_32, local_88);
        v16 = *(uint128_t *)&local_88[16];
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16);
        *(uint128_t *)(((char *)((void *)this)) + 720) = v18;
        *(uint128_t *)(((char *)((void *)this)) + 736) = v18;
        *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
        v19 = (struct s_1459776e0_35 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 7);
        v20 = (struct s_140797890_0 *)class_1462e6510__vf21((struct class_1462e6510 *)this->f0x440_64);
        v3 = (struct s_140797890_16 *)sub_140797890(v20, v19->f0x20_32, local_88);
        v21 = *(uint128_t *)&local_88[16];
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
        *(uint128_t *)(((char *)((void *)this)) + 864) = v23;
        *(uint128_t *)(((char *)((void *)this)) + 880) = v23;
        *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1008) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1016) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x428_8 = this->f0x428_8 & 0xfc;
    this->f0x464_32 = 0;
    return (uint64_t)v3;
}
