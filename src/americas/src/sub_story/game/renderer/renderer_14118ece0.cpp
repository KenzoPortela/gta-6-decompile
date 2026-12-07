#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118ece0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f432a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/BatchReadback.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e62f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145214ca0.h"
#include "americas/src/sub_story/game/task/ai_1452ec9d0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c11b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14646d530 *class_14646d530::ctor(struct class_1463e5de0 *a2, struct class_1462e79e0 *a3)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_14118ece0_36 *v7;

    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_14646d530_vtbl *)((void *)&g_14646d530));
    v1 = ((char *)((void *)this)) + 320;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)this)) + 336;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    this->f0x218_64 = 0;
    sub_145214ea0(((struct s_145214ea0_0 *)(((char *)((void *)this)) + 544)));
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = (uint32_t)sub_144f439f0(a2);
    this->f0x2bc_64 = 0;
    v3 = ((char *)((void *)this)) + 708;
    sub_144f439d0(((struct s_14075c920_0 *)(v3)));
    v4 = this->f0x2d0_8;
    this->f0x2d0_8 = v4 & 0xfa;
    this->f0x2d0_8 = (v4 & 0xf2) | (a2->f0x99_8 & 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        this->f0x2d1_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        this->f0x2d2_8 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x123_8 = this->f0x123_8 & 0xbf;
    v7 = (struct s_14118ece0_36 *)a3->f0x10_64;
    sub_144f43a30(((struct s_14075c920_0 *)(v3)), ((void *)(v7->f0x10_64)), v7->f0x18_16);
    this->f0x118_16 = this->f0x118_16 & 0xf700;
    return this;
}

struct class_14646d8b0 *class_14646d8b0::ctor_2(struct class_1463e5de0 *a2, struct class_1462e79e0 *a3)
{
    void *v1, *v29, *v38;
    uint64_t v2, v13, v17, v21, v22, v28, v32, v39, v41, v44, v46, v47, v48, v57;
    uint8_t v3, v4, v5, v6, v7, v9, v10, v12, v14, v16, v18, v19, v20, v24, v25, v27, v34, v35, v36, v40,
        v42, v43, v45, v49, v51, v54, v55, v56, v58;
    struct s_14118eea0_32 *v8, *v11, *v15, *v23, *v26, *v37;
    uint32_t v30, v31, v52;
    uint16_t v33;
    struct s_14118eea0_34 *v50;
    struct s_14118eea0_35 *v53;
    uint32_t local_4c;

    ((struct class_146208480 *)((struct class_146208480 *)this))->ctor_2();
    this->vt = ((struct class_14646d8b0_vtbl *)((void *)&g_14646d8b0));
    sub_1455c11b0(((struct s_144f3f640_0 *)(((char *)((void *)this)) + 24)));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 188) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0xfffcffff;
    this->f0xe8_64 = 0x3f8000003f800000;
    this->f0xf4_32 = 0;
    this->f0xfc_32 = 0;
    sub_144deca10(((char *)((void *)this)) + 256, a2->f0x5c_32);
    *(uint128_u *)(((char *)((void *)this)) + 260) = 0;
    this->f0x112_64 = 0;
    this->f0x11c_16 = 0xffff;
    this->f0x11e_32 = 0;
    v1 = ((char *)((void *)a2)) + 16;
    this->f0x122_8 = a2->f0x99_8 & 7;
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14999e8fc);
    v3 = this->f0x124_8 & 0xfc;
    v4 = (this->f0x123_8 & 0xf0) | (v2 != 0);
    this->f0x123_8 = v4;
    v5 = (v4 & 0xe1) | ((a2->f0x9c_8 << 3) & 0x10);
    this->f0x123_8 = v5;
    this->f0x123_8 = (v5 & 0x11) | ((a2->f0x9c_8 << 3) & 0x20);
    v6 = v3 | ((a2->f0x9c_8 >> 3) & 1);
    this->f0x124_8 = v6;
    v7 = (v6 & 0xf1) | ((a2->f0x50_8 >> 4) & 4);
    this->f0x124_8 = v7;
    v8 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x30_8 << 3) & 0x10;
    }
    v10 = (v7 & 0xe5) | v9;
    this->f0x124_8 = v10;
    v11 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = sub_1401d7580(((void *)(v11->f0x10_64)), v11->f0x18_16, 0x6863ee2e);
        v12 = (uint8_t)v13 << 5;
    }
    v14 = (v10 & 0xd5) | v12;
    this->f0x124_8 = v14;
    v15 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = sub_1401d7580(((void *)(v15->f0x10_64)), v15->f0x18_16, 0xbb3f3b38);
        v16 = (uint8_t)v17 << 6;
    }
    this->f0x124_8 = (v14 & 0x35) | v16;
    v18 = this->f0x125_8;
    v19 = this->f0x126_8;
    this->f0x125_8 = v18 & 0xfc;
    v20 = (uint8_t)(a2->f0x50_32 >> 14) & 4;
    this->f0x125_8 = (v18 & 0xe0) | v20;
    this->f0x125_8 = ((a2->f0x84_8 >> 2) & 0x20) | v20;
    this->f0x126_8 = v19 & 0xc1;
    this->f0x126_8 = (v19 & 0x81) | ((a2->f0x50_8 << 6) & 0x40);
    this->f0x127_8 = this->f0x127_8 & 0x40;
    this->f0x128_8 = 65;
    this->f0x129_8 = (this->f0x129_8 & 0x68) | ((a2->f0x99_8 >> 6) & 1);
    this->f0x12a_8 = this->f0x12a_8 & 6;
    this->f0x12b_8 = (this->f0x12b_8 & 0x60) | (a2->f0x9d_8 >> 4);
    this->f0x12c_8 = this->f0x12c_8 & 0xc0;
    this->f0x12e_32 = 0xffffffff;
    this->f0x134_32 = 0xfffffff;
    this->f0x138_8 = 27;
    this->f0x8_64 = (uint64_t)a3;
    v21 = ((int8_t (*)(FD_ANYARGS))sub_144f432a0)(a2, v20);
    this->f0x125_8 = (this->f0x125_8 & 0xf7) | ((uint8_t)v21 << 3);
    v22 = sub_144e8f430(v1, *(uint32_u *)&g_14999ef14);
    this->f0x126_8 = (this->f0x126_8 & 0xfd) | ((v22 != 0) << 1);
    v23 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v23 == NULL || (v23->f0x30_8 & 1) == 0) {
        v24 = 0;
    } else {
        v25 = this->f0x138_8;
        if (v25 == 6 || v25 == 27) {
            v24 = 0;
        } else {
            v24 = (v25 != 8) << 3;
        }
    }
    this->f0x124_8 = (this->f0x124_8 & 0xf7) | v24;
    v26 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v28 = sub_1401d7580(((void *)(v26->f0x10_64)), v26->f0x18_16, 0x15012cbe);
        v27 = (uint8_t)v28 << 4;
    }
    v29 = ((char *)((void *)a3)) + 32;
    this->f0x12a_8 = (this->f0x12a_8 & 0xef) | v27;
    this->f0x120_8 = (uint8_t)(a2->f0x50_32 >> 11) & 0x40;
    v30 = (uint32_t)sub_145534fa0(((struct s_145534fa0_0 *)(v29)), 9) << 3;
    v31 = ((uint32_t)sub_145534fa0(((struct s_145534fa0_0 *)(v29)), 10) << 6) | v30;
    v32 = sub_145534fa0(((struct s_145534fa0_0 *)(v29)), 11);
    v33 = (this->f0x14_32 & 0xffff8000) + (uint64_t)((((uint32_t)v32 << 9) | v31) & 0x7ff8) + 7;
    this->f0x14_16 = v33;
    if (a3->f0x68_64 != 0) {
        v34 = 3;
        this->f0x127_8 = (this->f0x127_8 & 0xfc) | v34;
    } else if (a3->f0x60_64 != 0) {
        v35 = 2;
        this->f0x127_8 = (this->f0x127_8 & 0xfc) | v35;
    } else if (a3->f0x58_64 != 0) {
        v36 = 1;
        this->f0x127_8 = (this->f0x127_8 & 0xfc) | v36;
    }
    v37 = (struct s_14118eea0_32 *)a3->f0x10_64;
    if (v37 != NULL) {
        v38 = *(ptr_u *)v37->f0x10_64;
        if (v38 != NULL) {
            this->f0x10c_32 = *(uint32_u *)(*(uint64_u *)v38 + 3344);
        }
    }
    v39 = sub_1452ec9d0(8193, ((struct s_1452ec9d0_1 *)(v29)));
    if ((int32_t)v39 < 0) {
        v40 = 64;
    } else {
        v40 = (uint32_t)v39 <= ((uint32_t)this->f0x127_8 & 3) ? (uint32_t)(uint8_t)((uint8_t)v39 << 4) : 64;
    }
    this->f0x128_8 = (this->f0x128_8 & 0x8f) | v40;
    v41 = sub_1452ecf70(a2);
    v42 = this->f0x128_8;
    v43 = (v42 >> 4) & 7;
    this->f0x128_8 = (v42 & 0x8f) | ((uint8_t)(v43 > (uint8_t)v41 ? (uint32_t)v43 : (uint32_t)v41) << 4);
    v44 = ((int32_t (*)(FD_ANYARGS))sub_1451f9a70)(a2->f0x50_64, v43);
    v45 = this->f0x12c_8 & 0xfe;
    this->f0x12a_8 = (this->f0x12a_8 & 0xf7) | ((uint8_t)v44 << 3);
    this->f0x12c_8 = v45 | ((a2->f0x9c_8 >> 5) & 1);
    v46 = VCALL(a2, 16)(a2, &g_14876fe60);
    this->f0x129_8 = (this->f0x129_8 & 0xdf) | ((uint8_t)v46 << 5);
    v47 = VCALL(a2, 16)(a2, &g_14876fe80);
    this->f0x129_8 = (this->f0x129_8 & 0xbf) | ((uint8_t)v47 << 6);
    v48 = VCALL(a2, 16)(a2, &g_149a9f780);
    v49 = v48;
    v50 = (struct s_14118eea0_34 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ad7c);
    if (v50 == NULL) {
        v51 = 0;
    } else {
        v52 = v50->f0x8_32;
        v49 = (uint8_t)v48 | (v52 == 0x5ce031c5);
        v51 = (v52 == 0xb26bfa5d) << 6;
    }
    v53 = (struct s_14118eea0_35 *)sub_144e8f430(v1, *(uint32_u *)&g_14999acbc);
    v54 = (v53 != NULL) | v49;
    if (v53 != NULL && v49 == 0) {
        v54 = v53->f0x8_32 == 0x3e8d1ccc;
    }
    v55 = (this->f0x12a_8 & 0x3f) | ((v54 << 7) | v51);
    v56 = v55;
    this->f0x12a_8 = v55;
    if ((a2->f0x98_8 & 0x10) != 0) {
        v57 = sub_1450e62f0(a2->f0x58_32, a2->f0x84_8);
        v56 = this->f0x12a_8;
        v58 = (uint8_t)v57 ^ 1;
    } else {
        v58 = 0;
    }
    this->f0x12a_8 = (v56 & 0xfe) | v58;
    sub_144f43730(a2->f0x5c_32, &local_4c);
    sub_144fefc40(((char *)((void *)this)) + 308, local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    sub_1435a2790(this, a2);
    return this;
}
