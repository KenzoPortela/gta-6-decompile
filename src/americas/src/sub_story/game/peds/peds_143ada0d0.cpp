#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ada0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/network/network_140d65680.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_141731d30.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_143aa5730.h"
#include "americas/src/sub_story/game/audio/audio_143aa58b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_143ada0d0(struct s_143ada0d0_0 *a1, struct s_143ada0d0_1 *a2, int32_t a3)
{
    uint32_t v1, v40, v44, v45, v46, v59, v62, v63;
    void *v2, *v54, *v64;
    uint64_t v3, v4, v5, v9, v10, v41, v47, v55, v57, v60, v65, v66, v67;
    struct s_143ada0d0_32 *v6;
    struct s_143ada0d0_33 *v7, *v8;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v56;
    struct s_144e2cfb0_0 *v12;
    struct s_140ea24e0_1 *v42;
    struct s_143ada0d0_34 *v43;
    v256_t v48, v49, v50, v51, v52, v53;
    struct s_144eadd50_3 *v58;
    struct s_143ada0d0_36 *v61;
    uint32_t local_f1c;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[12];
    uint128_t local_e98;
    uint8_t local_e88[80];
    uint8_t local_e38[40];
    uint8_t local_e10[1256];
    uint8_t local_928[1173];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = a2->f0xf8_32;
    if (v1 - 3 > 1) {
        sub_144e71130(a2->f0xf0_32);
        a2->f0xf6_16 = 0;
        a2->f0xf8_32 = 0;
        v2 = (void *)a2->f0xd8_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)a2->f0xf4_16 << 6);
            if (a2->f0xf4_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a2->f0xd8_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a2->f0xf4_16);
            }
        }
        v6 = (struct s_143ada0d0_32 *)sub_1450bd950(a1->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_143ada0d0_33 *)v6->f0x2148_64;
        if (v7 == NULL) {
            return;
        }
        if ((int32_t)v7->f0x308d4_32 < 1) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v7)) + 0x31310) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_14089ce20(v6->f0x8_64, ((struct s_1406ffce0_0 *)(v7)));
            v8 = (struct s_143ada0d0_33 *)v6->f0x2148_64;
        } else if (v7->f0x31320_f32 > 0.0f) {
            v8 = v7;
        } else {
            sub_14089ce20(v6->f0x8_64, ((struct s_1406ffce0_0 *)(v7)));
            v8 = (struct s_143ada0d0_33 *)v6->f0x2148_64;
        }
        v9 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)a3 << 3) + 0x35998);
        if ((uint8_t)sub_14089ce20(v6->f0x8_64, ((struct s_1406ffce0_0 *)(v8))) != 0) {
            return;
        }
        v10 = sub_1451f1f90(((struct s_14000cce0_39 *)(v7->f0x0_64)), ((void *)(v7->f0x8_64)), v9);
        if (v10 == 0) {
            return;
        }
        v11 = *(uint128_t *)(v10 + (((uint32_t)~a3 & 1) << 4));
        if (a3 == 0) {
            v12 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + 0x308e0));
        } else {
            v12 = ((struct s_1402b1050_0 *)(((char *)((void *)v7)) + (uint64_t)(v7->f0x308d4_32 - 1) * 80 + 0x308e0));
        }
        v13 = (uint128_t)as_u32((float)a3);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_eb8 = v14;
        sub_144e2cfb0(v12, local_ea8, &local_eb8);
        local_ed8 = v14;
        sub_1451ba8a0(v12, &local_ec8, &local_ed8);
        sub_144f7ac60(&local_ee8);
        v15 = local_ee8;
        v16 = local_ec8;
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        local_ef8 = v22;
        sub_1452445a0(local_928, &local_ef8);
        v23 = *(uint128_t *)&local_928[16];
        v24 = *(uint128_t *)local_928;
        v25 = *(uint128_t *)&local_928[32];
        v26 = *(uint32_u *)&local_ea8[8];
        v27 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
        v32 = (uint32_t)v11;
        v33 = *(uint32_u *)local_ea8;
        v34 = *(uint32_u *)&local_ea8[4];
        v35 = v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
        v36 = (uint32_t)v35;
        sub_144f7ac60(local_928);
        v37 = (uint128_t)as_u32(as_f32((uint32_t)sub_140d65680(a1)) + 0.15f);
        v38 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(0, v23, v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v11))), v11), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_928));
        v39 = v_fmuladd32x4(v_fneg32x4(v22), u128(0x3f0000003f000000, 0x3f0000003f000000), v38);
        local_f08 = v38;
        local_f18 = v39;
        v40 = v7->f0x35b20_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 == 0x1ffff) {
            v42 = NULL;
        } else {
            v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v43 == NULL) {
                v42 = NULL;
            } else {
                v44 = v43->f0x30_32;
                v45 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
                v42 = (struct s_140ea24e0_1 *)((((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v43->f0x8_32 * (uint32_t)v41 + v43->f0x0_64 : 0);
            }
        }
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a2)) + 16)), &local_f08, 0, v42);
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a2)) + 64)), &local_f18, 0, v42);
        local_f1c = 0;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf86(local_e88, &local_f1c, 8, 0x20021c4, 0xffffffffffffffff, 0);
        *(uint32_u *)&local_488[368] = 0;
        *(uint128_u *)&local_488[376] = 0;
        *(ptr_u *)&local_488[392] = local_2f8;
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_2f8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e38)));
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_928, local_e38, 1296);
        } else {
            v46 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_928 = *(v256_u *)local_e38;
            *(uint64_u *)&local_928[32] = 256;
            if (v46 != 0) {
                v47 = (uint64_t)v46 << 2;
                if (v46 >= 257) {
                    *(uint32_u *)&local_928[32] = v46;
                }
                memcpy(&local_928[40], local_e10, v47);
                *(uint32_u *)&local_928[36] = v46;
            }
            v48 = *(v256_u *)&local_e10[1056];
            v49 = *(v256_u *)&local_e10[1088];
            v50 = *(v256_u *)&local_e10[1024];
            *(v256_u *)&local_928[1141] = *(v256_u *)&local_e10[1101];
            *(v256_u *)&local_928[1128] = v49;
            *(v256_u *)&local_928[1096] = v48;
            v51 = *(v256_u *)&local_e10[1144];
            v52 = *(v256_u *)&local_e10[1176];
            *(v256_u *)&local_928[1064] = v50;
            *(v256_u *)local_488 = v51;
            *(v256_u *)&local_488[32] = v52;
            v53 = *(v256_u *)&local_e10[1224];
            *(v256_u *)&local_488[64] = *(v256_u *)&local_e10[1208];
            *(v256_u *)&local_488[80] = v53;
        }
        *(ptr_u *)local_928 = local_488;
        v54 = (void *)sub_144febb80(local_928);
        *(uint128_t *)local_e38 = v38;
        *(uint128_t *)&local_e38[16] = v39;
        local_e98 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
        sub_1453159b0(v54, local_e38, &local_e98);
        *(uint64_u *)&local_928[1144] = 0x800000;
        *(uint64_u *)&local_928[1136] = 0x20000c4;
        sub_141731d30(local_928, v42, 0);
        sub_1451ae770(((struct s_140095710_0 *)(local_928)), local_e88, local_f1c, 0);
        sub_143aa5730(a2, ((struct s_140095710_0 *)(local_928)));
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v55 = *(uint64_u *)&local_488[392];
        if ((uint64_t)local_2f8 != v55 && v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    } else {
        if (v1 == 3) {
            return;
        }
        if (a2->f0xf6_16 == 0) {
            v56 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            v57 = (uint64_t)local_928;
            v58 = NULL;
        } else if (a2->f0x35_8 == 1) {
            v59 = a2->f0x30_32;
            v60 = (uint64_t)v59 & 0x1ffff;
            if (v60 == 0x1ffff) {
                v58 = NULL;
                v56 = *(uint128_t *)a2->f0xd8_64;
                v57 = (uint64_t)local_928;
            } else {
                v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3))));
                if (v61 == NULL) {
                    v58 = NULL;
                    v56 = *(uint128_t *)a2->f0xd8_64;
                    v57 = (uint64_t)local_928;
                } else {
                    v62 = v61->f0x30_32;
                    v63 = *(uint32_u *)(v61->f0x28_64 + (v60 << 2));
                    v58 = (struct s_144eadd50_3 *)((((v59 >> 22) ^ ((v63 >> 17) & 0x3ff)) | ((v63 & v62) ^ v62)) == 0 ? v61->f0x8_32 * (uint32_t)v60 + v61->f0x0_64 : 0);
                    v56 = *(uint128_t *)a2->f0xd8_64;
                    v57 = (uint64_t)local_928;
                }
            }
        } else {
            v58 = NULL;
            v56 = *(uint128_t *)a2->f0xd8_64;
            v57 = (uint64_t)local_928;
        }
        *(uint128_t *)v57 = v56;
        sub_143aa58b0(a2, ((void *)(v57)), v58);
        sub_144e71130(a2->f0xf0_32);
        a2->f0xf6_16 = 0;
        a2->f0xf8_32 = 0;
        v64 = (void *)a2->f0xd8_64;
        if (v64 == NULL) {
            return;
        }
        memset(v64, 0, (uint32_t)a2->f0xf4_16 << 6);
        if (a2->f0xf4_16 != 0) {
            v65 = 0;
            v66 = 42;
            do {
                v65 = v65 + 1;
                v67 = a2->f0xd8_64 + v66;
                *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                *(uint8_t *)v67 = 0;
                *(uint16_u *)(v67 - 2) = 0xffff;
                v66 = v66 + 64;
            } while (v65 < a2->f0xf4_16);
        }
    }
    return;
}
