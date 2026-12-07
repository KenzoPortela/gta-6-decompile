#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145b16c00.h"
#include "americas/src/sub_story/game/animation/animation_145bde920.h"
#include "americas/src/sub_story/game/task/ai_145ea6f70.h"

struct class_1461927b0 *class_1461927b0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1461927b0_vtbl *)((void *)&g_1461927b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 32)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 48)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 64)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 80)), 0);
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 131) = v256(0, 0, 0, 0);
    this->f0xa3_8 = 1;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0x108_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 199) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 272)));
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_14666d538 *)((struct class_14666d538 *)((uint64_t)this + 320)))->ctor_2();
    this->f0x420_64 = 0xffffffff;
    this->f0x428_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1068) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1076) = 0xffffffff00000000;
    this->f0x43c_16 = 0;
    this->f0x43e_8 = 0;
    this->f0x445_16 = 0;
    this->f0x447_8 = 0;
    this->f0x480_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1160)));
    this->f0x4d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1208) = v256(0, 0, 0, 0);
    this->f0x4b0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0, 0, 0, 0);
    this->f0x510_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1300) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1312) = 0;
    this->f0x530_32 = 0xffffff;
    this->f0x5bc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    this->f0x560_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1384) = 0;
    this->f0x578_8 = 0;
    this->f0x590_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x5b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1200)));
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 1496) = 0x1ffff0001ffff;
    this->f0x5e0_64 = 0xffffffffffffffff;
    this->f0x5e8_32 = 0xffffffff;
    this->f0x5ec_16 = 0;
    sub_145ea6f70(this->f0xd8_32, ((void *)(this->f0xe0_64)));
    return this;
}

struct class_1466e4b68 *class_1466e4b68::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    this->f0xfc_32 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xf0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14666d538__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 224);
    }
    return a1;
}

struct class_1461927b0 *class_1461927b0::vf0(uint32_t a2)
{
    struct s_142239440_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac60));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461927b0::ctor_2()
{
    uint64_t v1, v9, v10, v29, v30, v49, v50, v68, v75, v78, v81, v84, v85;
    struct s_1452e2b10_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    void *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v77;
    uint32_t v8, v28, v48, v67, v69, v71, v72, v74, v76;
    struct s_142239510_32 *v70, *v73;
    struct s_142239510_33 *v79, *v80;
    struct s_142239510_34 *v82, *v83;
    struct s_1452e2b10_0 *v86;
    struct s_1452e2b10_0 *v87;
    struct s_1452e2b10_0 *v88;
    struct s_1452e2b10_0 *v89;

    this->vt = ((struct class_1461927b0_vtbl *)((void *)&g_1461927b0));
    this->sub_145b16c30();
    this->f0x4b0_64 = (uint64_t)&g_1466e4b68;
    this->f0x5ac_32 = 0;
    v1 = this->f0x5b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5a8_32 = 0;
    this->f0x5b0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x5a0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x598_16);
    }
    this->f0x5a0_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1160)));
    v3 = (struct s_1450cb0e0_0 *)this->f0x480_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 1152);
    }
    this->f0x480_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x130_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x128_16);
    }
    this->f0x130_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x118_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x110_16);
    }
    this->f0x118_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x108_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x100_16);
    }
    this->f0x108_64 = 0;
    v7 = (void *)this->f0xf0_64;
    v8 = this->f0xe8_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 7);
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 144;
        } while (v9 != v10);
        v7 = (void *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    v27 = (void *)this->f0xe0_64;
    v28 = this->f0xd8_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 272;
        v30 = 0;
        do {
            v31 = ((char *)(v27)) + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v31)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v31)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v31)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v31)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v31)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v31)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v31)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v31)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v31)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v31)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v31)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v31)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v31)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v31)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v31)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v30 = v30 + 272;
        } while (v29 != v30);
        v27 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    v47 = (void *)this->f0xd0_64;
    v48 = this->f0xc8_32;
    if (v48 != 0) {
        v49 = (uint64_t)v48 * 400;
        v50 = 0;
        do {
            v51 = ((char *)(v47)) + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 24)));
            }
            v52 = ((char *)(v51)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 48)));
            }
            v53 = ((char *)(v51)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 72)));
            }
            v54 = ((char *)(v51)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 96)));
            }
            v55 = ((char *)(v51)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 120)));
            }
            v56 = ((char *)(v51)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 144)));
            }
            v57 = ((char *)(v51)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 168)));
            }
            v58 = ((char *)(v51)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 192)));
            }
            v59 = ((char *)(v51)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 216)));
            }
            v60 = ((char *)(v51)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 240)));
            }
            v61 = ((char *)(v51)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 264)));
            }
            v62 = ((char *)(v51)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 288)));
            }
            v63 = ((char *)(v51)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 312)));
            }
            v64 = ((char *)(v51)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 336)));
            }
            v65 = ((char *)(v51)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 360)));
            }
            v66 = ((char *)(v51)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v51)) + 384)));
            }
            v50 = v50 + 400;
        } while (v49 != v50);
        v47 = (void *)this->f0xd0_64;
    }
    this->f0xcc_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v67 = this->f0xb8_32;
    if (v67 != 0) {
        v68 = 0;
        v69 = v67;
        do {
            v70 = ((struct s_142239510_32 *)(*(ptr_u *)(this->f0xb0_64 + (v68 << 3))));
            if (v70 == NULL) goto continue_b147;
            do {
                v71 = v70->f0x10_32;
                v72 = v70->f0x18_32;
                v73 = (struct s_142239510_32 *)v70->f0x20_64;
                if (((v72 != 0) & (v71 != 0)) != 1) {
                    v74 = v71;
                } else {
                    v75 = 0;
                    v76 = v72;
                    do {
                        v77 = (void *)v70->f0x8_64;
                        v78 = v75 << 3;
                        v79 = ((struct s_142239510_33 *)(*(ptr_u *)(((char *)(v77)) + v78)));
                        if (v79 == NULL) goto continue_b134;
                        do {
                            v80 = (struct s_142239510_33 *)v79->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 16);
                            v76 = v76 - 1;
                            v79 = v80;
                        } while (v79 != NULL);
                        v77 = (void *)v70->f0x8_64;
                    continue_b134:
                        *(uint64_u *)(((char *)(v77)) + v78) = 0;
                        v75 = v75 + 1;
                    } while (v75 < v71 && v76 != 0);
                    v74 = v70->f0x10_32;
                }
                v70->f0x18_32 = 0;
                if (v74 != 0) {
                    v81 = 0;
                    do {
                        v82 = ((struct s_142239510_34 *)(*(ptr_u *)(v70->f0x8_64 + (v81 << 3))));
                        if (v82 == NULL) goto continue_b142;
                        do {
                            v83 = (struct s_142239510_34 *)v82->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 16);
                            v82 = v83;
                        } while (v82 != NULL);
                        v74 = v70->f0x10_32;
                    continue_b142:
                        v81 = v81 + 1;
                    } while (v81 < v74);
                }
                v84 = v70->f0x8_64;
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 40);
                v70 = v73;
            } while (v70 != NULL);
            v69 = this->f0xb8_32;
        continue_b147:
            v68 = v68 + 1;
        } while (v68 < v69);
    }
    v85 = this->f0xb0_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    v86 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v86 != NULL) {
        sub_1452e2b10(v86, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    v87 = (struct s_1452e2b10_0 *)this->f0x48_64;
    if (v87 != NULL) {
        sub_1452e2b10(v87, this->f0x40_16);
    }
    this->f0x48_64 = 0;
    v88 = (struct s_1452e2b10_0 *)this->f0x38_64;
    if (v88 != NULL) {
        sub_1452e2b10(v88, this->f0x30_16);
    }
    this->f0x38_64 = 0;
    v89 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v89 != NULL) {
        sub_1452e2b10(v89, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}
