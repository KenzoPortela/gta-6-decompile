#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1459e1330.h"

uint64_t class_1461d7020::vf2()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23;
    uint64_t v3, v4, v24, v25, v26, v27, v28;
    struct s_141ab5cd0_32 *v21;
    struct s_141ab5cd0_33 *v22;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)this + 32)))->vf2();
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf2();
    this->f0xaf78_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x7530) = 0;
    sub_145302dc0(((char *)((void *)this)) + 0x7700, 0);
    this->f0x76e0_64 = 0;
    this->f0xaf9c_32 = 0xffffffff;
    this->f0xaf85_8 = 0;
    this->f0xaf18_32 = 0;
    sub_14546b690(((char *)((void *)this)) + 0x76d8, 0);
    this->f0x76e8_32 = 0;
    this->f0xaf84_8 = 0;
    this->f0xaf98_8 = 0;
    this->f0xaf8e_8 = 0;
    sub_140ac6470(((struct s_140ac6470_0 *)(((char *)((void *)this)) + 0x74a0)), 0xccd59eba);
    sub_1417ae840(((char *)((void *)this)) + 0x74c0, 0x1c15dc4f);
    sub_1417ae840(((char *)((void *)this)) + 0x74b8, 0x34a65fe5);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 0x7650)), 0x967ce077);
    sub_145302dc0(((char *)((void *)this)) + 0x7640, 0);
    this->f0x7648_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x7540) = v256(0, 0, 0, 0);
    sub_14546b690(((char *)((void *)this)) + 0x7708, 0);
    this->f0xaf86_16 = 0;
    this->f0xaf88_8 = 0;
    this->f0xaf9a_16 = 0;
    this->f0x7498_64 = *(uint64_u *)&g_14aab7e28;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 0x74e8)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 0x74f0)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 0x74f8)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 0x74e0)), 0);
    this->f0x7500_64 = 0;
    v1 = this->f0x7340_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x7348_64;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    this->f0x7344_32 = 0;
    this->f0xaf14_32 = 0;
    v21 = (struct s_141ab5cd0_32 *)this->f0x7498_64;
    if (v21 != NULL) {
        v22 = (struct s_141ab5cd0_33 *)v21->f0xb010_64;
        if (v22 != NULL) {
            sub_1453c08a0(((struct s_14132ad80_0 *)(&g_147596448)), v22->f0x68_64);
        }
    }
    v23 = ((char *)((void *)this)) + 0x7710;
    *(uint32_u *)&g_147596464 = 0;
    v24 = 0;
    do {
        sub_1404fe9c0(((struct s_1404fe9a0_0 *)(((char *)(v23)) + v24)));
        v24 = v24 + 112;
    } while (v24 != 0x3800);
    this->f0xaf5c_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 0xaf4c) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 0xaf54) = 0xffffffff;
    this->f0xaf48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x7560) = v256(0, 0, 0, 0);
    this->f0xaf89_32 = 0;
    this->f0xaf8d_8 = 0;
    this->f0x7580_8 = 255;
    *(uint64_u *)(((char *)((void *)this)) + 0x7520) = 0x3f7385333e2bc1be;
    *(uint64_u *)(((char *)((void *)this)) + 0x7528) = 0x3e2bc1be3e8483ee;
    *(uint64_u *)(((char *)((void *)this)) + 0x7510) = 0x3f738533be2bc1be;
    *(uint64_u *)(((char *)((void *)this)) + 0x7518) = 0xbe2bc1be3e8483ee;
    *(uint64_u *)(((char *)((void *)this)) + 0x73ac) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 0x73b4) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 0x738c) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    this->f0x73bc_64 = 0x3f8000003f800000;
    v25 = ((uint64_t)(sub_140e0cb20(0x5875b5dc, 0x61a8, 2, 0, 0, 0xffffffff)));
    if (v25 != 0) {
        this->f0x7350_64 = v25;
    }
    v26 = ((uint64_t)(sub_140e0cb20(0x298d4e30, 0x61a8, 2, 0, 0, 0xffffffff)));
    if (v26 != 0) {
        this->f0x7358_64 = v26;
    }
    v27 = ((uint64_t)(sub_140e0cb20(0xf2fb85f4, 0x61a8, 2, 0, 0, 0xffffffff)));
    if (v27 != 0) {
        this->f0x7360_64 = v27;
    }
    v28 = ((uint64_t)(sub_140e0cb20(0x9b877501, 0x61a8, 2, 0, 0, 0xffffffff)));
    if (v28 != 0) {
        this->f0x7368_64 = v28;
    }
    return v28;
}
