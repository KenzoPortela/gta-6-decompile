#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"

struct class_1463b72e0 *class_1463b72e0::sub_145bb2d70(struct s_145bb2d70_1 *a2)
{
    uint32_t v1, v2, v8, v12, v13, v14, v15;
    struct s_145bb2d70_32 *v3;
    struct s_14037d730_1 *v4;
    struct s_145bb2d70_33 *v5;
    struct s_145524260_1 *v6;
    struct s_145bb2d70_34 *v7;
    uint16_t v9, v10;
    uint128_t v11;
    uint64_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->f0xc0_32 = a2->f0x20_32;
    v1 = a2->f0x6c_32;
    if (v1 != 0) {
        this->f0xb8_32 = v1;
    }
    v2 = a2->f0x70_32;
    if (v2 != 0) {
        this->f0xbc_32 = v2;
    }
    v3 = (struct s_145bb2d70_32 *)sub_145bb31c0(((struct s_14156c390_40 *)(a2)));
    if (v3 != NULL) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 264)), v3);
        this->f0xd8_32 = v3->f0xa0_32;
        local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_38, &local_68);
        *(uint128_t *)(((char *)((void *)this)) + 320) = local_68;
    }
    v4 = (struct s_14037d730_1 *)sub_145bb31f0(((struct s_14588ac60_0 *)(a2)));
    if (v4 != NULL) {
        sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)), v4, 0);
    }
    local_48 = *(uint128_u *)(((char *)((void *)a2)) + 36);
    v5 = (struct s_145bb2d70_33 *)sub_145bb3290(&local_48);
    if (v5 != NULL) {
        sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 240)), v5);
        this->f0xd0_32 = (uint32_t)sub_14131b190(v5, 1);
        if ((uint8_t)sub_145bb31a0(this->f0x118_32) == 0) {
            this->f0xd8_32 = v5->f0xa0_32;
            local_58 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_58, &local_68);
            *(uint128_t *)(((char *)((void *)this)) + 320) = local_68;
        }
        if (a2->f0x8f_8 == 1) {
            sub_144fd5630(((struct s_140128cb0_0 *)(((char *)((void *)this)) + 16)), v5, 1, 1, 1);
        }
        if (a2->f0x90_8 == 1) {
            sub_145bb3250(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)), v5, 1, __noarg);
        }
        if (a2->f0x92_8 == 1) {
            sub_144fd5630(((struct s_140128cb0_0 *)(((char *)((void *)this)) + 16)), v5, 0, 1, 1);
            sub_145bb3250(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)), v5, 0, __noarg);
        }
    }
    v6 = (struct s_145524260_1 *)sub_145bb3220(((struct s_145bb3220_0 *)(a2)));
    if (v6 != NULL) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 288)), v6);
    }
    sub_140886720(((struct class_1463b7340 *)(this)));
    if ((this->f0xb0_8 & 1) == 0) {
        v7 = (struct s_145bb2d70_34 *)sub_144de7c70(this->f0x130_32);
        if (v7 != NULL && v7->f0x30_8 == 2) {
            v8 = *(uint32_u *)(this->f0x150_64 + 12);
            if ((uint8_t)sub_1406618e0(v8, 8) != 0) {
                sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)), v7, 1);
            } else if ((uint8_t)sub_1406618e0(v8, 5) != 0) {
                sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)), v7, 1);
            }
        }
    }
    v9 = a2->f0x74_16;
    if (v9 == 0) {
        v10 = *(uint16_u *)(this->f0x150_64 + 166);
    } else {
        v10 = v9;
    }
    this->f0x158_16 = v10;
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 320) = v11;
    }
    v12 = a2->f0x64_32;
    if (v12 != 0) {
        this->f0xd0_32 = v12;
    }
    v13 = a2->f0x68_32;
    if (v13 != 0) {
        this->f0xd4_32 = v13;
    }
    v14 = a2->f0x84_32;
    v15 = this->f0x15c_32;
    this->f0x15c_32 = ((v14 == -1 ? v15 : (v15 & 0xff00ff00) | ((uint32_t)(uint8_t)v14 << 16)) & 0xffffff00) | 2;
    v16 = this->f0xe0_64;
    if (a2->f0x88_8 != 0) {
        v17 = v16 & 0xfffffffffffdffff;
    } else {
        v17 = v16 | 0x20000;
    }
    if (a2->f0x89_8 != 1) {
        v18 = v17 & 0xfffffffffdffffff;
    } else {
        v18 = v17 | 0x2000000;
    }
    if (a2->f0x8b_8 == 1) {
        v19 = v18 | 0x10;
    } else {
        v19 = v18 & 0xffffffffffffffef;
    }
    if (a2->f0x8e_8 == 1) {
        v20 = v19 | 0x800;
    } else {
        v20 = v19 & 0xfffffffffffff7ff;
    }
    if (a2->f0x92_8 != 1) {
        v21 = v20 & 0xffffffffffffffbf;
    } else {
        v21 = v20 | 0x40;
    }
    if (a2->f0x93_8 == 1) {
        v22 = v21 | 0x200000;
    } else {
        v22 = v21 & 0xffffffffffdfffff;
    }
    if (a2->f0x94_8 == 1) {
        v23 = v22 | 0x1000;
    } else {
        v23 = v22 & 0xffffffffffffefff;
    }
    if (a2->f0x95_8 == 1) {
        v24 = v23 | 8;
    } else {
        v24 = v23 & 0xfffffffffffffff7;
    }
    if (a2->f0x97_8 == 1) {
        v25 = v24 | 0x800000;
    } else {
        v25 = v24 & 0xffffffffff7fffff;
    }
    this->f0xe0_64 = v25;
    return this;
}

int8_t sub_145bb31a0(uint32_t a1)
{
    bool v1;

    v1 = sub_144de7c70(a1) != 0;
    return v1;
}

void *sub_145bb31c0(struct s_145bb31c0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_10[16];

    v1 = a1->f0x34_64;
    v2 = a1->f0x3c_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140350170(((struct s_1404372d0_0 *)(local_10)));
    } else {
        v3 = NULL;
    }
    return v3;
}

void *sub_145bb31f0(struct s_145bb31f0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_10[16];

    v1 = a1->f0x54_64;
    v2 = a1->f0x5c_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140d35050(((struct s_1404372d0_0 *)(local_10)));
    } else {
        v3 = NULL;
    }
    return v3;
}

void *sub_145bb3220(struct s_145bb3220_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_10[16];

    v1 = a1->f0x44_64;
    v2 = a1->f0x4c_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140350170(((struct s_1404372d0_0 *)(local_10)));
    } else {
        v3 = NULL;
    }
    return v3;
}

struct s_14037d730_1 *sub_145bb3250(struct s_14037d730_0 *a1, struct s_1402096b0_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14037d730_1 *v1;

    v1 = (struct s_14037d730_1 *)sub_1402096b0(a2, 0, 0, a4);
    if (v1 != NULL) {
        return ((struct s_1400016d0_33 *)(sub_14037d730(a1, v1, a3)));
    }
    return v1;
}

void *sub_145bb3290(void *a1)
{
    uint128_t v1;
    struct s_145bb3290_32 *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_145bb3290_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_10)));
            if (v2 != NULL && v2->f0x30_8 == 3) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
