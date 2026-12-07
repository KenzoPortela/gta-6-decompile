#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398e6d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t sub_14398e6d0(struct class_14651e490 *a1)
{
    void *v1, *v6, *v24;
    int32_t v2, v20;
    uint64_t v3, v5, v10, v11, v15, v21, v23, v28, v29, v33, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48;
    uint32_t v4, v7, v8, v9, v14, v18, v19, v22, v25, v26, v27, v32, v36, v37;
    struct s_144e28fc0_0 *v12;
    struct s_14398e6d0_33 *v13;
    struct s_144e28fc0_0 *v16;
    struct s_14398e6d0_32 *v17;
    struct s_144e28fc0_0 *v30;
    struct s_14398e6d0_35 *v31;
    struct s_144e28fc0_0 *v34;
    struct s_14398e6d0_34 *v35;
    struct s_144d9dab0_0 *v49;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[20];
    uint8_t local_90[16];
    uint8_t local_80[64];

    v1 = (void *)a1 + 1528;
    *(ptr_u *)&local_a4[12] = v1;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_1450bdf60(0);
    if (v2 >= 1) {
        local_ac = v2;
        v3 = 0;
        v4 = v2;
        do {
            v5 = (uint64_t)a1 + ((int64_t)(int32_t)sub_1450bdf40(0, (uint32_t)v3) << 3) + 560;
            if (*(uint64_u *)v5 == 0) goto continue_b18;
            sub_140180cb0(local_a4, 0, (uint32_t)v3);
            sub_140180c80(&local_a8, 0, (uint32_t)v3);
            *(ptr_u *)&local_90[8] = local_80;
            *(uint64_u *)local_90 = 8;
            sub_145584bc0(a1, 0, (uint32_t)v3, local_90);
            v6 = *(ptr_u *)&local_90[8];
            v7 = *(uint32_u *)&local_90[4];
            if (v7 != 0) {
                v8 = *(uint32_u *)local_a4;
                v9 = local_a8;
                *(uint64_u *)&local_a4[4] = v3;
                v10 = (uint64_t)v7 << 3;
                if (v8 == 0) {
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v6 + v11);
                        sub_144eb7570(v12, v9, 30);
                        v13 = *(ptr_u *)v5;
                        if (v13 == NULL) goto continue_b15;
                        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v13, 0)(v13, 1);
                        }
                        *(uint64_u *)v5 = 0;
                    continue_b15:
                        sub_144eb7570(v12, 0x345477e, 30);
                        sub_145296600(v12);
                        v11 = v11 + 8;
                    } while (v10 != v11);
                } else {
                    v15 = 0;
                    do {
                        v16 = *(ptr_u *)(v6 + v15);
                        sub_144eb7570(v16, v8, 29);
                        sub_144eb7570(v16, v9, 30);
                        v17 = *(ptr_u *)v5;
                        if (v17 == NULL) goto continue_b9;
                        v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v18 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                        *(uint64_u *)v5 = 0;
                    continue_b9:
                        sub_144eb7570(v16, 0x345477e, 30);
                        sub_145296600(v16);
                        v15 = v15 + 8;
                    } while (v10 != v15);
                }
                v6 = *(ptr_u *)&local_90[8];
                v3 = *(uint64_u *)&local_a4[4];
                v4 = local_ac;
            }
            *(uint32_u *)&local_90[4] = 0;
            if ((void *)local_80 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b18:
            v19 = (uint32_t)v3 + 1;
            v3 = v19;
        } while (v19 != v4);
    }
    v20 = (uint32_t)sub_1450bdf60(1);
    if (v20 >= 1) {
        local_ac = v20;
        v21 = 0;
        v22 = v20;
        do {
            v23 = (uint64_t)a1 + ((int64_t)(int32_t)sub_1450bdf40(1, (uint32_t)v21) << 3) + 560;
            if (*(uint64_u *)v23 == 0) goto continue_b40;
            sub_140180cb0(local_a4, 1, (uint32_t)v21);
            sub_140180c80(&local_a8, 1, (uint32_t)v21);
            *(ptr_u *)&local_90[8] = local_80;
            *(uint64_u *)local_90 = 8;
            sub_145584bc0(a1, 1, (uint32_t)v21, local_90);
            v24 = *(ptr_u *)&local_90[8];
            v25 = *(uint32_u *)&local_90[4];
            if (v25 != 0) {
                *(uint64_u *)&local_a4[4] = v21;
                v26 = *(uint32_u *)local_a4;
                v27 = local_a8;
                v28 = (uint64_t)v25 << 3;
                if (v26 == 0) {
                    v29 = 0;
                    do {
                        v30 = *(ptr_u *)(v24 + v29);
                        sub_144eb7570(v30, v27, 30);
                        v31 = *(ptr_u *)v23;
                        if (v31 == NULL) goto continue_b37;
                        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        if (v32 == 1) {
                            VCALL(v31, 0)(v31, 1);
                        }
                        *(uint64_u *)v23 = 0;
                    continue_b37:
                        sub_144eb7570(v30, 0x345477e, 30);
                        sub_145296600(v30);
                        v29 = v29 + 8;
                    } while (v28 != v29);
                } else {
                    v33 = 0;
                    do {
                        v34 = *(ptr_u *)(v24 + v33);
                        sub_144eb7570(v34, v26, 29);
                        sub_144eb7570(v34, v27, 30);
                        v35 = *(ptr_u *)v23;
                        if (v35 == NULL) goto continue_b31;
                        v36 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                        if (v36 == 1) {
                            VCALL(v35, 0)(v35, 1);
                        }
                        *(uint64_u *)v23 = 0;
                    continue_b31:
                        sub_144eb7570(v34, 0x345477e, 30);
                        sub_145296600(v34);
                        v33 = v33 + 8;
                    } while (v28 != v33);
                }
                v24 = *(ptr_u *)&local_90[8];
                v21 = *(uint64_u *)&local_a4[4];
                v22 = local_ac;
            }
            *(uint32_u *)&local_90[4] = 0;
            if ((void *)local_80 != v24 && v24 != NULL) {
                sub_144d9c130(v24);
            }
        continue_b40:
            v37 = (uint32_t)v21 + 1;
            v21 = v37;
        } while (v37 != v22);
    }
    a1->f0x2b4_32 = 0;
    v38 = a1->f0x2b8_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x2b8_64 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2c4_32 = 0;
    v39 = a1->f0x2c8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x2c8_64 = 0;
    a1->f0x2c0_32 = 0;
    a1->f0x2d4_32 = 0;
    v40 = a1->f0x2d8_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x2d8_64 = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x2e4_32 = 0;
    v41 = a1->f0x2e8_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x2e8_64 = 0;
    a1->f0x2e0_32 = 0;
    a1->f0x2f4_32 = 0;
    v42 = a1->f0x2f8_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x2f8_64 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x304_32 = 0;
    v43 = a1->f0x308_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x308_64 = 0;
    a1->f0x300_32 = 0;
    a1->f0x314_32 = 0;
    v44 = a1->f0x318_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x318_64 = 0;
    a1->f0x310_32 = 0;
    a1->f0x324_32 = 0;
    v45 = a1->f0x328_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x328_64 = 0;
    a1->f0x320_32 = 0;
    a1->f0x334_32 = 0;
    v46 = a1->f0x338_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    a1->f0x338_64 = 0;
    a1->f0x330_32 = 0;
    a1->f0x344_32 = 0;
    v47 = a1->f0x348_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x348_64 = 0;
    a1->f0x340_32 = 0;
    a1->f0x354_32 = 0;
    v48 = a1->f0x358_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v49 = *(ptr_u *)&local_a4[12];
    a1->f0x358_64 = 0;
    a1->f0x350_32 = 0;
    return sub_144d9dab0(v49);
}
