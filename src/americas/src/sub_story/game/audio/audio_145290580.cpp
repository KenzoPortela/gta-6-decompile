#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"
#include "americas/src/sub_story/game/stats/stats_1404672f0.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/audio/audio_1412946e0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eb03b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/peds/peds_14526cc10.h"
#include "americas/src/sub_story/game/physics/physics_14526fd50.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1459ba260.h"

int32_t class_1462e6bf0::vf6(struct class_14659d760 *a2, struct s_14066df40_32 *a3, uint32_t a4)
{
    uint16_t v1, v55;
    uint8_t v2, v10, v15, v16;
    uint64_t v3, v4, v5, v9, v18, v19, v21, v22, v24, v29, v35, v36, v44, v45, v46, v47, v50, v57, v58,
        v62, v63, v64;
    struct s_145290580_33 *v6;
    int8_t v7;
    uint32_t v8, v11, v12, v14, v23, v27, v30, v32, v33, v37, v38, v49, v65;
    bool v13, v20, v48;
    struct s_145290580_34 *v17;
    void *v25, *v26, *v28, *v34, *v39, *v41, *v43, *v51, *v52, *v53, *v56, *v60;
    struct s_145290580_39 *v31;
    struct s_145290580_35 *v40;
    struct s_145290580_36 *v42;
    struct class_14659d760 *v54;
    float v59, v61;
    uint8_t local_50[12];

    this->f0xa8_64 = a2->f0x8_64;
    this->f0xcc_32 = a4;
    sub_145291290(((struct class_1462e68f0 *)(this)), a2->f0x48_32, a2->f0x50_16, a2->f0x52_16);
    sub_145290d30(((struct s_1400016d0_33 *)(this)), a2->f0x70_32);
    this->f0x110_64 = (uint64_t)a2;
    if ((uint8_t)sub_145290cf0(a3->f0x50_64) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x7e_8;
        if (v2 == 0 || v2 == 5) {
            v1 = a2->f0x16c_8;
        } else {
            v1 = 0;
        }
    }
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffb) + ((uint64_t)v1 << 2);
    if (v1 != 0) {
        this->f0xb4_32 = (this->f0xb4_32 & 0xffc03fff) | 0x100000;
        v3 = VCALL(a3, 16)(a3, &g_1477be910);
        this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffe) | (uint8_t)v3;
    }
    v4 = *(uint64_u *)(a3->f0x0_64 + 128);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144dd12e0), 0)) {
        v5 = ((fn_t)v4)(a3, &g_1477be930);
    } else {
        v5 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_1477be930)));
    }
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xfffffffd) + ((uint64_t)(uint8_t)v5 << 1);
    v6 = (struct s_145290580_33 *)this->f0x20_64;
    v7 = v6->f0xa4_32;
    this->f0x98_16 = ((uint32_t)((v7 & 0xc0) != 0) << 6) | (this->f0x98_32 & 0xffffffbf);
    if (v7 < 0) {
        this->f0x32_8 = this->f0x32_8 | 0x80;
    }
    this->f0x88_16 = f32_to_i64_trunc(a2->f0x60_f32);
    v8 = ((uint32_t)this->f0x96_16 & 0xfffffff0) | ((uint32_t)a2->f0x7e_8 & 0xf);
    this->f0x96_16 = v8;
    this->f0xe8_32 = f32_to_i64_trunc(a2->f0x168_f32);
    v9 = sub_145290e70(v6->f0x5c_32);
    v10 = this->f0x94_8;
    this->f0x95_8 = (this->f0x95_8 & 0xdf) | ((uint8_t)v9 << 5);
    v11 = a2->f0x48_32;
    v12 = v11 & 0x4800;
    v13 = v12 == 0x4000;
    v14 = (v8 & 0xfffffdff) | ((uint32_t)v13 << 9);
    v15 = ((uint8_t)(v11 >> 11) & 3) | (v10 & 0xfc);
    this->f0x96_16 = v14;
    this->f0x94_8 = v15;
    v16 = a2->f0x7e_8;
    if (v16 == 0 || v16 == 5) {
        this->f0x35_8 = this->f0x35_8 | 1;
        sub_145071240(((struct s_1400016d0_33 *)(this)), 1);
    } else if ((v11 >> 11) & 1) {
        this->f0x9a_16 = 12;
        if ((~a4 & 0x3fffff) != 0) {
            v17 = (struct s_145290580_34 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a4);
            if (__builtin_expect(!!(v17 != NULL && (v17->f0x28_8 & 8) != 0), 0)) {
                this->f0x94_8 = v15 | 4;
                this->f0x96_16 = v14 | 0x100;
            }
        }
        v18 = *(uint64_u *)(a3->f0x0_64 + 128);
        if (__builtin_expect(!!(v18 != (uint64_t)sub_144dd12e0), 0)) {
            v19 = ((fn_t)v18)(a3, &g_1477be950);
        } else {
            v19 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_1477be950)));
        }
        if ((uint8_t)v19 != 0) {
            this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffffff0) | 2;
        }
    } else if ((v11 >> 12) & 1) {
        this->f0x9a_16 = 13;
    }
    v20 = (v11 & 0x1800) == 0;
    if ((v20 & (v12 != 0x4000)) == 0) {
        if (v13) {
            v21 = 1;
        } else {
            v21 = *(uint16_u *)(this->f0x110_64 + 152);
        }
        v22 = this->f0x130_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x130_64 = 0;
        this->f0x13c_32 = v21;
        v23 = (uint32_t)(v21 + 31) >> 5;
        this->f0x138_32 = v23;
        if ((uint32_t)v21 != 0) {
            v24 = v23 << 2;
            v25 = (void *)sub_144f97130(v24);
            this->f0x130_64 = (uint64_t)v25;
            if (v23 != 1) {
                memset(v25, 0, v24);
                if (v23 == 2) {
                    *(uint64_u *)v25 = 0;
                }
            } else {
                *(uint32_u *)v25 = 0;
            }
        }
    }
    v26 = ((char *)((void *)a2)) + 160;
    sub_144eb03b0(this, v26, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_14526fea0(this, a2);
    if (__builtin_expect(!!((this->f0x15e_8 & 4) != 0), 0)) {
        sub_145335be0(((struct s_14001b020_1 *)(local_50)), ((struct s_1400016d0_33 *)(this)));
        v27 = *(uint32_u *)&local_50[8];
        if (v27 != 0) {
            v28 = *(ptr_u *)local_50;
            v29 = 0;
            v30 = this->f0x15e_16;
            do {
                v31 = ((struct s_14526d230_33 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
                v32 = v31->f0xc_32;
                if (v32 != 0 && v32 != 7) goto continue_b64;
                v33 = v31->f0x2c_32;
                if (v33 == 0) goto continue_b64;
                v34 = (void *)v31->f0x30_64;
                v35 = (uint64_t)v33 << 6;
                v36 = 0;
                for (;;) {
                    v37 = *(uint32_u *)(((char *)(v34)) + v36 + 32);
                    if (v37 != 0 && v37 != 0x6686685c) {
                        v38 = v30 & 0xfff7;
                        this->f0x15e_16 = v38;
                        v30 = v38;
                        break;
                    }
                    v36 = v36 + 64;
                    if (v35 == v36) break;
                }
            continue_b64:
                v29 = v29 + 1;
            } while (v29 != v27);
        }
    }
    v39 = (void *)sub_144e3bfa0(this);
    v40 = (struct s_145290580_35 *)sub_144e8f430(v39, *(uint32_u *)&g_149096d34);
    if (__builtin_expect(!!(v40 != NULL && v40->f0x10_16 == 0), 0)) {
        v41 = (void *)sub_144e3bfa0(this);
        sub_145248740(v41, *(uint32_u *)&g_149096d34);
    }
    if (__builtin_expect(!!(a2->f0x144_8 != 0 && a2->f0x145_8 != 0), 1)) {
        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
        v43 = ((char *)((void *)a2)) + 192;
        v44 = v42->f0x20_64;
        for (;;) {
            if ((uint32_t)v44 == 0x1fffe) break;
            v45 = (uint64_t)(uint32_t)v44 << 2;
            v46 = (*(uint32_u *)(v42->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000);
            v47 = atomic_cas64((uint64_t)&v42->f0x20_64, v44, v46);
            v48 = v44 == v47;
            if (__builtin_expect(!!(v44 == v47), 0)) {
                v49 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
                v50 = v42->f0x28_64 + v45;
                *(uint32_u *)v50 = *(uint32_u *)v50 | v42->f0x30_32;
                v51 = (void *)v42->f0x0_64;
                if (v51 == NULL) break;
                v52 = ((char *)(v51)) + v42->f0x8_32 * (uint32_t)v44;
                if (v42->f0x18_64 != 0) {
                    sub_14004c030(v42, v52);
                }
                *(v256_u *)v52 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 32) = v256(0, 0, 0, 0);
                *(ptr_u *)v52 = (void *)&g_1462e7a50;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(v256_u *)(((char *)(v52)) + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v52)) + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v52)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v52)) + 16) = v256(0, 0, 0, 0);
                }
                *(v256_u *)(((char *)(v52)) + 156) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v52)) + 144) = v256(0, 0, 0, 0);
                sub_145290d80(sub_144e3bfa0(this), v52);
                v53 = ((char *)(v52)) + 16;
                sub_144eafc30(((struct s_142678940_0 *)(v53)), ((struct s_144eafc30_1 *)(v43)), ((struct s_142678940_1 *)(v26)));
                this->f0xe0_64 = (uint64_t)v53;
                goto L_b41;
            }
            v44 = v48 ? v44 : v47;
        }
        __trap("bp");
    }
L_b41:
    v54 = (struct class_14659d760 *)this->f0x110_64;
    v55 = v54->f0x98_16;
    if (v55 == 0) {
        this->f0x158_32 = 0x3f800000;
    } else {
        v56 = (void *)v54->f0x90_64;
        v57 = (uint32_t)v55 << 6;
        v58 = 0;
        v59 = 0.0f;
        do {
            v60 = ((char *)(v56)) + v58;
            v58 = v58 + 64;
            v61 = f32_max_x86(f32_max_x86(v59, 1.0f / *(float_u *)(((char *)(v60)) + 48)), 1.0f / *(float_u *)(((char *)(v60)) + 56));
            v59 = v61;
        } while (v57 != v58);
        this->f0x158_f32 = v61;
    }
    sub_145291070(this);
    if ((this->f0x15e_8 & 4) != 0) {
        sub_140467300(this);
    }
    sub_145291600(this);
    this->f0xec_32 = (uint32_t)sub_145290f80(*(uint32_u *)(this->f0x20_64 + 92));
    if (v20) {
        v62 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((a3->f0x52_8 & 1) == 0);
    } else {
        v62 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    sub_145290d00(this, v62, 0);
    v63 = *(uint64_u *)(a3->f0x0_64 + 128);
    if (v63 != (uint64_t)sub_144dd12e0) {
        v64 = ((fn_t)v63)(a3, &g_14876fe80);
    } else {
        v64 = sub_144dd12e0(a3, ((struct s_140001830_35 *)(&g_14876fe80)));
    }
    v65 = (uint32_t)(uint8_t)v64 << 4;
    this->f0x15e_16 = ((uint32_t)this->f0x15e_16 & 0xffffffef) | v65;
    return v65;
}

int32_t sub_145290cf0(uint32_t a1)
{
    return (a1 >> 17) & 1;
}

void sub_145290d00(struct s_145290d00_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1;

    v1 = a1->f0xb4_32;
    if ((uint8_t)(v1 > -1) == a2) {
        a1->f0xb4_32 = ((uint32_t)v1 & 0x7fffffff) | ((uint32_t)a2 << 31);
        if (a3 != 0) {
            sub_140467390(((struct s_14003d350_38 *)(a1))); return;
        }
    }
    return;
}

void sub_145290d30(struct s_145290d30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_144f429f0_0 *v3;

    v1 = (a1->f0xb4_32 & 0x80ffffff) | ((a2 & 0x7f) << 24);
    a1->f0xb4_32 = v1;
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_144f429f0_0 *)sub_1404672f0(v2);
        if (v3 != NULL) {
            sub_144f429f0(v3, v1); return;
        }
    }
    return;
}

uint64_t sub_145290d80(void *a1, void *a2)
{
    struct s_145290d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v15;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = a2;
            *(uint64_u *)(((char *)(v10)) + 8) = *(uint64_u *)a1;
            *(ptr_u *)a1 = v10;
            v11 = *(uint64_u *)(*(uint64_u *)a2 + 8);
            if (__builtin_expect(!!(v11 == (uint64_t)class_1462e7a50__vf1), 0)) {
                v12 = *(uint32_u *)&g_14788fb64;
            } else {
                v12 = ((fn_t)v11)(a2);
            }
            if ((uint32_t)v12 > 61) {
                return v12;
            }
            v13 = *(uint64_u *)(*(uint64_u *)a2 + 8);
            if (__builtin_expect(!!(v13 == (uint64_t)class_1462e7a50__vf1), 1)) {
                v14 = *(uint32_u *)&g_14788fb64;
            } else {
                v14 = ((fn_t)v13)(a2);
            }
            v12 = (uint32_t)v14 >> 5;
            v15 = (uint64_t)a1 + (v12 << 2) + 8;
            *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
            return v12;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_145290e70(uint32_t a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13, v14, v15, v17, v19;
    void *v3, *v10;
    bool v4;
    uint128_t v7, v11;
    uint8_t v16;
    uint64_t v18;

    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_1476765b8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                v16 = v2 == v15;
                if (v15 == 0x3fffff) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
                    rbp = (rbp & 0xffffffffffffff00) | v16;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (v16 & v4);
                    rbx = (uint32_t)rbp;
                }
                if ((uint8_t)rbx != 0) {
                    v17 = (v9 << 4) | v14;
                    if (__builtin_expect(!!(v17 != -1), 0)) {
                        v18 = (uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) * 224;
                        return *(uint8_t *)(*(uint64_u *)&g_1476765a8 + v18 + 36) != 0;
                    }
                    return 0;
                }
                v19 = (v13 - 1) & v13;
                if (v19 == 0) break;
                v13 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_145290f80(uint32_t a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    void *v3, *v10;
    bool v4;
    uint128_t v7, v11;
    uint8_t v16;

    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_1476765b8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                v16 = v2 == v15;
                if (v15 == 0x3fffff) {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
                    rbp = (rbp & 0xffffffffffffff00) | v16;
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | (v16 & v4);
                    rbx = (uint32_t)rbp;
                }
                if ((uint8_t)rbx != 0) {
                    v17 = (v9 << 4) | v14;
                    if (__builtin_expect(!!(v17 != -1), 0)) {
                        v18 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                    } else {
                        v18 = 0xffffffff;
                    }
                    return v18;
                }
                v19 = (v13 - 1) & v13;
                if (v19 == 0) break;
                v13 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0xffffffff;
}

void sub_145291070(struct class_1462e6bf0 *a1)
{
    void *v1, *v15, *v16, *v17, *v19, *v21;
    float v2, v13, v14, v18;
    struct s_145291070_32 *v3;
    struct s_145291070_33 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10;
    struct s_145291070_34 *v11;
    uint64_t v12, v20;
    uint8_t local_58[12];

    if (__builtin_expect(!!((a1->f0x15e_8 & 4) == 0), 1)) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v1, *(uint32_u *)&g_149096d34) != 0) {
        v2 = 75.0f;
    } else if ((a1->f0x15e_8 & 1) != 0 || (v3 = ((struct s_145290580_33 *)(a1->f0x20_64)), !(1.0f > (v3->f0x48_f32 - v3->f0x38_f32) * 0.5f))) {
        v2 = 75.0f;
    } else {
        v2 = 0.0f;
    }
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec948));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    v7 = v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)a1)) + 256)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1477d8a18, __noarg);
    sub_145291ec0(((struct s_141dac810_0 *)(&g_1477d89f0)), ((struct s_145291ec0_1 *)(local_58)), v5);
    v11 = ((struct s_1401e3170_34 *)(*(ptr_u *)local_58));
    v12 = *(uint32_u *)&local_58[8];
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = (void *)v11->f0x8_64;
    v16 = ((char *)(v15)) + (uint64_t)v11->f0x11_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v16)) + 26) + (*(uint32_u *)(((char *)(v16)) + 20) * v12 + *(uint64_u *)(((char *)(v16)) + 8))) = v7;
    v17 = ((char *)(v15)) + (uint64_t)v11->f0x12_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v17)) + 28) + (*(uint32_u *)(((char *)(v17)) + 20) * v12 + *(uint64_u *)(((char *)(v17)) + 8))) = (uint32_t)(v7 >> 32);
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) + f32_max_x86(30.0f, v2);
    v19 = ((char *)(v15)) + (uint64_t)v11->f0x13_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v19)) + 30) + (*(uint32_u *)(((char *)(v19)) + 20) * v12 + *(uint64_u *)(((char *)(v19)) + 8))) = (uint32_t)(v7 >> 64);
    v20 = v11->f0x14_8;
    v21 = ((char *)(v15)) + v20 * 40;
    *(float_u *)(*(uint16_u *)(((char *)(v21)) + 32) + (*(uint32_u *)(((char *)(v21)) + 20) * v12 + *(uint64_u *)(((char *)(v21)) + 8))) = v18 * v18;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1477d8a18, v20 * 5); return;
}

void sub_145291290(struct class_1462e68f0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_145291290_32 *v1;
    uint32_t v2, v3, v4, v12, v14, v16, v18, v19, v20, v21, v22, v23, v24, v30, v31, v34, v36, v37;
    uint64_t v5, v6, v8, v9, v10, v11;
    uint16_t v7, v32, v33, v35, v38;
    uint8_t v13;
    bool v15, v17;
    v256_t v25, v26, v27;
    uint128_t v28, v29;
    struct s_145291290_33 *v39;

    v1 = (struct s_145291290_32 *)a1->f0x20_64;
    v2 = v1->f0x50_64;
    if ((v2 >> 11) & 1) {
        a1->f0x99_8 = a1->f0x99_8 | 2;
        v3 = a4 | 1;
    } else {
        v3 = a4;
    }
    v4 = (v2 >> 13) & 1;
    v5 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_144dd12e0), 0)) {
        v6 = ((fn_t)v5)(v1, &g_147c1cbb0);
    } else {
        v6 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbb0)));
    }
    v7 = v4 | (uint32_t)a3;
    v8 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (__builtin_expect(!!(v8 != (uint64_t)sub_144dd12e0), 0)) {
        v9 = ((fn_t)v8)(v1, &g_147c1cb90);
    } else {
        v9 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cb90)));
    }
    v10 = *(uint64_u *)(v1->f0x0_64 + 128);
    if (__builtin_expect(!!(v10 != (uint64_t)sub_144dd12e0), 0)) {
        v11 = ((fn_t)v10)(v1, &g_147c1cbd0);
    } else {
        v11 = sub_144dd12e0(v1, ((struct s_140001830_35 *)(&g_147c1cbd0)));
    }
    v12 = v7;
    v13 = (uint8_t)v11 | (uint8_t)v9 | (uint8_t)v6;
    v14 = v12 & 0x12;
    v15 = v14 == 18;
    if (__builtin_expect(!!(!v15 && (v12 & 0x66) == 0), 0)) {
        if (v13 == 0) {
            v17 = ((uint8_t)v7 & 1) == 0;
            v16 = a1->f0x98_32;
            v18 = v17 ? v16 : v16 & 0xfffffff3;
            if (v17) goto L_b12;
            a1->f0x98_16 = v18;
            goto L_b12;
        }
    }
    v19 = a1->f0x98_32;
    v3 = v13 == 0 ? v3 : v3 | 0x10;
    v20 = ((uint8_t)v7 & 1) == 0 ? v19 : v19 & 0xfffffff3;
    if (__builtin_expect(!!(((uint8_t)v7 & 2) != 0), 0)) {
        v18 = v20 & 0xffef;
    } else {
        v18 = v20;
    }
    if (__builtin_expect(!!(((uint8_t)v7 & 4) != 0), 0)) {
        v18 = v18 & 0xffdf;
    }
    if (v15) {
        v18 = v18 & 0xff7f;
    }
    if (((uint8_t)v7 & 0x20) != 0) {
        v18 = v18 & 0xffbf;
    }
    if (((uint8_t)v7 & 0x40) != 0) {
        v18 = v18 & 0xfffd;
    }
    if (((((uint8_t)v7 & 0x67) == 0) & (v14 != 18)) == 0) {
        a1->f0x98_16 = v18;
    }
L_b12:
    if ((uint16_t)v3 != 0) {
        v21 = (uint16_t)v3;
        v22 = ((uint8_t)v3 & 1) == 0 ? (uint32_t)256 : 268;
        v23 = v18 & ((uint32_t)(((v21 & 0x14) << 3) + ((uint64_t)(v21 & 0x20) << 1) + ((uint64_t)((v21 >> 6) & 1) << 1)) | (((uint8_t)v3 & 2) == 0 ? v22 : v22 + 144));
        a1->f0x98_16 = v23;
        v18 = v23;
    }
    if (__builtin_expect(!!(((uint8_t)((v18 & 2) >> 1) | (((uint8_t)v18 & 0xc) == 0)) == 0), 0)) {
        v24 = v18 | 0x200;
        a1->f0x98_16 = v24;
        v18 = v24;
    }
    v25 = zext256_32(a2);
    v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
    v27 = and256(v_shuffle32x8(v_lshrv32x8(v26, v256(0xc0000000e, 0xb00000005, 0x600000004, 0x900000008)), v_shlv32x8(v26, v256(0xc0000000e, 0xb00000005, 0x600000004, 0x900000008)), 0, 9, 10, 11, 4, 5, 6, 7), *(v256_u *)&g_146161980);
    v28 = trunc128_256(v27) | extract128_256(v27, 128);
    v29 = v28 | v_shuffle32x4(v28, v28, 2, 3, 2, 3);
    a1->f0xb0_32 = (uint32_t)(v29 | v_shuffle32x4(v29, v29, 1, 1, 1, 1)) | (a1->f0xb0_32 & 0xff63dc5f);
    if (__builtin_expect(!!(((uint8_t)v6 | (uint8_t)v9) == 1), 0)) {
        v30 = ((uint32_t)(uint8_t)v6 << 12) | ((uint32_t)a1->f0x32_16 & 0xffffefff);
        if ((uint8_t)v9 == 0) {
            v31 = v30;
            v32 = v31 & 0xdfff;
            a1->f0x32_16 = v32;
        } else {
            v33 = v30 | 0x2000;
            a1->f0x32_16 = v33;
        }
    } else if (((uint8_t)v3 & 0x10) != 0 && (v1->f0x51_8 & 0x20) != 0) {
        a1->f0x33_8 = a1->f0x33_8 | 0x30;
    } else {
        if (((uint8_t)v7 & 0x10) != 0 || (v18 & 0x80) == 0) {
            if ((int8_t)v18 > -1) {
                v34 = (uint32_t)a1->f0x32_16 & 0xefff;
                v35 = v34 & 0xdfff;
                goto L_b21;
            }
        } else if (((uint8_t)v3 & 2) == 0) {
            v36 = (uint32_t)a1->f0x32_16 & 0xefff;
            v35 = v36 & 0xdfff;
            goto L_b21;
        }
        v37 = (uint32_t)a1->f0x32_16 | 0x1000;
        v38 = v37 & 0xdfff;
        a1->f0x32_16 = v38;
        goto L_b22;
    L_b21:
        a1->f0x32_16 = v35;
    }
L_b22:
    if (__builtin_expect(!!((a2 >> 30) & 1), 0)) {
        v39 = (struct s_145291290_33 *)sub_1408be6b0(((struct s_1400016d0_33 *)(a1)));
        if (v39 != NULL) {
            v39->f0x10_8 = v39->f0x10_8 | 2;
        }
    }
    return;
}

void sub_145291600(struct class_1462e6bf0 *a1)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v8, v9, v12, v13, v14, v15, v17, v26, v27, v29, v32, v33, v35, v38, v39,
        v41, v45, v51, v53, v56, v57, v58, v60, v63, v64, v65, v67, v70, v71, v73, v76, v77, v78, v80,
        v83, v84, v86, v93, v95, v96;
    void *v2, *v10, *v20, *v21, *v22, *v28, *v30, *v34, *v36, *v40, *v42, *v52, *v54, *v59, *v61, *v66,
        *v68, *v72, *v74, *v79, *v81, *v87, *v90;
    bool v4, v18;
    uint128_t v7, v11, v23, v24, v25, v44, v46, v47, v48, v49, v50;
    uint8_t v16;
    uint64_t v19, v31, v37, v43, v55, v62, v69, v75, v82, v85, v88, v89, v91, v92;
    struct s_145291600_33 *v94;

    if ((a1->f0x96_8 & 0xf) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476765b8;
    v3 = *(uint32_u *)(a1->f0x20_64 + 92) & 0x3fffff;
    v4 = v3 != 0x3fffff;
    v5 = v4 ? v3 : 0xffffffff;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                v16 = v3 == v15;
                if (v15 == 0x3fffff) {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 == 0x3fffff);
                    r14 = (r14 & 0xffffffffffffff00) | v16;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (v16 & v4);
                    rbp = (uint32_t)r14;
                }
                if ((uint8_t)rbp != 0) {
                    v17 = (v9 << 4) | v14;
                    v18 = v17 != -1;
                    v19 = v18 ? (uint64_t)v2 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16 : 0;
                    if (!v18) {
                        return;
                    }
                    v20 = *(ptr_u *)&g_1476765a8;
                    if (v20 == NULL) {
                        return;
                    }
                    v21 = (void *)(v19 + 4);
                    v22 = ((char *)(v20)) + (uint64_t)*(uint32_u *)v21 * 224;
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v22)) + 36) == 0), 1)) {
                        return;
                    }
                    v23 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                    v24 = *(uint128_t *)(((char *)((void *)a1)) + 256);
                    v25 = v_fmul32x4(v_fadd32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_147676650)));
                    v26 = *(uint32_u *)&g_147676674;
                    if (__builtin_expect(!!(v26 == *(uint32_u *)&g_147676670), 0)) {
                        v27 = (uint32_t)(v26 + (uint64_t)(v26 > 1 ? v26 >> 1 : 1) + 3) & 0xfffffffc;
                        v28 = (void *)sub_144d9c140(16, (uint64_t)v27 << 2);
                        v29 = *(uint32_u *)&g_147676674;
                        v30 = *(ptr_u *)&g_147676678;
                        if (v29 != 0) {
                            memcpy(v28, v30, (uint64_t)v29 << 2);
                        }
                        if (v30 == NULL) {
                            v31 = v29;
                        } else {
                            sub_144d9c130(((uint64_t)(v30)));
                            v31 = *(uint32_u *)&g_147676674;
                        }
                        *(ptr_u *)&g_147676678 = v28;
                        *(uint32_u *)&g_147676670 = v27;
                    } else {
                        v31 = v26;
                        v28 = *(ptr_u *)&g_147676678;
                    }
                    *(uint32_u *)&g_147676674 = v31 + 1;
                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v31 << 2)) = v25;
                    v32 = *(uint32_u *)&g_147676684;
                    if (__builtin_expect(!!(v32 == *(uint32_u *)&g_147676680), 0)) {
                        v33 = (uint32_t)(v32 + (uint64_t)(v32 > 1 ? v32 >> 1 : 1) + 3) & 0xfffffffc;
                        v34 = (void *)sub_144d9c140(16, (uint64_t)v33 << 2);
                        v35 = *(uint32_u *)&g_147676684;
                        v36 = *(ptr_u *)&g_147676688;
                        if (v35 != 0) {
                            memcpy(v34, v36, (uint64_t)v35 << 2);
                        }
                        if (v36 == NULL) {
                            v37 = v35;
                        } else {
                            sub_144d9c130(((uint64_t)(v36)));
                            v37 = *(uint32_u *)&g_147676684;
                        }
                        *(ptr_u *)&g_147676688 = v34;
                        *(uint32_u *)&g_147676680 = v33;
                    } else {
                        v37 = v32;
                        v34 = *(ptr_u *)&g_147676688;
                    }
                    *(uint32_u *)&g_147676684 = v37 + 1;
                    *(uint32_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v37 << 2)) = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
                    v38 = *(uint32_u *)&g_147676694;
                    if (__builtin_expect(!!(v38 == *(uint32_u *)&g_147676690), 0)) {
                        v39 = (uint32_t)(v38 + (uint64_t)(v38 > 1 ? v38 >> 1 : 1) + 3) & 0xfffffffc;
                        v40 = (void *)sub_144d9c140(16, (uint64_t)v39 << 2);
                        v41 = *(uint32_u *)&g_147676694;
                        v42 = *(ptr_u *)&g_147676698;
                        if (v41 != 0) {
                            memcpy(v40, v42, (uint64_t)v41 << 2);
                        }
                        if (v42 == NULL) {
                            v43 = v41;
                        } else {
                            sub_144d9c130(((uint64_t)(v42)));
                            v43 = *(uint32_u *)&g_147676694;
                        }
                        *(ptr_u *)&g_147676698 = v40;
                        *(uint32_u *)&g_147676690 = v39;
                    } else {
                        v43 = v38;
                        v40 = *(ptr_u *)&g_147676698;
                    }
                    *(uint32_u *)&g_147676694 = v43 + 1;
                    *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v43 << 2)) = v_shuffle64x2(v25, v25, 1, 2);
                    v44 = v_fmul32x4(v_fsub32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v45 = *(uint32_u *)&g_1476766a4;
                    v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
                    if (__builtin_expect(!!(v45 == *(uint32_u *)&g_1476766a0), 1)) {
                        v51 = (uint32_t)(v45 + (uint64_t)(v45 > 1 ? v45 >> 1 : 1) + 3) & 0xfffffffc;
                        v52 = (void *)sub_144d9c140(16, (uint64_t)v51 << 2);
                        v53 = *(uint32_u *)&g_1476766a4;
                        v54 = *(ptr_u *)&g_1476766a8;
                        if (__builtin_expect(!!(v53 != 0), 0)) {
                            memcpy(v52, v54, (uint64_t)v53 << 2);
                        }
                        if (v54 == NULL) {
                            v55 = v53;
                        } else {
                            sub_144d9c130(((uint64_t)(v54)));
                            v55 = *(uint32_u *)&g_1476766a4;
                        }
                        *(ptr_u *)&g_1476766a8 = v52;
                        *(uint32_u *)&g_1476766a0 = v51;
                    } else {
                        v55 = v45;
                        v52 = *(ptr_u *)&g_1476766a8;
                    }
                    *(uint32_u *)&g_1476766a4 = v55 + 1;
                    *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v55 << 2)) = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
                    v56 = *(uint32_u *)(((char *)(v22)) + 48);
                    v57 = *(uint32_u *)&g_1476766b4;
                    if (__builtin_expect(!!(v57 == *(uint32_u *)&g_1476766b0), 0)) {
                        v58 = (uint32_t)(v57 + (uint64_t)(v57 > 1 ? v57 >> 1 : 1) + 3) & 0xfffffffc;
                        v59 = (void *)sub_144d9c140(16, (uint64_t)v58 << 2);
                        v60 = *(uint32_u *)&g_1476766b4;
                        v61 = *(ptr_u *)&g_1476766b8;
                        if (v60 != 0) {
                            memcpy(v59, v61, (uint64_t)v60 << 2);
                        }
                        if (v61 == NULL) {
                            v62 = v60;
                        } else {
                            sub_144d9c130(((uint64_t)(v61)));
                            v62 = *(uint32_u *)&g_1476766b4;
                        }
                        *(ptr_u *)&g_1476766b8 = v59;
                        *(uint32_u *)&g_1476766b0 = v58;
                    } else {
                        v62 = v57;
                        v59 = *(ptr_u *)&g_1476766b8;
                    }
                    *(uint32_u *)&g_1476766b4 = v62 + 1;
                    *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v62 << 2)) = v56;
                    v63 = *(uint32_u *)(((char *)(v22)) + 88);
                    v64 = *(uint32_u *)&g_1476766c4;
                    if (__builtin_expect(!!(v64 == *(uint32_u *)&g_1476766c0), 0)) {
                        v65 = (uint32_t)(v64 + (uint64_t)(v64 > 1 ? v64 >> 1 : 1) + 3) & 0xfffffffc;
                        v66 = (void *)sub_144d9c140(16, (uint64_t)v65 << 2);
                        v67 = *(uint32_u *)&g_1476766c4;
                        v68 = *(ptr_u *)&g_1476766c8;
                        if (v67 != 0) {
                            memcpy(v66, v68, (uint64_t)v67 << 2);
                        }
                        if (v68 == NULL) {
                            v69 = v67;
                        } else {
                            sub_144d9c130(((uint64_t)(v68)));
                            v69 = *(uint32_u *)&g_1476766c4;
                        }
                        *(ptr_u *)&g_1476766c8 = v66;
                        *(uint32_u *)&g_1476766c0 = v65;
                    } else {
                        v69 = v64;
                        v66 = *(ptr_u *)&g_1476766c8;
                    }
                    *(uint32_u *)&g_1476766c4 = v69 + 1;
                    *(uint32_u *)(((char *)(v66)) + ((uint64_t)(uint32_t)v69 << 2)) = v63;
                    v70 = *(uint32_u *)&g_1476766d4;
                    if (__builtin_expect(!!(v70 == *(uint32_u *)&g_1476766d0), 0)) {
                        v71 = (uint32_t)(v70 + (uint64_t)(v70 > 1 ? v70 >> 1 : 1) + 3) & 0xfffffffc;
                        v72 = (void *)sub_144d9c140(16, (uint64_t)v71 << 2);
                        v73 = *(uint32_u *)&g_1476766d4;
                        v74 = *(ptr_u *)&g_1476766d8;
                        if (v73 != 0) {
                            memcpy(v72, v74, (uint64_t)v73 << 2);
                        }
                        if (v74 == NULL) {
                            v75 = v73;
                        } else {
                            sub_144d9c130(((uint64_t)(v74)));
                            v75 = *(uint32_u *)&g_1476766d4;
                        }
                        *(ptr_u *)&g_1476766d8 = v72;
                        *(uint32_u *)&g_1476766d0 = v71;
                    } else {
                        v75 = v70;
                        v72 = *(ptr_u *)&g_1476766d8;
                    }
                    *(uint32_u *)&g_1476766d4 = v75 + 1;
                    *(uint32_u *)(((char *)(v72)) + ((uint64_t)(uint32_t)v75 << 2)) = 0;
                    v76 = *(uint32_u *)v21;
                    v77 = *(uint32_u *)&g_1476766e4;
                    if (__builtin_expect(!!(v77 == *(uint32_u *)&g_1476766e0), 0)) {
                        v78 = (v77 > 1 ? v77 >> 1 : 1) + v77;
                        v79 = (void *)sub_144d9c140(4, (uint64_t)v78 << 2);
                        v80 = *(uint32_u *)&g_1476766e4;
                        v81 = *(ptr_u *)&g_1476766e8;
                        if (v80 != 0) {
                            memcpy(v79, v81, (uint64_t)v80 << 2);
                        }
                        if (v81 != NULL) {
                            sub_144d9c130(((uint64_t)(v81)));
                            v82 = *(uint32_u *)&g_1476766e4;
                        } else {
                            v82 = v80;
                        }
                        *(ptr_u *)&g_1476766e8 = v79;
                        *(uint32_u *)&g_1476766e0 = v78;
                    } else {
                        v82 = v77;
                        v79 = *(ptr_u *)&g_1476766e8;
                    }
                    *(uint32_u *)&g_1476766e4 = v82 + 1;
                    *(uint32_u *)(((char *)(v79)) + ((uint64_t)(uint32_t)v82 << 2)) = v76;
                    v83 = *(uint32_u *)&g_1476766f4;
                    if (v83 == *(uint32_u *)&g_1476766f0) {
                        v84 = (v83 > 1 ? v83 >> 1 : 1) + v83;
                        v85 = sub_144d9c140(4, (uint64_t)v84 << 2);
                        v86 = *(uint32_u *)&g_1476766f4;
                        v87 = *(ptr_u *)&g_1476766f8;
                        if (v86 != 0) {
                            v88 = (uint64_t)v86 << 2;
                            v89 = 0;
                            do {
                                v90 = (void *)(v85 + v89);
                                if (v90 != NULL) {
                                    *(uint32_u *)v90 = *(uint32_u *)(((char *)(v87)) + v89);
                                }
                                v89 = v89 + 4;
                            } while (v88 != v89);
                        }
                        if (v87 == NULL) {
                            v91 = v86;
                        } else {
                            sub_144d9c130(((uint64_t)(v87)));
                            v91 = *(uint32_u *)&g_1476766f4;
                        }
                        *(uint64_u *)&g_1476766f8 = v85;
                        *(uint32_u *)&g_1476766f0 = v84;
                    } else {
                        v91 = v83;
                        v85 = *(uint64_u *)&g_1476766f8;
                    }
                    *(uint32_u *)&g_1476766f4 = v91 + 1;
                    v92 = (uint32_t)v91;
                    if (__builtin_expect(!!(v85 != 0), 0)) {
                        *(uint32_u *)(v85 + (v92 << 2)) = 0x1ffff;
                    }
                    if (a1 == NULL) {
                        v93 = 0x1ffff;
                    } else {
                        v94 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
                        v95 = (uint32_t)(((uint64_t)a1 - v94->f0x0_64) / v94->f0x8_32) & 0x1ffff;
                        v93 = (*(uint32_u *)(v94->f0x28_64 + ((uint64_t)v95 << 2)) & 0xfffe0000) | v95;
                    }
                    *(uint32_u *)(v85 + (v92 << 2)) = v93;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147676650))); return;
                }
                v96 = (v13 - 1) & v13;
                if (v96 == 0) break;
                v13 = v96;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_145291ec0(struct s_145291ec0_0 *a1, struct s_145291ec0_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v15, v17;
    uint32_t v2, v4, v5, v7, v8, v10, v11, v12, v14, v16;
    struct s_145291ec0_32 *v3;
    void *v9, *v13;

    v1 = (uint32_t)a3;
    if (a1->f0x1c_32 > (uint32_t)a3) {
        v2 = *(uint32_u *)(a1->f0x20_64 + (v1 << 2));
        if (__builtin_expect(!!(v2 != -1), 0)) {
            a2->f0x0_64 = (uint64_t)a1;
            a2->f0x8_32 = v2;
            return;
        }
    }
    v3 = (struct s_145291ec0_32 *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v3->f0x4_32;
    if (v4 != 0) {
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        do {
            v7 = v3->f0x4_32;
            if (__builtin_expect(!!(v7 == v3->f0x0_32), 0)) {
                sub_1459ba3b0(v3, (v7 > 1 ? v7 >> 1 : 1) + v7);
                v8 = v3->f0x4_32;
                a3 = (uint32_t)a3;
            } else {
                v8 = v7;
            }
            v3->f0x4_32 = v8 + 1;
            v3 = ((struct s_1418da210_0 *)(((char *)((void *)v3)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
        v3 = (struct s_145291ec0_32 *)a1->f0x8_64;
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = v5;
    v9 = ((char *)((void *)v3)) + (uint64_t)a1->f0x10_8 * 40;
    *(uint32_u *)(*(uint16_u *)(((char *)(v9)) + 24) + (*(uint32_u *)(((char *)(v9)) + 20) * (uint64_t)v5 + *(uint64_u *)(((char *)(v9)) + 8))) = a3;
    v10 = a1->f0x1c_32;
    v11 = v3->f0x4_32 - 1;
    if (__builtin_expect(!!(v10 > (uint32_t)a3), 1)) {
        *(uint32_u *)(a1->f0x20_64 + (v1 << 2)) = v11;
        return;
    }
    v12 = (uint32_t)a3 + 1;
    if (v10 < v12) {
        if (__builtin_expect(!!(a1->f0x18_32 < v12), 0)) {
            v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v14 = a1->f0x1c_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(a1->f0x20_64)), (uint64_t)v14 << 2);
            }
            v15 = a1->f0x20_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x18_32 = v12;
            v16 = a1->f0x1c_32;
        } else {
            v16 = v10;
            v13 = (void *)a1->f0x20_64;
        }
        if (v16 != v12) {
            v17 = v16;
            memset(((char *)(v13)) + (v17 << 2), (v17 & 0xffffffffffffff00) | 255, (v12 - v17) << 2);
        }
    }
    a1->f0x1c_32 = v12;
    *(uint32_u *)(a1->f0x20_64 + (v1 << 2)) = v11;
    return;
}
