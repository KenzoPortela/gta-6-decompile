#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1436403a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/peds/peds_14363f960.h"
#include "americas/src/sub_story/game/streaming/streaming_143640370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14647e270::vf2(struct s_140068c00_35 *a2, struct s_140001140_32 *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v57, *v58;
    bool v6;
    struct class_1465eaa20 *v8;
    struct s_1436403a0_32 *v9;
    uint32_t v10, v13, v14, v16, v36, v56;
    struct s_1436403a0_33 *v11;
    struct s_1436403a0_34 *v12;
    uint64_t v17, v18, v37, v38;
    struct s_1436403a0_35 *v55;
    uint8_t local_b8[40];
    uint8_t local_80[88];

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 1)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (void *)VCALL(v3, 1)(v3);
        v6 = v5 == NULL;
        if ((v6 | (v2 == NULL)) != 0) {
            v4 = NULL;
        } else {
            v7 = (void *)this->f0x18_64;
            if (v7 != NULL) {
                VCALL(v7, 1)(v7, v5);
            }
            sub_140173450(((struct s_140173450_0 *)(local_80)), 0x13187d06);
            sub_14363f960(((struct s_14363f960_0 *)(((char *)((void *)a2)) + 16)), ((struct s_140173500_0 *)(local_80)));
            sub_141c7e730(((struct s_1401737a0_0 *)(local_b8)), ((struct s_141c17100_3 *)(local_80)), v2, a2->f0x2c_32, ((uint64_t)(v5)), 0);
            v4 = (void *)sub_144f97130(8);
            if (v4 != NULL) {
                sub_14016dcf0(a3, v4, ((struct s_14016e410_3 *)(local_b8)));
            }
            v8 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_b8[32]));
            if (v8 != NULL) {
                v8->vt->vf0(v8, 1);
            }
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_b8[24]));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v11 = ((struct s_1436403a0_33 *)(*(ptr_u *)&local_b8[16]));
            if (v11 != NULL) {
                v12 = (struct s_1436403a0_34 *)v11->f0x18_64;
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (v12 != NULL) {
                    v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 0)(v12, 1);
                    }
                }
            }
            v15 = *(ptr_u *)&local_b8[8];
            v16 = *(uint32_u *)local_b8;
            if (v16 != 0) {
                v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
                v18 = 0;
                do {
                    v19 = ((char *)(v15)) + v18;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v19)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v19)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v19)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v19)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v19)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v19)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v19)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v19)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v19)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v19)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v19)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v19)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v19)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v19)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v19)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v18 = v18 + 80;
                } while (v17 != v18);
                v15 = *(ptr_u *)&local_b8[8];
            }
            *(uint32_u *)&local_b8[4] = 0;
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            v35 = *(ptr_u *)&local_80[80];
            v36 = *(uint32_u *)&local_80[72];
            if (v36 != 0) {
                v37 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
                v38 = 0;
                do {
                    v39 = ((char *)(v35)) + v38;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v39)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v39)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v39)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v39)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v39)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v39)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v39)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v39)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v39)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v39)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v39)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v39)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v39)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v39)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v39)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v38 = v38 + 80;
                } while (v37 != v38);
                v35 = *(ptr_u *)&local_80[80];
            }
            *(uint32_u *)&local_80[76] = 0;
            if (v35 != NULL) {
                sub_144d9c130(((uint64_t)(v35)));
            }
            *(uint32_u *)&local_80[72] = 0;
            *(uint64_u *)&local_80[80] = 0;
            v55 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_80));
            if (v55 != NULL) {
                v56 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
                if (v56 == 1) {
                    VCALL(v55, 0)(v55, 1);
                }
            }
        }
        if (!v6) {
            v57 = *(ptr_u *)v5;
            if (v57 != NULL) {
                VCALL(v57, 0)(v57, 1);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
        }
    }
    if (v2 != NULL) {
        v58 = *(ptr_u *)v2;
        if (v58 != NULL) {
            VCALL(v58, 0)(v58, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    return (uint64_t)v4;
}
