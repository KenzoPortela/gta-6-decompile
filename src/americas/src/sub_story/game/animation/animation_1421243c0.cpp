#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1421243c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"
#include "americas/src/sub_story/game/audio/audio_141adbfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1466841e0 *class_1466841e0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v5, v8, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54,
        v57;
    struct class_14671af50 *v3;
    uint32_t v4, v7;
    void *v6, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v31,
        *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v55,
        *v56;

    this->vt = (void *)&g_1466841e0;
    v1 = (struct s_1450cb0e0_0 *)this->f0x168_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)this + 360);
    }
    this->f0x168_64 = 0;
    this->f0x134_32 = 0;
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    v3 = (struct class_14671af50 *)this->f0x128_64;
    v4 = this->f0x124_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 56;
        do {
            sub_140487090(v3);
            v3 = (void *)v3 + 56;
            v5 = v5 - 56;
        } while (v5 != 0);
        v3 = (struct class_14671af50 *)this->f0x128_64;
    }
    this->f0x124_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v6 = (void *)this->f0x118_64;
    v7 = this->f0x110_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 400;
        v9 = 0;
        do {
            v10 = v6 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint32_u *)(v10 + 28) = 0;
                v11 = v10 + 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 24) = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(v10 + 52) = 0;
                v14 = v10 + 56;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v10 + 48) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(v10 + 76) = 0;
                v17 = v10 + 80;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v10 + 72) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(v10 + 100) = 0;
                v20 = v10 + 104;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v10 + 96) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(v10 + 124) = 0;
                v23 = v10 + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v10 + 120) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(v10 + 148) = 0;
                v26 = v10 + 152;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(v10 + 144) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(v10 + 172) = 0;
                v29 = v10 + 176;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v10 + 168) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(v10 + 196) = 0;
                v32 = v10 + 200;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(v10 + 192) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(v10 + 220) = 0;
                v35 = v10 + 224;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(v10 + 216) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(v10 + 244) = 0;
                v38 = v10 + 248;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v10 + 240) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(v10 + 268) = 0;
                v41 = v10 + 272;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v10 + 264) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(v10 + 292) = 0;
                v44 = v10 + 296;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(v10 + 288) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(v10 + 316) = 0;
                v47 = v10 + 320;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(v10 + 312) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(v10 + 340) = 0;
                v50 = v10 + 344;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(v10 + 336) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v10 + 364) = 0;
                v53 = v10 + 368;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(v10 + 360) = 0;
                *(uint64_u *)v53 = 0;
            }
            v55 = v10 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b70;
            *(uint8_t *)v55 = 128;
            *(uint32_u *)(v10 + 388) = 0;
            v56 = v10 + 392;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            *(uint32_u *)(v10 + 384) = 0;
            *(uint64_u *)v56 = 0;
        continue_b70:
            v9 = v9 + 400;
        } while (v8 != v9);
        v6 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
