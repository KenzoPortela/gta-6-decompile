#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f610.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/physics/physics_145516a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146500cd0 *sub_1412d5360(struct s_1412d53b0_1 *a1, uint64_t a2, struct s_1412d53b0_2 *a3, uint64_t a4)
{
    struct class_146500cd0 *v1;

    v1 = (struct class_146500cd0 *)sub_144f97130(2232);
    if (v1 != NULL) {
        ((struct class_146500cd0 *)(v1))->ctor(a1, a3, a4);
    }
    return v1;
}

struct class_146500cd0 *class_146500cd0::ctor(struct s_1400016d0_33 *a2, struct s_1401506a0_32 *a3, uint64_t a4)
{
    v256_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v8, v9, v15, v26, v28;
    uint8_t v10, v12, v21, v23;
    struct s_1412d53b0_1 *v11, *v20;
    struct s_1412d53b0_35 *v13;
    uint32_t v14, v17, v18, v24, v25, v29, v31, v32, v35, v37, v38, v39, v41, v42;
    struct s_1412d53b0_36 *v16;
    void *v19, *v22, *v27, *v33, *v36;
    uint128_t v30, v34;
    struct s_1412d53b0_37 *v40;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(21, a4, 0);
    v1 = *(v256_t *)&g_1461731c0;
    v2 = *(v256_t *)&g_1461731e0;
    v3 = *(v256_t *)&g_146173220;
    this->vt = ((struct class_146500cd0_vtbl *)((void *)&g_146500cd0));
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0x43fa000043fa0000, 0x43fa000043fa0000, 0x43fa000043fa0000, 0x43fa000043fa0000);
    this->f0x64_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 68) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 104) = trunc128_256(v1);
    this->f0x78_64 = 0x3f80000000000000;
    this->f0x80_32 = 0x3f000000;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_64 = 0;
    this->f0x9c_64 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 164) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 172) = 0x3f8000003f800000;
    this->f0xb4_64 = 0x3f8000003f800000;
    this->f0xbc_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0xf8_64 = 0x3f8000003f800000;
    this->f0x110_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x118_64 = 0x3f800000;
    this->f0x120_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 324) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    this->f0x170_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 372) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 424) = v2;
    *(v256_u *)(((char *)((void *)this)) + 456) = *(v256_t *)&g_14615ec00;
    v4 = *(v256_t *)&g_146171da0;
    *(v256_u *)(((char *)((void *)this)) + 488) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    this->f0x208_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 524) = 0;
    this->f0x21c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 548) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)this)) + 580) = v4;
    *(v256_u *)(((char *)((void *)this)) + 612) = *(v256_t *)&g_146173200;
    this->f0x284_32 = 0x3f4ccccd;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x3f800000;
    this->f0x2a8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 684) = 0;
    *(v256_u *)(((char *)((void *)this)) + 700) = v3;
    *(v256_u *)(((char *)((void *)this)) + 732) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    v5 = *(v256_t *)&g_146173280;
    *(uint64_u *)(((char *)((void *)this)) + 764) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 772) = 0x3f0000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 780) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 788) = 0xa0000000a;
    v6 = *(v256_t *)&g_146173260;
    this->f0x31c_64 = 0x3f8000003f800000;
    this->f0x324_64 = 0;
    this->f0x32c_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 816) = v6;
    *(v256_u *)(((char *)((void *)this)) + 848) = v5;
    *(v256_u *)(((char *)((void *)this)) + 880) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x3f8000003f800000;
    this->f0x3a0_64 = 0x3f8000003f800000;
    this->f0x3a8_64 = 0x3dcccccd00000000;
    this->f0x3d0_64 = 0x3f80000000000000;
    this->f0x3dc_32 = 0;
    this->f0x3f4_64 = 0xffffffffffffffff;
    this->f0x3fc_32 = 0;
    this->f0x400_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x458_64 = 0xfffffffe00000000;
    this->f0x470_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1620) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1628) = 0x3f80000000000000;
    this->f0x664_64 = 0x3f800000;
    this->f0x66c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    memset(((char *)((void *)this)) + 1144, 255, 476);
    this->f0x678_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset(((char *)((void *)this)) + 1696, 0, 512);
    }
    this->f0x8a0_64 = 0x7f7fffff;
    this->f0x8a8_8 = this->f0x8a8_8 & 0xfe;
    this->f0x8b0_8 = this->f0x8b0_8 & 0x20;
    sub_14374bae0(this);
    v7 = sub_140c146b0(a2->f0x20_64);
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    sub_145290d30(a2, (uint8_t)f32_to_i32_trunc((float)(int32_t)v7 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)));
    this->f0x680_64 = 0xffffffff;
    this->f0x8ac_32 = (uint32_t)this->f0x8af_8 << 24;
    v10 = a2->f0x30_8;
    if (v10 == 2) {
        v11 = NULL;
    } else if (v10 != 4) {
        a2 = NULL;
        v11 = NULL;
    } else {
        v12 = a2->f0x101_8;
        v13 = (struct s_1412d53b0_35 *)sub_144dd11e0(a2->f0x9c_32);
        if (v13 != NULL) {
            v14 = v13->f0x27c_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 != NULL) {
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                        v18 = v16->f0x30_32;
                        if ((v17 & v18) == v18) {
                            v19 = (void *)v16->f0x0_64;
                            if (v19 != NULL) {
                                a2 = ((struct s_1400016d0_33 *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32));
                                v20 = a2->f0x30_8 == 2 ? a2 : NULL;
                                v21 = v12 & 0x40;
                                if (v21 != 0 && v20 != NULL) {
                                    v22 = (void *)v20->f0x28_64;
                                    v23 = 1;
                                    if (v22 == NULL) goto L_b26;
                                    sub_140f7f7d0(this, ((struct s_140f7f7d0_1 *)(sub_144f56f90(v22))));
                                    this->f0x8b0_8 = this->f0x8b0_8 | 8;
                                    goto L_b26;
                                }
                                if (v21 != 0) {
                                    v23 = 1;
                                    goto L_b26;
                                }
                                if (v20 == NULL) {
                                    v11 = a2;
                                    a2 = NULL;
                                    goto L_b22;
                                }
                                v11 = a2;
                                goto L_b22;
                            }
                        }
                    }
                }
            }
        }
        v23 = 1;
        if ((v12 & 0x40) != 0) {
            a2 = NULL;
            goto L_b26;
        }
        a2 = NULL;
        v11 = NULL;
    }
L_b22:
    if ((a3->f0x99_8 & 7) != 5) {
        sub_14204f610(this);
        sub_14374bb10(this, a2);
        a2 = v11;
        v23 = 0;
    } else {
        sub_1409662a0(this, ((struct s_1409662a0_1 *)(a3)), a2);
        sub_14374bb10(this, a2);
        a2 = v11;
        v23 = 0;
    }
L_b26:
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc71e0)));
    v24 = *(uint32_u *)&g_148fc71b0;
    if (v24 == 0) {
        this->f0x670_64 = 0;
    } else {
        v25 = v24 - 1;
        v26 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
        v27 = *(ptr_u *)&g_148fc71b8;
        v28 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
        v29 = (v28 >> 33) ^ v28;
        v30 = (uint8_t)v29 & 0x7f;
        v31 = v29 >> 7;
        for (;;) {
            v32 = v31 & v25;
            v33 = ((char *)(v27)) + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                for (;;) {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(((char *)(v36)) + (v38 << 4)) == (uint64_t)a3) {
                        v39 = (v32 << 4) | v38;
                        if (v39 == -1) {
                            this->f0x670_64 = 0;
                            goto L_b39;
                        }
                        v40 = ((struct s_1412d53b0_37 *)(*(ptr_u *)(((char *)(v27)) + (uint64_t)(v39 >> 4) * 272 + ((v38 & 0xf) << 4) + 24)));
                        this->f0x670_64 = (uint64_t)v40;
                        if (v40 == NULL) goto L_b39;
                        v41 = atomic_add32((uint64_t)&v40->f0x1d0_32, 1);
                        goto L_b39;
                    }
                    v42 = (v37 - 1) & v37;
                    if (v42 == 0) break;
                    v37 = v42;
                }
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        this->f0x670_64 = 0;
    }
L_b39:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc71e0)));
    this->f0x68c_64 = 0xffffffffffffffff;
    this->f0x694_32 = 0;
    this->f0x8b0_8 = this->f0x8b0_8 & 0xdf;
    this->f0x3f4_32 = 0xffffffff;
    this->f0x3fc_32 = 0;
    if (((v23 ^ 1) | (a2 == NULL)) == 0) {
        sub_145516a60(this, a2);
    }
    return this;
}
