#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da35a0.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ac1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4b750.h"

void class_1463cda90::dtor()
{
    void *v1, *v6, *v7, *v9, *v12, *v13, *v15, *v17, *v18, *v19, *v21, *v25, *v27, *v30, *v33, *v35, *v36,
        *v37, *v38, *v39, *v40, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v63, *v65, *v66, *v67, *v68, *v69, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89;
    uint32_t v2, v8, v10, v11, v14, v16, v20, v22, v23, v24, v26, v28, v29, v31, v41, v61, v70;
    struct s_145a4b960_0 *v3;
    uint64_t v4, v5, v32, v34, v42, v43, v62, v64, v71, v72, v90;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_1463cda90_vtbl *)((void *)&g_1463cda90));
    sub_1452680b0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 832)));
    v1 = (void *)this->f0x310_64;
    v2 = this->f0x30c_32;
    if (v2 != 0) {
        v3 = ((struct s_145a4b960_0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 1512;
        do {
            sub_145a4b960(v3);
            v3 = ((struct s_145a4b960_0 *)(((char *)((void *)v3)) + 1512));
            v4 = v4 - 1512;
        } while (v4 != 0);
        v1 = (void *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2f4_32 = 0;
    v5 = this->f0x2f8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x2d4_32 = 0;
    v6 = (void *)this->f0x2d8_64;
    if (((v6 == NULL) | ((uint64_t)this + 736 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x2d0_32 = 2;
    this->f0x2d8_64 = 0;
    v7 = (void *)this->f0x2b8_64;
    v8 = this->f0x2b4_32;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            this->f0x2b4_32 = v11;
            v10 = v11;
        }
        v9 = ((char *)(v9)) + 8;
    }
    if (((v7 == NULL) | ((uint64_t)this + 704 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x2b0_32 = 2;
    this->f0x2b8_64 = 0;
    sub_1400056a0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 576)));
    v12 = (void *)this->f0x250_64;
    if ((uint64_t)this + 608 != (uint64_t)v12 && v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x250_64 = 0;
    v13 = (void *)this->f0x130_64;
    v14 = this->f0x124_32;
    if (v14 != 0) {
        v15 = ((char *)(v13)) + 48;
        v16 = v14;
        for (;;) {
            v17 = ((char *)(v15)) - 48;
            if (*(uint64_u *)v17 != 0) {
                *(uint64_u *)v17 = 0;
                sub_1400056a0(((struct s_1400056a0_0 *)(((char *)(v15)) - 32)));
                v18 = ((char *)(v15)) - 16;
                v19 = *(ptr_u *)v18;
                if (v15 != v19 && v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                *(uint64_u *)v18 = 0;
                v20 = this->f0x124_32 - 1;
                this->f0x124_32 = v20;
                v16 = v20;
            }
            v15 = ((char *)(v15)) + 128;
            if (v16 == 0) break;
        }
        v13 = (void *)this->f0x130_64;
    }
    if ((uint64_t)this + 320 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x120_32 = 2;
    this->f0x130_64 = 0;
    v21 = (void *)this->f0xf0_64;
    v22 = this->f0xec_32;
    if (v22 != 0) {
        v23 = v22;
        do {
            if (*(uint64_u *)v21 != 0) {
                v24 = v23 - 1;
                *(uint64_u *)v21 = 0;
                this->f0xec_32 = v24;
                v23 = v24;
            }
            v21 = ((char *)(v21)) + 16;
        } while (v23 != 0);
        v21 = (void *)this->f0xf0_64;
    }
    if (((v21 == NULL) | ((uint64_t)this + 248 == (uint64_t)v21)) == 0) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    this->f0xe8_32 = 2;
    this->f0xf0_64 = 0;
    v25 = (void *)this->f0xa0_64;
    v26 = this->f0x9c_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint32_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint32_u *)v27 = 0;
            this->f0x9c_32 = v29;
            v28 = v29;
        }
        v27 = ((char *)(v27)) + 16;
    }
    if (((v25 == NULL) | ((uint64_t)this + 168 == (uint64_t)v25)) == 0) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x98_32 = 4;
    this->f0xa0_64 = 0;
    v30 = (void *)this->f0x90_64;
    v31 = this->f0x88_32;
    if (v31 != 0) {
        local_58 = (uint64_t)this;
        v32 = (uint64_t)v31 * 5648 + (uint64_t)v30;
        local_50 = v32;
        do {
            v33 = ((char *)(v30)) + 16;
            local_48 = (uint64_t)v30;
            v34 = 0;
            do {
                v35 = ((char *)(v30)) + v34;
                if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b32;
                *(uint8_t *)v35 = 128;
                v36 = ((char *)(v33)) + v34 * 352;
                v37 = ((char *)(v36)) + 8;
                *(ptr_u *)v37 = (void *)&g_14671ce60;
                v38 = ((char *)(v36)) + 344;
                v39 = *(ptr_u *)v38;
                v40 = ((char *)(v36)) + 336;
                v41 = *(uint32_u *)v40;
                if (v41 != 0) {
                    v42 = (uint64_t)v41 * 5264;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v39)) + v43;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                            *(ptr_u *)(((char *)(v44)) + 24) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 80)))->dtor();
                        }
                        v45 = ((char *)(v44)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                            *(ptr_u *)(((char *)(v44)) + 352) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 408)))->dtor();
                        }
                        v46 = ((char *)(v44)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                            *(ptr_u *)(((char *)(v44)) + 680) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 736)))->dtor();
                        }
                        v47 = ((char *)(v44)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                            *(ptr_u *)(((char *)(v44)) + 1008) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 1064)))->dtor();
                        }
                        v48 = ((char *)(v44)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                            *(ptr_u *)(((char *)(v44)) + 1336) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 1392)))->dtor();
                        }
                        v49 = ((char *)(v44)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                            *(ptr_u *)(((char *)(v44)) + 1664) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 1720)))->dtor();
                        }
                        v50 = ((char *)(v44)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                            *(ptr_u *)(((char *)(v44)) + 1992) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 2048)))->dtor();
                        }
                        v51 = ((char *)(v44)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                            *(ptr_u *)(((char *)(v44)) + 2320) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 2376)))->dtor();
                        }
                        v52 = ((char *)(v44)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                            *(ptr_u *)(((char *)(v44)) + 2648) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 2704)))->dtor();
                        }
                        v53 = ((char *)(v44)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                            *(ptr_u *)(((char *)(v44)) + 2976) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 3032)))->dtor();
                        }
                        v54 = ((char *)(v44)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                            *(ptr_u *)(((char *)(v44)) + 3304) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 3360)))->dtor();
                        }
                        v55 = ((char *)(v44)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                            *(ptr_u *)(((char *)(v44)) + 3632) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 3688)))->dtor();
                        }
                        v56 = ((char *)(v44)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                            *(ptr_u *)(((char *)(v44)) + 3960) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 4016)))->dtor();
                        }
                        v57 = ((char *)(v44)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                            *(ptr_u *)(((char *)(v44)) + 4288) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 4344)))->dtor();
                        }
                        v58 = ((char *)(v44)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                            *(ptr_u *)(((char *)(v44)) + 4616) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 4672)))->dtor();
                        }
                        v59 = ((char *)(v44)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                            *(uint8_t *)v59 = 128;
                            *(ptr_u *)(((char *)(v44)) + 4944) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v44 + 5000)))->dtor();
                        }
                        v43 = v43 + 5264;
                    } while (v42 != v43);
                    v39 = *(ptr_u *)v38;
                }
                *(uint32_u *)(((char *)(v36)) + 340) = 0;
                if (v39 != NULL) {
                    sub_144d9c130(((uint64_t)(v39)));
                }
                *(uint32_u *)v40 = 0;
                *(uint64_u *)v38 = 0;
                *(ptr_u *)v37 = (void *)&g_14671ce40;
                ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v36 + 64)))->dtor();
            continue_b32:
                v34 = v34 + 1;
            } while (v34 != 16);
            v30 = ((char *)(v30)) + 5648;
        } while ((uint64_t)v30 != v32);
        v30 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v60 = (void *)this->f0x80_64;
    v61 = this->f0x78_32;
    if (v61 != 0) {
        v62 = (uint64_t)v61 * 2064 + (uint64_t)v60;
        do {
            v63 = ((char *)(v60)) + 16;
            v64 = 0;
            do {
                v65 = ((char *)(v60)) + v64;
                if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b79;
                *(uint8_t *)v65 = 128;
                v66 = ((char *)(v63)) + (v64 << 7);
                *(ptr_u *)(((char *)(v66)) + 16) = (void *)&g_14671dde8;
                v67 = ((char *)(v66)) + 120;
                v68 = *(ptr_u *)v67;
                v69 = ((char *)(v66)) + 112;
                v70 = *(uint32_u *)v69;
                if (v70 != 0) {
                    v71 = (uint64_t)v70 * 1808;
                    v72 = 0;
                    do {
                        v73 = ((char *)(v68)) + v72;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v73)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v73)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v73)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v73)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v73)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v73)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v73)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v73)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v73)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v73)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v84 = ((char *)(v73)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                        }
                        v85 = ((char *)(v73)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                        }
                        v86 = ((char *)(v73)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                        }
                        v87 = ((char *)(v73)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                        }
                        v88 = ((char *)(v73)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                        }
                        v72 = v72 + 1808;
                    } while (v71 != v72);
                    v68 = *(ptr_u *)v67;
                }
                *(uint32_u *)(((char *)(v66)) + 116) = 0;
                if (v68 != NULL) {
                    sub_144d9c130(((uint64_t)(v68)));
                }
                *(uint32_u *)v69 = 0;
                *(uint64_u *)v67 = 0;
            continue_b79:
                v64 = v64 + 1;
            } while (v64 != 16);
            v60 = ((char *)(v60)) + 2064;
        } while ((uint64_t)v60 != v62);
        v60 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v60 != NULL) {
        sub_144d9c130(((uint64_t)(v60)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x3c_32 = 0;
    v89 = (void *)this->f0x40_64;
    if ((uint64_t)this + 72 != (uint64_t)v89 && v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v90 = this->f0x30_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
