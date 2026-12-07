#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cc39b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_143cc39b0(struct s_143cc39b0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v7;
    struct s_143cc39b0_32 *v3, *v21, *v28, *v30, *v31;
    uint64_t v4, v5, v6, v8, v22, v23, v24, v25, v27, v32, v33, v34, v35;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16, v17, v18;
    struct s_143cc39b0_34 *v19;
    struct s_143cc39b0_35 *v20;
    uint16_t v26;
    void *v29;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1256];

    v1 = a1->f0x33b0_32;
    if (v1 == 3) {
        v2 = (rbx & 0xffffffffffffff00) | a1->f0x33b8_8;
    } else {
        if (v1 == 4) {
            a1->f0x33b8_8 = a1->f0x33ae_16 != 0;
        }
        sub_144e71130(a1->f0x33a8_32);
        a1->f0x33ae_16 = 0;
        a1->f0x33b0_32 = 0;
        v3 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)a1->f0x33ac_16 << 6);
            if (a1->f0x33ac_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = a1->f0x3390_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < a1->f0x33ac_16);
            }
        }
        *(uint32_u *)&local_948[368] = 0;
        *(uint128_u *)&local_948[376] = 0;
        *(ptr_u *)&local_948[392] = local_7b8;
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_7b8[48] = 128;
        sub_144f63ee0(local_578);
        if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
            memcpy(local_de8, local_578, 1296);
        } else {
            v7 = *(uint32_u *)&local_578[36];
            *(v256_u *)local_de8 = *(v256_u *)local_578;
            *(uint64_u *)&local_de8[32] = 256;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 2;
                if (v7 >= 257) {
                    *(uint32_u *)&local_de8[32] = v7;
                }
                memcpy(local_dc0, local_550, v8);
                *(uint32_u *)&local_de8[36] = v7;
            }
            v9 = *(v256_u *)&local_550[1056];
            v10 = *(v256_u *)&local_550[1088];
            v11 = *(v256_u *)&local_550[1024];
            *(v256_u *)&local_dc0[1101] = *(v256_u *)&local_550[1101];
            *(v256_u *)&local_dc0[1088] = v10;
            *(v256_u *)&local_dc0[1056] = v9;
            v12 = *(v256_u *)&local_550[1144];
            v13 = *(v256_u *)&local_550[1176];
            *(v256_u *)&local_dc0[1024] = v11;
            *(v256_u *)local_948 = v12;
            *(v256_u *)&local_948[32] = v13;
            v14 = *(v256_u *)&local_550[1224];
            *(v256_u *)&local_948[64] = *(v256_u *)&local_550[1208];
            *(v256_u *)&local_948[80] = v14;
        }
        v15 = *(uint32_u *)&g_1499f76b4;
        v16 = *(uint32_u *)&g_1499f76b8;
        v17 = *(uint32_u *)&g_1499f76b0;
        *(ptr_u *)local_de8 = local_948;
        v18 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 0x3320));
        v19 = (struct s_143cc39b0_34 *)sub_144febb80(local_de8);
        *(uint128_t *)local_578 = v18;
        local_df8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        *(uint128_t *)&local_578[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v18);
        sub_1453159b0(v19, local_578, &local_df8);
        *(uint64_u *)&local_dc0[1096] = 0x2007fd3fc4;
        *(uint64_u *)&local_dc0[1112] = 0x80090040;
        *(uint64_u *)&local_dc0[1104] = 2560;
        *(uint32_u *)&local_7b8[568] = 0;
        v20 = *(ptr_u *)local_de8;
        v20->f0x1f_8 = v20->f0x1f_8 & 0xfc;
        v20->f0x8_64 = sub_1452b3730(0);
        v19->f0x60_8 = 1;
        v20->f0x1f_8 = v20->f0x1f_8 | 0x20;
        *(ptr_u *)&local_948[376] = (void *)a1 + 0x3390;
        if (a1->f0x33b0_32 == 3) {
            sub_144e71130(a1->f0x33a8_32);
            a1->f0x33ae_16 = 0;
            a1->f0x33b0_32 = 0;
            v21 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
            if (v21 == NULL) goto L_b34;
            memset(v21, 0, (uint32_t)a1->f0x33ac_16 << 6);
            if (a1->f0x33ac_16 != 0) {
                v22 = 0;
                v23 = 42;
                do {
                    v22 = v22 + 1;
                    v24 = a1->f0x3390_64 + v23;
                    *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v24 = 0;
                    *(uint16_u *)(v24 - 2) = 0xffff;
                    v23 = v23 + 64;
                } while (v22 < a1->f0x33ac_16);
            }
        }
        v25 = a1->f0x3390_64;
        if (v25 == 0) {
        L_b34:
            sub_144ec6720();
            v26 = a1->f0x33ac_16;
            v27 = (uint32_t)v26 << 6;
            v28 = (struct s_143cc39b0_32 *)sub_144f97130(v27);
            if (v26 != 0 && v28 != NULL) {
                v29 = (void *)v28 + v27;
                v30 = v28;
                do {
                    *(v256_u *)((void *)v30 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v30 = v256(0, 0, 0, 0);
                    v30->f0x20_64 = 0xffffffff00000000;
                    v30->f0x28_16 = 0xffff;
                    v30 = (void *)v30 + 64;
                } while (v30 != v29);
            }
            a1->f0x3390_64 = (uint64_t)v28;
            sub_144ec6670();
            a1->f0x33b4_8 = 1;
            v25 = a1->f0x3390_64;
        }
        sub_144f65500(*(uint64_u *)local_de8, v25, a1->f0x33ac_16, 0);
        *(ptr_u *)(*(uint64_u *)local_de8 + 16) = (void *)a1 + 0x3390;
        if ((uint8_t)a2 == 0) {
            sub_1400d0610(local_de8, 0);
            if (a1->f0x33b0_32 == 4) {
                a1->f0x33b8_8 = a1->f0x33ae_16 != 0;
                sub_144e71130(a1->f0x33a8_32);
                a1->f0x33ae_16 = 0;
                a1->f0x33b0_32 = 0;
                v31 = (struct s_143cc39b0_32 *)a1->f0x3390_64;
                if (v31 != NULL) {
                    memset(v31, 0, (uint32_t)a1->f0x33ac_16 << 6);
                    if (a1->f0x33ac_16 != 0) {
                        v32 = 0;
                        v33 = 42;
                        do {
                            v32 = v32 + 1;
                            v34 = a1->f0x3390_64 + v33;
                            *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v34 = 0;
                            *(uint16_u *)(v34 - 2) = 0xffff;
                            v33 = v33 + 64;
                        } while (v32 < a1->f0x33ac_16);
                    }
                }
            }
        } else {
            sub_1400d0610(local_de8, 1);
        }
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x33b8_8;
        *(uint64_u *)&local_7b8[48] = 128;
        *(uint32_u *)&local_948[388] = 0;
        v35 = *(uint64_u *)&local_948[392];
        if ((uint64_t)local_7b8 != v35 && v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_948[384] = 6;
        *(uint64_u *)&local_948[392] = 0;
        sub_144f67c80(local_de8);
    }
    return v2;
}
