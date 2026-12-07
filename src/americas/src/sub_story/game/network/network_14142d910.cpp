#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14142d910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/task/ai_1407d20b0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d36240.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/stats/stats_1418b6080.h"
#include "americas/src/sub_story/game/network/network_141fc04c0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1409a11b0_0 *sub_14142d910(struct s_14142dcf0_1 *a1, struct s_14142dcf0_2 *a2)
{
    struct s_1409a11b0_0 *v1;

    v1 = (struct s_1409a11b0_0 *)sub_14142d960();
    if (v1 != NULL) {
        if ((uint8_t)sub_14142dcf0(v1, a1, a2) == 0) {
            sub_1409a11b0(v1, 3);
        }
    }
    return v1;
}

void *sub_14142d960(void)
{
    struct s_14142d960_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc85c8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_14142da00(((struct s_14142da00_0 *)(v3)));
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_14142da00_0 *sub_14142da00(struct s_14142da00_0 *a1)
{
    uint64_t v1, v2;

    sub_1407d20b0(((struct s_1407d20d0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    ((struct class_14631e160 *)((struct class_14631e160 *)((uint64_t)a1 + 152)))->ctor();
    sub_14142dc70(((struct s_14142dc70_0 *)(((char *)((void *)a1)) + 176)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 296)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 352)));
    sub_144ddb0d0(((char *)((void *)a1)) + 408);
    a1->f0x19c_64 = 0x1ffff0001ffff;
    a1->f0x1a4_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 452) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x1e4_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x1e8_32 = 0;
    }
    a1->f0x1ec_32 = 0x1ffff;
    a1->f0x1f0_8 = 255;
    *(uint128_u *)(((char *)((void *)a1)) + 498) = 0;
    a1->f0x202_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 516) = 4;
    *(uint64_u *)(((char *)((void *)a1)) + 524) = 0xd00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 532) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 544) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 564) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 596) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 604) = 0x1d4c0;
    a1->f0x264_32 = 0xffffffff;
    a1->f0x270_32 = 0;
    a1->f0x274_64 = 0x4cbebc20c2c80000;
    a1->f0x27c_64 = 0;
    a1->f0x284_32 = 0;
    a1->f0x29c_64 = 0;
    a1->f0x2a4_8 = a1->f0x2a4_8 & 0xf8;
    a1->f0x2a8_32 = 0x1ffff;
    a1->f0x2ac_16 = 1024;
    a1->f0x2ae_8 = 128;
    a1->f0x2af_8 = (a1->f0x2af_8 & 2) | 0x44;
    a1->f0x2b0_8 = 64;
    a1->f0x2b1_8 = a1->f0x2b1_8 & 0xde;
    a1->f0x2b8_64 = 0;
    a1->f0x298_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x4e2000004e20;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x4e2000004e20;
    a1->f0x1e4_8 = 255;
    return a1;
}

struct class_14631e160 *class_14631e160::ctor()
{
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->ctor();
    this->vt = ((struct class_14631e160_vtbl *)((void *)&g_14631e160));
    this->f0x10_64 = 0;
    return this;
}

struct s_14142dc70_0 *sub_14142dc70(struct s_14142dc70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 56)), 0, 0);
    a1->f0x48_32 = 2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)), 0, 0);
    a1->f0x60_32 = 5;
    a1->f0x64_8 = 3;
    a1->f0x65_8 = a1->f0x65_8 & 0xe0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 104)), 0, 0);
    return a1;
}

int8_t sub_14142dcf0(struct s_14142dcf0_0 *a1, struct s_14142dcf0_1 *a2, struct s_14142dcf0_2 *a3)
{
    struct s_14142dcf0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v20, v21;
    bool v6;
    uint32_t v7, v12, v13, v15, v16, v23, v24, v40;
    void *v9, *v17, *v18;
    struct class_1461d74c0 *v10, *v53;
    struct s_14142dcf0_33 *v11, *v54;
    struct s_1404a7ee0_0 *v14;
    int32_t v19, v22;
    uint8_t v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52;

    a1->f0x1a8_64 = (uint64_t)a2;
    if (a3->f0x1b8_8 == 1) {
        if (sub_145213ad0(((struct s_1400016d0_33 *)(a2->f0x40_64))) != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc8f0));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) break;
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 == v5) {
                    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v8 = v1->f0x28_64 + v3;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                    v9 = (void *)v1->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((struct class_1461d74c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    ((struct class_1461d74c0 *)(v10))->ctor_2();
                    v10->vt = ((struct class_1461d74c0_vtbl *)((void *)&g_14631faf0));
                    a1->f0x2b8_64 = (uint64_t)v10;
                    *(ptr_u *)(((char *)((void *)v10)) + 32) = a1;
                    goto L_b10;
                }
                v2 = v6 ? v2 : v5;
            }
            __trap("bp");
        }
    }
L_b10:
    v11 = (struct s_14142dcf0_33 *)sub_140d36240(a3->f0xa8_32);
    a1->f0x1c8_64 = (uint64_t)v11;
    if (v11 == NULL) {
        return v11 != NULL;
    }
    VCALL(v11, 1)(v11, a2, a3);
    a1->f0x30_32 = a3->f0x20_32;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    sub_141fc04c0(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 152)), a1);
    sub_142a9b560(((struct s_142a90c70_0 *)(((char *)((void *)a1)) + 176)), ((struct s_142a9b560_1 *)(a3)));
    v12 = a3->f0x2c_32;
    if (v12 + 2 > 2) {
        if ((uint8_t)sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 296)), v12) == 0) {
            sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 296)), 0x79fcb606);
        }
    } else {
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 296)), 0x79fcb606);
    }
    v13 = a3->f0x30_32;
    if (v13 + 2 >= 3) {
        sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 352)), v13);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    a1->f0x58_32 = a3->f0x110_32;
    a1->f0x1a4_32 = a3->f0x34_32;
    a1->f0x19c_32 = a3->f0x38_32;
    a1->f0x1a0_32 = a3->f0x3c_32;
    v14 = (struct s_1404a7ee0_0 *)a3->f0x40_64;
    if (v14 != NULL) {
        a1->f0x1b0_64 = (uint64_t)v14;
        sub_1404a7ee0(v14);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 440) = *(uint128_t *)(((char *)((void *)a3)) + 80);
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_64 = a3->f0x1e0_64;
    a1->f0x1e8_32 = a3->f0x84_32;
    a1->f0x1e0_32 = *(uint32_u *)&g_149a2eef8;
    a1->f0x1e4_8 = a3->f0x80_8;
    a1->f0x1ec_32 = a3->f0x48_32;
    v15 = a3->f0x88_32;
    a1->f0x1f4_32 = v15;
    a1->f0x1f8_32 = a3->f0xac_32;
    a1->f0x1fc_32 = a3->f0x8c_32;
    a1->f0x20c_32 = a3->f0xb8_32;
    a1->f0x21c_64 = a3->f0xa0_64;
    a1->f0x2b0_8 = (a1->f0x2b0_8 & 0xf7) | (a3->f0x1b3_8 << 3);
    a1->f0x200_32 = a3->f0x94_32;
    a1->f0x204_32 = a3->f0x9c_32;
    a1->f0x208_32 = a3->f0xb4_32;
    a1->f0x210_32 = a3->f0xbc_32;
    a1->f0x214_64 = 1;
    if (a3->f0x108_8 == 1) {
        a1->f0x224_32 = 1;
    }
    a1->f0x22c_32 = 0;
    a1->f0x230_32 = a3->f0x1f4_32;
    v16 = a3->f0x168_32;
    if (v16 == -1) {
        if (v15 != 2) {
            a1->f0x234_32 = 5000;
        } else {
            a1->f0x234_32 = 0x7530;
        }
    } else {
        a1->f0x234_32 = v16;
    }
    a1->f0x248_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = 0;
    a1->f0x24c_32 = a3->f0x170_32;
    a1->f0x250_32 = 0;
    v17 = ((char *)((void *)a1)) + 648;
    a1->f0x254_32 = a3->f0x178_32;
    a1->f0x258_32 = a3->f0x1fc_32;
    v18 = ((char *)((void *)a3)) + 196;
    if (v17 != v18) {
        v19 = a3->f0xd4_32;
        a1->f0x298_32 = v19;
        if (v19 != 0) {
            v20 = (int64_t)v19 << 2;
            v21 = 0;
            do {
                *(uint32_u *)(((char *)(v17)) + v21) = *(uint32_u *)(((char *)(v18)) + v21);
                v21 = v21 + 4;
            } while (v20 != v21);
        }
    }
    v22 = a1->f0x298_32;
    if (v22 <= 3) {
        v23 = a3->f0x130_32;
        a1->f0x298_32 = v22 + 1;
        v24 = v23 * 9;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v22 << 2) + 648) = ((v24 >> 11) ^ v24) * 0x8001;
    }
    a1->f0x260_32 = 0;
    a1->f0x264_32 = a3->f0x180_32;
    a1->f0x26c_32 = a3->f0x184_32;
    v25 = a1->f0x2b0_8 & 0xfe;
    v26 = (a1->f0x2af_8 & 0xf7) | (a3->f0x204_8 << 3);
    a1->f0x2af_8 = v26;
    v27 = (v26 & 0xef) | (a3->f0x205_8 << 4);
    a1->f0x2af_8 = v27;
    v28 = (v27 & 0xdf) | (a3->f0x206_8 << 5);
    a1->f0x2af_8 = v28;
    v29 = (v28 & 0x7f) | (a3->f0x1af_8 << 7);
    a1->f0x2af_8 = v29;
    v30 = v25 | a3->f0x1b0_8;
    a1->f0x2b0_8 = v30;
    a1->f0x270_32 = a3->f0x14c_32;
    a1->f0x2a4_32 = a3->f0x1c8_32;
    a1->f0x29c_64 = a3->f0x1c0_64;
    v31 = (a1->f0x2b1_8 & 0xdf) | (a3->f0x1b6_8 << 5);
    a1->f0x2b1_8 = v31;
    v32 = a1->f0x2ac_8;
    a1->f0x2ac_8 = v32 & 0xe8;
    v33 = (v32 & 0xc8) | (a3->f0x19f_8 << 5);
    a1->f0x2ac_8 = v33;
    a1->f0x2ac_8 = (v33 & 0x28) | (a3->f0x1a0_8 << 6);
    v34 = (a1->f0x2ad_8 & 0xfe) | a3->f0x19a_8;
    a1->f0x2ad_8 = v34;
    v35 = (v34 & 0xfd) | (a3->f0x19c_8 << 1);
    a1->f0x2ad_8 = v35;
    v36 = (v35 & 0xfb) | (a3->f0x19d_8 << 2);
    a1->f0x2ad_8 = v36;
    v37 = (v30 & 0x7f) | (a3->f0x1b7_8 << 7);
    a1->f0x2b0_8 = v37;
    v38 = a3->f0x104_8;
    v39 = (v36 & 0xef) | ((v38 != 0) << 4);
    a1->f0x2ad_8 = v39;
    if (v38 != 0) {
        v40 = a3->f0x150_32;
        if (v40 != 0) {
            a1->f0x228_32 = v40;
        }
    }
    v41 = (v31 & 0xfe) | a3->f0x1b9_8;
    a1->f0x2b1_8 = v41;
    v42 = (v39 & 0xdf) | (a3->f0x1a1_8 << 5);
    a1->f0x2ad_8 = v42;
    a1->f0x2ad_8 = (v42 & 0x3f) | ((a3->f0x105_8 == 1) << 6);
    v43 = a1->f0x2ae_8;
    a1->f0x2ae_8 = v43 & 0xfc;
    v44 = (v43 & 0xf8) | (a3->f0x202_8 << 2);
    a1->f0x2ae_8 = v44;
    v45 = (v44 & 0xe4) | ((a3->f0x107_8 != 0) << 3);
    a1->f0x2ae_8 = v45;
    v46 = (v45 & 0xcc) | (a3->f0x1a9_8 << 5);
    a1->f0x2ae_8 = v46;
    v47 = (v46 & 0xac) | (a3->f0x1aa_8 << 6);
    a1->f0x2ae_8 = v47;
    a1->f0x2ae_8 = (v47 & 0x6c) | (a3->f0x1ab_8 << 7);
    v48 = (v29 & 0xfe) | a3->f0x1ac_8;
    a1->f0x2af_8 = v48;
    v49 = (v48 & 0xf9) | (a3->f0x1ae_8 << 1) | 4;
    a1->f0x2af_8 = v49;
    a1->f0x2b0_8 = v37 & 0xfd;
    a1->f0x2af_8 = (v49 & 0xbf) | ((a3->f0x109_8 != 0) << 6);
    a1->f0x2b0_8 = v37 & 0xe9;
    a1->f0x2b0_8 = (v37 & 0x89) | (a3->f0x1b5_8 << 5) | 0x40;
    a1->f0x268_32 = a3->f0x1f8_32;
    a1->f0x27c_64 = 0;
    a1->f0x284_32 = 0;
    v50 = (v41 & 0xfd) | (a3->f0x1ba_8 << 1);
    a1->f0x2b1_8 = v50;
    v51 = (v50 & 0xfb) | (a3->f0x1bb_8 << 2);
    a1->f0x2b1_8 = v51;
    v52 = (v51 & 0xf7) | (a3->f0x1bd_8 << 3);
    a1->f0x2b1_8 = v52;
    a1->f0x2b1_8 = (v52 & 0xef) | (a3->f0x1bf_8 << 4);
    v53 = (struct class_1461d74c0 *)a1->f0x2b8_64;
    if (v53 == NULL) {
        return v11 != NULL;
    }
    v54 = (struct s_14142dcf0_33 *)a1->f0x1c8_64;
    if (v54 != NULL && v54->f0xa30_32 != 0 && v54->f0xa3c_32 != 0) {
        sub_1414c2dc0(v53);
    }
    return v11 != NULL;
}
