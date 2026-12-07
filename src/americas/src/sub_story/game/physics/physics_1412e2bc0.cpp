#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_141080de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146209280 *class_146209280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_146209280::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146209280_vtbl *)((void *)&g_146209280));
    this->f0x294_32 = 0;
    v1 = this->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    ((struct class_14667be80 *)((struct class_14667be80 *)this))->ctor(); return;
}

void class_14667be80::ctor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = ((struct class_14667be80_vtbl *)((void *)&g_14667be80));
    this->sub_1412e2e60();
    this->f0x244_32 = 0;
    v1 = this->f0x248_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x18c_32 = 0;
    v2 = this->f0x190_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x17c_32 = 0;
    v3 = this->f0x180_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x16c_32 = 0;
    v4 = this->f0x170_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x15c_32 = 0;
    v5 = this->f0x160_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x14c_32 = 0;
    v6 = this->f0x150_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x13c_32 = 0;
    v7 = this->f0x140_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x12c_32 = 0;
    v8 = this->f0x130_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v9 = this->f0x120_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x10c_32 = 0;
    v10 = this->f0x110_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    return;
}

void class_14667be80::sub_1412e2e60()
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10;
    struct s_1412e3040_0 *v7;

    this->f0x78_64 = 0;
    this->f0x98_16 = 0xffff;
    this->f0x16c_32 = 0;
    v1 = this->f0x170_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x170_64 = 0;
    this->f0x168_32 = 0;
    this->f0x17c_32 = 0;
    v2 = this->f0x180_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x180_64 = 0;
    this->f0x178_32 = 0;
    this->f0x18c_32 = 0;
    v3 = this->f0x190_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x190_64 = 0;
    this->f0x188_32 = 0;
    this->f0x13c_32 = 0;
    v4 = this->f0x140_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x140_64 = 0;
    this->f0x138_32 = 0;
    this->f0x14c_32 = 0;
    v5 = this->f0x150_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x150_64 = 0;
    this->f0x148_32 = 0;
    this->f0x15c_32 = 0;
    v6 = this->f0x160_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x160_64 = 0;
    this->f0x158_32 = 0;
    v7 = (struct s_1412e3040_0 *)this->f0xe0_64;
    if (v7 != NULL) {
        sub_1412e3040(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 192);
    }
    this->f0xe0_64 = 0;
    this->f0x10c_32 = 0;
    v8 = this->f0x110_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x110_64 = 0;
    this->f0x108_32 = 0;
    this->f0x11c_32 = 0;
    v9 = this->f0x120_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x120_64 = 0;
    this->f0x118_32 = 0;
    this->f0x12c_32 = 0;
    v10 = this->f0x130_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x130_64 = 0;
    this->f0x128_32 = 0;
    this->f0x98_16 = 0xffff;
    return;
}

void sub_1412e3040(struct s_1412e3040_0 *a1)
{
    struct s_1412e34e0_0 *v1;
    struct s_1412e34e0_0 *v2;
    struct s_1412e34e0_0 *v3;
    struct s_1412e3400_0 *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24;
    void *v17, *v21, *v22;
    uint32_t v18;

    v1 = (struct s_1412e34e0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1412e34e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    a1->f0x18_64 = 0;
    v2 = (struct s_1412e34e0_0 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_1412e34e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
    }
    a1->f0x20_64 = 0;
    v3 = (struct s_1412e34e0_0 *)a1->f0x28_64;
    if (v3 != NULL) {
        sub_1412e34e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
    }
    a1->f0x28_64 = 0;
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))();
    v4 = (struct s_1412e3400_0 *)a1->f0x488_64;
    if (v4 != NULL) {
        sub_1412e3400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    a1->f0x488_64 = 0;
    a1->f0x41c_32 = 0;
    v5 = a1->f0x420_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x420_64 = 0;
    a1->f0x418_32 = 0;
    a1->f0x42c_32 = 0;
    v6 = a1->f0x430_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x430_64 = 0;
    a1->f0x428_32 = 0;
    a1->f0x43c_32 = 0;
    v7 = a1->f0x440_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x440_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x46c_32 = 0;
    v8 = a1->f0x470_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x470_64 = 0;
    a1->f0x468_32 = 0;
    a1->f0x47c_32 = 0;
    v9 = a1->f0x480_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x480_64 = 0;
    a1->f0x478_32 = 0;
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))();
    sub_1412e3440(((struct s_1412e3440_0 *)(((char *)((void *)a1)) + 1352)));
    a1->f0x4a4_32 = 0;
    v10 = a1->f0x4a8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x4a0_32 = 0;
    a1->f0x4a8_64 = 0;
    a1->f0x494_32 = 0;
    v11 = a1->f0x498_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x490_32 = 0;
    a1->f0x498_64 = 0;
    a1->f0x47c_32 = 0;
    v12 = a1->f0x480_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x478_32 = 0;
    a1->f0x480_64 = 0;
    a1->f0x46c_32 = 0;
    v13 = a1->f0x470_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x468_32 = 0;
    a1->f0x470_64 = 0;
    a1->f0x43c_32 = 0;
    v14 = a1->f0x440_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x438_32 = 0;
    a1->f0x440_64 = 0;
    a1->f0x42c_32 = 0;
    v15 = a1->f0x430_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x428_32 = 0;
    a1->f0x430_64 = 0;
    a1->f0x41c_32 = 0;
    v16 = a1->f0x420_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x418_32 = 0;
    a1->f0x420_64 = 0;
    a1->f0x50_64 = 8;
    v17 = (void *)a1->f0x48_64;
    v18 = a1->f0x44_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 608;
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            *(uint32_u *)(((char *)(v21)) + 548) = 0;
            v22 = ((char *)(v21)) + 552;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(((char *)(v21)) + 544) = 0;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)(((char *)(v21)) + 400) = 16;
            v20 = v20 + 608;
        } while (v19 != v20);
        v17 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v24 = a1->f0x38_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_1412e3400(struct s_1412e3400_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1412e3440(struct s_1412e3440_0 *a1)
{
    struct s_1412e3440_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_141080de0_0 *v4;
    uint64_t v5;

    ((fn_t)a1->f0x8_64)();
    v1 = (struct s_1412e3440_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x20_64 = 0;
        ((fn_t)a1->f0x10_64)(); return;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = ((struct s_141080de0_0 *)(((char *)(v2)) + 472));
        v5 = (uint64_t)v3 * 496;
        do {
            sub_141080de0(v4);
            *(uint64_u *)(((char *)((void *)v4)) - 136) = 16;
            v4 = ((struct s_141080de0_0 *)(((char *)((void *)v4)) + 496));
            v5 = v5 - 496;
        } while (v5 != 0);
        v2 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    a1->f0x20_64 = 0;
    ((fn_t)a1->f0x10_64)(); return;
}

void sub_1412e34e0(struct s_1412e34e0_0 *a1)
{
    uint32_t v1, v6, v11, v16, v22, v27, v32;
    void *v2, *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v21, *v23, *v26, *v28, *v31, *v33, *v36;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v24, v25, v29, v30, v34, v35, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69;
    struct s_1412e34e0_32 *v37;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    v6 = a1->f0x114_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x118_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = a1->f0x124_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x128_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(((char *)(v12)) + v14);
            if (v15 != NULL) {
                VCALL(v15, 3)(v15, 1);
            }
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
    }
    v16 = a1->f0x134_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x138_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(((char *)(v17)) + v19);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 8;
            if (v18 == v19) break;
        }
    }
    v21 = (void *)a1->f0x140_64;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
    }
    a1->f0x140_64 = 0;
    v22 = a1->f0x22c_32;
    if (v22 != 0) {
        v23 = (void *)a1->f0x230_64;
        v24 = (uint64_t)v22 << 3;
        v25 = 0;
        for (;;) {
            v26 = *(ptr_u *)(((char *)(v23)) + v25);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
            }
            v25 = v25 + 8;
            if (v24 == v25) break;
        }
    }
    v27 = a1->f0x27c_32;
    if (v27 != 0) {
        v28 = (void *)a1->f0x280_64;
        v29 = (uint64_t)v27 << 3;
        v30 = 0;
        for (;;) {
            v31 = *(ptr_u *)(((char *)(v28)) + v30);
            if (v31 != NULL) {
                VCALL(v31, 0)(v31, 1);
            }
            v30 = v30 + 8;
            if (v29 == v30) break;
        }
    }
    v32 = a1->f0x2bc_32;
    if (v32 != 0) {
        v33 = (void *)a1->f0x2c0_64;
        v34 = (uint64_t)v32 << 3;
        v35 = 0;
        for (;;) {
            v36 = *(ptr_u *)(((char *)(v33)) + v35);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            v35 = v35 + 8;
            if (v34 == v35) break;
        }
    }
    v37 = (struct s_1412e34e0_32 *)a1->f0x2f8_64;
    if (v37 != NULL) {
        v37->f0x4_32 = 0;
        v38 = v37->f0x8_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 24);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 784)));
    a1->f0x2ec_32 = 0;
    v39 = a1->f0x2f0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x2e8_32 = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x2dc_32 = 0;
    v40 = a1->f0x2e0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x2d8_32 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x2cc_32 = 0;
    v41 = a1->f0x2d0_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2bc_32 = 0;
    v42 = a1->f0x2c0_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2ac_32 = 0;
    v43 = a1->f0x2b0_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x29c_32 = 0;
    v44 = a1->f0x2a0_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x298_32 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x28c_32 = 0;
    v45 = a1->f0x290_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x288_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x27c_32 = 0;
    v46 = a1->f0x280_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x26c_32 = 0;
    v47 = a1->f0x270_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x25c_32 = 0;
    v48 = a1->f0x260_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    a1->f0x24c_32 = 0;
    v49 = a1->f0x250_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    a1->f0x23c_32 = 0;
    v50 = a1->f0x240_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    a1->f0x22c_32 = 0;
    v51 = a1->f0x230_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    a1->f0x21c_32 = 0;
    v52 = a1->f0x220_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x20c_32 = 0;
    v53 = a1->f0x210_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    a1->f0x1fc_32 = 0;
    v54 = a1->f0x200_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    a1->f0x1ec_32 = 0;
    v55 = a1->f0x1f0_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1dc_32 = 0;
    v56 = a1->f0x1e0_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1cc_32 = 0;
    v57 = a1->f0x1d0_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1bc_32 = 0;
    v58 = a1->f0x1c0_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1ac_32 = 0;
    v59 = a1->f0x1b0_64;
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x19c_32 = 0;
    v60 = a1->f0x1a0_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x18c_32 = 0;
    v61 = a1->f0x190_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x17c_32 = 0;
    v62 = a1->f0x180_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x16c_32 = 0;
    v63 = a1->f0x170_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x15c_32 = 0;
    v64 = a1->f0x160_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x14c_32 = 0;
    v65 = a1->f0x150_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x134_32 = 0;
    v66 = a1->f0x138_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v67 = a1->f0x128_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x114_32 = 0;
    v68 = a1->f0x118_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v69 = a1->f0x108_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    return;
}
