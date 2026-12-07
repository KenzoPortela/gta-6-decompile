#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14363f4f0.h"
#include "americas/src/sub_story/game/peds/peds_14363f960.h"
#include "americas/src/sub_story/game/audio/audio_1443701d0.h"
#include "americas/src/sub_story/game/system/system_144380370.h"
#include "americas/src/sub_story/game/network/network_144382230.h"
#include "americas/src/sub_story/game/network/network_1443822a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14647e330::vf2(void *a2, struct s_140001140_32 *a3)
{
    void *v1, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48;
    struct class_1465eaa20 *v2;
    struct s_14363f580_32 *v3;
    uint32_t v4, v7, v8, v10, v30, v50;
    struct s_14363f580_33 *v5;
    struct s_14363f580_34 *v6;
    uint64_t v11, v12, v31, v32;
    struct s_14363f580_35 *v49;
    uint8_t local_d8[40];
    uint8_t local_a0[88];
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
        v1 = NULL;
    } else {
        sub_140173450(((struct s_140173450_0 *)(local_a0)), 0x13187d06);
        sub_14363f960(((struct s_14363f960_0 *)(((char *)(a2)) + 16)), ((struct s_140173500_0 *)(local_a0)));
        sub_144382230(((struct class_1465e8500 *)(local_48)), this->f0x8_32, this->f0xc_32);
        sub_1443822a0(((struct class_1465e8510 *)(local_38)), this->f0x10_32, this->f0x14_32, this->f0x18_32);
        sub_144380370(((struct s_1401737a0_0 *)(local_d8)), ((struct s_141c17100_3 *)(local_a0)), ((struct s_140007210_32 *)(local_48)), ((struct s_14002b5a0_0 *)(local_38)));
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_1443701d0(a3, v1, ((struct s_14016e410_3 *)(local_d8)));
        }
        v2 = ((struct class_1465eaa20 *)(*(ptr_u *)&local_d8[32]));
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d8[24]));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v5 = ((struct s_14363f580_33 *)(*(ptr_u *)&local_d8[16]));
        if (v5 != NULL) {
            v6 = (struct s_14363f580_34 *)v5->f0x18_64;
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_d8[8];
        v10 = *(uint32_u *)local_d8;
        if (v10 != 0) {
            v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
            v12 = 0;
            do {
                v13 = ((char *)(v9)) + v12;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v13)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v13)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v13)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v13)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v13)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v13)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v13)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v13)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v13)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v13)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v13)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v13)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v13)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v13)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v13)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v12 = v12 + 80;
            } while (v11 != v12);
            v9 = *(ptr_u *)&local_d8[8];
        }
        *(uint32_u *)&local_d8[4] = 0;
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v29 = *(ptr_u *)&local_a0[80];
        v30 = *(uint32_u *)&local_a0[72];
        if (v30 != 0) {
            v31 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 6);
            v32 = 0;
            do {
                v33 = ((char *)(v29)) + v32;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v33)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v33)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v33)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v33)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v33)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v33)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v33)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v33)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v33)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v33)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v33)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v33)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v33)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v33)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v33)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v32 = v32 + 80;
            } while (v31 != v32);
            v29 = *(ptr_u *)&local_a0[80];
        }
        *(uint32_u *)&local_a0[76] = 0;
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        *(uint32_u *)&local_a0[72] = 0;
        *(uint64_u *)&local_a0[80] = 0;
        v49 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_a0));
        if (v49 != NULL) {
            v50 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
            if (v50 == 1) {
                VCALL(v49, 0)(v49, 1);
            }
        }
    }
    return (uint64_t)v1;
}
