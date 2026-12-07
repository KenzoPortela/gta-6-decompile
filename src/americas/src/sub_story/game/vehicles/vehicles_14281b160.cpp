#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_1428114a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1462f8ca0::ctor_2()
{
    uint64_t v1, v2, v5, v10, v14, v15;
    void *v3, *v7, *v9, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31;
    uint32_t v4, v8, v13;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;

    this->vt = ((struct class_1462f8ca0_vtbl *)((void *)&g_1462f8ca0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 1440)));
    v1 = this->f0x5a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5a8_64 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 1424)));
    v2 = this->f0x598_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x590_32 = 0;
    this->f0x598_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1376)));
    v3 = (void *)this->f0x558_64;
    v4 = this->f0x554_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
        v3 = (void *)this->f0x558_64;
    }
    this->f0x554_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x550_32 = 0;
    this->f0x558_64 = 0;
    v7 = (void *)this->f0x548_64;
    v8 = this->f0x544_32;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + 16;
        v10 = (uint64_t)v8 << 6;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v9);
            }
            *(uint64_u *)v9 = 0;
            v9 = ((char *)(v9)) + 64;
            v10 = v10 - 64;
        } while (v10 != 0);
        v7 = (void *)this->f0x548_64;
    }
    this->f0x544_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x540_32 = 0;
    this->f0x548_64 = 0;
    v12 = (void *)this->f0x538_64;
    v13 = this->f0x530_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
        v15 = 0;
        do {
            v16 = ((char *)(v12)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 80;
        } while (v14 != v15);
        v12 = (void *)this->f0x538_64;
    }
    this->f0x534_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x530_32 = 0;
    this->f0x538_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)this->f0x4f0_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)this)) + 1264);
    }
    this->f0x4f0_64 = 0;
    v33 = (struct s_1450cb0e0_0 *)this->f0x4b0_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)this)) + 1200);
    }
    this->f0x4b0_64 = 0;
    v34 = (struct s_1450cb0e0_0 *)this->f0x470_64;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, ((char *)((void *)this)) + 1136);
    }
    this->f0x470_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)this->f0x430_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)this)) + 1072);
    }
    this->f0x430_64 = 0;
    v36 = (struct s_1450cb0e0_0 *)this->f0x3f0_64;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, ((char *)((void *)this)) + 1008);
    }
    this->f0x3f0_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)this->f0x3b0_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)this)) + 944);
    }
    this->f0x3b0_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)this->f0x370_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)this)) + 880);
    }
    this->f0x370_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)this->f0x330_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)this)) + 816);
    }
    this->f0x330_64 = 0;
    v40 = (struct s_1450cb0e0_0 *)this->f0x2f0_64;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, ((char *)((void *)this)) + 752);
    }
    this->f0x2f0_64 = 0;
    v41 = (struct s_1450cb0e0_0 *)this->f0x2b0_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)this)) + 688);
    }
    this->f0x2b0_64 = 0;
    v42 = (struct s_1450cb0e0_0 *)this->f0x270_64;
    if (v42 != NULL) {
        sub_1450cb0e0(v42, ((char *)((void *)this)) + 624);
    }
    this->f0x270_64 = 0;
    v43 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v43 != NULL) {
        sub_1450cb0e0(v43, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    v44 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (v44 != NULL) {
        sub_1450cb0e0(v44, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    v45 = (struct s_1450cb0e0_0 *)this->f0x1b0_64;
    if (v45 != NULL) {
        sub_1450cb0e0(v45, ((char *)((void *)this)) + 432);
    }
    this->f0x1b0_64 = 0;
    v46 = (struct s_1450cb0e0_0 *)this->f0x170_64;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, ((char *)((void *)this)) + 368);
    }
    this->f0x170_64 = 0;
    v47 = (struct s_1450cb0e0_0 *)this->f0x130_64;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, ((char *)((void *)this)) + 304);
    }
    this->f0x130_64 = 0;
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor(); return;
}
