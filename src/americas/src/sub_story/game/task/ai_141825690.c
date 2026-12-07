#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140135ea0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_141825690(struct class_146523ca0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_141825690_32 *v1;
    uint32_t v2, v5, v6, v7, v12, v28, v32, v33, v41;
    uint64_t v3, v13, v26, v27, v29, v31, v34, v35, v37, v42;
    struct s_141825690_38 *v4;
    void *v8, *v9, *v39;
    uint128_t v10, v21, v22;
    struct s_141825690_33 *v11;
    v256_t v14, v15, v16, v17, v18, v19;
    struct s_141825690_34 *v20;
    struct s_141825690_35 *v23;
    uint16_t v24, v36;
    struct s_141825c40_0 *v25;
    struct s_141825690_39 *v30;
    struct s_141825690_37 *v38, *v40;
    uint8_t local_e38[48];
    uint128_t local_e08;
    uint8_t local_df8[1296];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_141825690_32 *)a1->f0x488_64;
    *(ptr_u *)&local_e38[40] = a2;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = 0;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v9 = v8 + (uint32_t)v3 * v4->f0x8_32;
                        if (*(uint8_t *)(v9 + 48) != 2) {
                            v5 = 0;
                        } else {
                            v5 = (uint8_t)sub_14384f490(v9) == 0 ? (uint32_t)0 : 224;
                        }
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
    v10 = a5;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    v11 = *(ptr_u *)local_df8;
    *(uint32_u *)&local_e38[36] = v5;
    if (v11->f0x1e_8 != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v12 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8e8[32] = v12;
            }
            memcpy(local_8c0, &local_df8[40], v13);
            *(uint32_u *)&local_8e8[36] = v12;
        }
        v14 = *(v256_u *)&local_df8[1096];
        v15 = *(v256_u *)&local_df8[1128];
        v16 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8c0[1088] = v15;
        *(v256_u *)&local_8c0[1056] = v14;
        v17 = *(v256_u *)&local_df8[1184];
        v18 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8c0[1024] = v16;
        *(v256_u *)local_448 = v17;
        *(v256_u *)&local_448[32] = v18;
        v19 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v19;
    }
    v20 = (struct s_141825690_34 *)a6;
    *(ptr_u *)local_8e8 = local_448;
    v21 = *(uint128_t *)a3;
    v22 = *(uint128_t *)a4;
    v23 = (struct s_141825690_35 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v21;
    local_e08 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v22;
    sub_1453159b0(v23, local_df8, &local_e08);
    v23->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    v24 = a1->f0x6b0_32;
    *(uint64_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_8c0[1096] = ((uint8_t)v24 & 0x10) == 0 ? (uint64_t)0x2004003e84 : 0x4002084;
    sub_141825c30(a1, &local_df8[8]);
    *(ptr_u *)local_df8 = a1;
    sub_1451ae500(local_8e8, local_df8);
    v25 = *(ptr_u *)&local_e38[40];
    v26 = (uint8_t)sub_141825c40(v25) != 0 ? (uint64_t)0x2080281e00 : 0x80280000;
    *(v256_u *)&local_df8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_df8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8c0[1112] = (v24 >> 9) & 1 ? v26 + 0x20000c0 : v26;
    v27 = sub_141825c70(v25, local_df8);
    v28 = *(uint32_u *)(a1->f0x488_64 + 808);
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 != 0x1ffff) {
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v32 = v30->f0x30_32;
            v33 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
            v31 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0;
        }
        v25 = *(ptr_u *)&local_e38[40];
    } else {
        v31 = 0;
    }
    v34 = *(uint32_u *)&local_e38[36];
    *(uint64_u *)(local_e38 + ((int64_t)(int32_t)v27 << 3) + 64) = v31;
    sub_1451ae770(local_8e8, local_df8, (uint32_t)v27 + 1, v34);
    if (v20 != NULL) {
        *(ptr_u *)&local_448[376] = v20;
        if (v20->f0x20_32 == 3) {
            sub_144e710b0(v20);
        }
        v35 = v20->f0x0_64;
        if (v35 == 0) {
            sub_144ec6720();
            v36 = v20->f0x1c_16;
            v37 = (uint32_t)v36 << 6;
            v38 = (struct s_141825690_37 *)sub_144f97130(v37);
            if (v36 != 0 && v38 != NULL) {
                v39 = (void *)v38 + v37;
                v40 = v38;
                do {
                    *(v256_u *)((void *)v40 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v40 = v256(0, 0, 0, 0);
                    v40->f0x20_64 = 0xffffffff00000000;
                    v40->f0x28_16 = 0xffff;
                    v40 = (void *)v40 + 64;
                } while (v40 != v39);
            }
            v20->f0x0_64 = (uint64_t)v38;
            sub_144ec6670();
            v20->f0x24_8 = 1;
            v35 = v20->f0x0_64;
        }
        sub_144f65500(*(uint64_u *)local_8e8, v35, v20->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v20;
    }
    if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0) {
        v41 = (uint32_t)sub_141825da0(*(uint32_u *)(v20->f0x0_64 + 32), v25);
    } else {
        v41 = 0;
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v42 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v42 && v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v41;
}

struct class_146523ca0 *sub_141825c30(struct class_146523ca0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140135ea0;
    return a1;
}

int8_t sub_141825c40(struct s_141825c40_0 *a1)
{
    struct s_141825c40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141825c40_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0xe59_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int32_t sub_141825c70(struct s_141825c70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v12, v14, v15;
    struct s_144fc0770_0 *v3;
    int32_t v5;
    uint64_t v6, v8, v16;
    void *v7, *v9, *v10;
    struct s_141825c70_32 *v11;
    struct s_141825c70_33 *v13;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_144fc0770_0 *)sub_144f3f020(v2);
        if (v3 == NULL) {
            v4 = v2;
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_14522d140(v3, a2, 6, 1, 0);
            v4 = a1->f0x9c_32;
        }
        v6 = sub_1450e1520(v4);
        if (v6 == 0) {
            *(ptr_u *)(a2 + ((int64_t)v5 << 3)) = a1;
            return v5 + 1;
        }
        v7 = (void *)(v6 + 136);
        v8 = 0;
        v9 = (void *)&g_14670ec90;
        do {
            if (((uint64_t)1551 >> (v8 & 0x3f)) & 1) {
                v10 = v7 + (int64_t)*(int32_u *)v9 * 40;
            } else {
                v10 = (void *)&g_14ab6c948;
            }
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b8;
            v12 = v11->f0x18_32;
            if (v12 == 0x1ffff) goto continue_b8;
            v13 = *(ptr_u *)&g_14abbe2e8;
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b8;
            v16 = v13->f0x0_64;
            if (v16 != 0) {
                *(uint64_u *)(a2 + ((int64_t)v5 << 3)) = v16 + v14 * v13->f0x8_32;
                v5 = v5 + 1;
            }
        continue_b8:
            v8 = v8 + 1;
            v9 = v9 + 4;
        } while (v8 != 18);
        *(ptr_u *)(a2 + ((int64_t)v5 << 3)) = a1;
        v1 = v5 + 1;
    }
    return v1;
}

int8_t sub_141825da0(uint32_t a1, struct s_1452e3590_0 *a2)
{
    struct s_141825da0_32 *v1;

    v1 = (struct s_141825da0_32 *)sub_140aaaec0(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v1 = (struct s_141825da0_32 *)sub_1452e3590(a2, v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
