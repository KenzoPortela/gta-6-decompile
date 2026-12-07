#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143185130.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a8720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d1380 *class_1463d1380::deleting_dtor(uint32_t a2)
{
    void *v1, *v9, *v10, *v14, *v19, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v61, *v62, *v63, *v64;
    uint32_t v2, v6, v8, v11, v16, v18, v20, v24, v26, v46;
    uint64_t v3, v4, v12, v13, v21, v22, v27, v28, v47, v48;
    struct s_143185130_32 *v5;
    struct s_143185130_33 *v7;
    struct s_143185130_35 *v15;
    struct s_143185130_36 *v17;
    struct s_143185130_34 *v23;
    struct class_1463d19d0 *v65;
    struct class_1463d19b0 *v66;

    this->vt = ((struct class_1463d1380_vtbl *)((void *)&g_1465e5c60));
    v1 = (void *)this->f0x618_64;
    v2 = this->f0x614_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b5;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x618_64;
    }
    this->f0x614_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 1568 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x610_32 = 20;
    this->f0x618_64 = 0;
    v7 = (struct s_143185130_33 *)this->f0x3c8_64;
    v8 = this->f0x3c4_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)v7)) + (uint64_t)v8 * 72;
        do {
            v10 = (void *)v7->f0x38_64;
            v11 = v7->f0x34_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 5;
                v13 = 0;
                do {
                    v14 = ((char *)(v10)) + v13;
                    v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v14)) + 16)));
                    if (v15 != NULL) {
                        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                        if (v16 == 1) {
                            VCALL(v15, 0)(v15, 1);
                        }
                    }
                    v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v14)) + 8)));
                    if (v17 == NULL) goto continue_b33;
                    v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                continue_b33:
                    v13 = v13 + 32;
                } while (v12 != v13);
                v10 = (void *)v7->f0x38_64;
            }
            v7->f0x34_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v7->f0x30_32 = 0;
            v7->f0x38_64 = 0;
            v19 = (void *)v7->f0x8_64;
            v20 = v7->f0x4_32;
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 3;
                v22 = 0;
                do {
                    v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v19)) + v22)));
                    if (v23 == NULL) goto continue_b25;
                    v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v23, 0)(v23, 1);
                    }
                continue_b25:
                    v22 = v22 + 8;
                } while (v21 != v22);
                v19 = (void *)v7->f0x8_64;
            }
            v7->f0x4_32 = 0;
            if ((uint64_t)v7 + 16 != (uint64_t)v19 && v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v7->f0x0_32 = 4;
            v7->f0x8_64 = 0;
            v7 = ((struct s_1407aa9b0_32 *)(((char *)((void *)v7)) + 72));
        } while (v7 != v9);
        v7 = (struct s_143185130_33 *)this->f0x3c8_64;
    }
    this->f0x3c4_32 = 0;
    if (((v7 == NULL) | ((uint64_t)this + 976 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x3c0_32 = 8;
    this->f0x3c8_64 = 0;
    v25 = (void *)this->f0x290_64;
    v26 = this->f0x280_32;
    if (v26 != 0) {
        v27 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 7);
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 144;
        } while (v27 != v28);
        v25 = (void *)this->f0x290_64;
    }
    this->f0x284_32 = 0;
    if (((v25 == NULL) | ((uint64_t)this + 672 == (uint64_t)v25)) == 0) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x280_32 = 2;
    this->f0x290_64 = 0;
    v45 = (void *)this->f0x90_64;
    v46 = this->f0x80_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 * 400;
        v48 = 0;
        do {
            v49 = ((char *)(v45)) + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v49)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v49)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v49)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v49)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v49)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v49)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v49)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v49)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v49)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v49)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v49)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v49)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v49)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v49)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v49)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v48 = v48 + 400;
        } while (v47 != v48);
        v45 = (void *)this->f0x90_64;
    }
    this->f0x84_32 = 0;
    if (((v45 == NULL) | ((uint64_t)this + 160 == (uint64_t)v45)) == 0) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    this->f0x80_32 = 1;
    this->f0x90_64 = 0;
    sub_1416a8720(((struct s_1416a8720_0 *)(((char *)((void *)this)) + 96)));
    v65 = (struct class_1463d19d0 *)this->f0x18_64;
    if (v65 != NULL) {
        v65->vt->vf0(v65, 1);
    }
    v66 = (struct class_1463d19b0 *)this->f0x10_64;
    if (v66 != NULL) {
        v66->vt->vf0_deleting_dtor(v66, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
