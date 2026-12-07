#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0b1d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144395c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144395df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void class_146400e18::sub_145f0b1d0()
{
    uint32_t v1, v3, v5, v7, v13, v17, v19, v24, v27, v29, v33, v36;
    uint64_t v2, v6, v9, v10, v11, v14, v15, v16, v18, v21, v22, v25, v26, v28, v31, v34, v35, v38, v39,
        v56, v57;
    struct s_141a415c0_0 *v4;
    struct s_145f0b1d0_32 *v8;
    void *v12, *v23, *v32, *v37, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55;
    struct s_144395e00_0 *v20;
    struct s_144395c70_0 *v30;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_141993520_0 *)(*(ptr_u *)(this->f0x30_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_141a415c0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = this->f0x2c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x9c_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = ((struct s_1402ad380_34 *)(*(ptr_u *)(this->f0xa0_64 + (v6 << 3))));
            if (v8 != NULL) {
                v8->f0xc_32 = 0;
                v9 = v8->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v7 = this->f0x9c_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x2c_32 = 0;
    v10 = this->f0x30_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    this->f0xc_32 = 0;
    v11 = this->f0x10_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    v12 = (void *)this->f0x20_64;
    v13 = this->f0x1c_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v12)) + v15))));
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    this->f0x9c_32 = 0;
    v16 = this->f0xa0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    v17 = this->f0x5c_32;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        for (;;) {
            v20 = ((struct s_140003fc0_0 *)(*(ptr_u *)(this->f0x60_64 + (v18 << 3))));
            if (v20 != NULL) {
                sub_144395e00(v20);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v19 = this->f0x5c_32;
            }
            v18 = v18 + 1;
            if (v18 >= v19) break;
        }
    }
    this->f0x5c_32 = 0;
    v21 = this->f0x60_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x60_64 = 0;
    this->f0x58_32 = 0;
    this->f0x3c_32 = 0;
    v22 = this->f0x40_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    v23 = (void *)this->f0x50_64;
    v24 = this->f0x4c_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 3;
        v26 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v23)) + v26))));
            v26 = v26 + 8;
        } while (v25 != v26);
        v23 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    v27 = this->f0x7c_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        for (;;) {
            v30 = ((struct s_140005570_0 *)(*(ptr_u *)(this->f0x80_64 + (v28 << 3))));
            if (v30 != NULL) {
                sub_144395c70(v30);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
                v29 = this->f0x7c_32;
            }
            v28 = v28 + 1;
            if (v28 >= v29) break;
        }
    }
    this->f0x7c_32 = 0;
    v31 = this->f0x80_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x80_64 = 0;
    this->f0x78_32 = 0;
    v32 = (void *)this->f0x70_64;
    v33 = this->f0x6c_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v35 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v32)) + v35))));
            v35 = v35 + 8;
        } while (v34 != v35);
        v32 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    v36 = this->f0x88_32;
    if (v36 != 0) {
        v37 = (void *)this->f0x90_64;
        v38 = (uint64_t)v36 * 272;
        v39 = 0;
        for (;;) {
            v40 = ((char *)(v37)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v40)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
            if (v38 == v39) break;
        }
    }
    this->f0x8c_32 = 0;
    this->f0xc4_32 = 0;
    v56 = this->f0xc8_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    v57 = this->f0xb0_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xa8_8 = 1;
    return;
}
