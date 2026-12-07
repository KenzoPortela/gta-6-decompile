#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c90d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453febc0.h"
#include "americas/src/sub_story/game/camera/camera_1453fec30.h"

void sub_1424c90d0(struct s_1424c90d0_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct class_1461f7400 *v3, *v6, *v8, *v9;
    void *v12;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x264_32;
    if (v1 == 8) {
        return;
    }
    if (v1 != a1->f0x260_32) {
        v2 = v1;
        v3 = (struct class_1461f7400 *)a1->f0x268_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct class_1461f7400 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a1->f0x264_32;
        if (v5 != 0) {
            v6 = (struct class_1461f7400 *)a1->f0x268_64;
            local_78 = v4;
            local_68 = (uint64_t)a2;
            local_60 = (uint64_t)a3;
            local_70 = (uint64_t)v3;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v8))->ctor_2(((struct class_1461f6980 *)(v9)));
                    v8->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v8 = ((struct class_1461f7400 *)(((char *)((void *)v8)) + 144));
                v9 = ((struct class_1461f7400 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            do {
                v6->vt->vf0_deleting_dtor(v6, 0);
                v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
                v7 = v7 - 144;
            } while (v7 != 0);
        }
        v11 = a1->f0x268_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x268_64 = (uint64_t)v3;
        a1->f0x260_32 = v4;
        v2 = a1->f0x264_32;
    }
    a1->f0x264_32 = v2 + 1;
    v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 144;
    if (v3 != NULL) {
        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v12))->ctor();
        *(ptr_u *)v12 = (void *)&g_1461f7400;
    }
    *(uint128_t *)(((char *)(v12)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v12)) + 80) = *(uint128_t *)a3;
    *(float_u *)(((char *)(v12)) + 128) = a4;
    sub_140ab5960(a1, ((struct class_1461f5e00 *)(v12))); return;
}

int32_t class_1461f7400::vf2(struct s_140862b80_1 *a2)
{
    void *v1, *v23;
    uint128_t v2, v12;
    uint64_t v3, v5, v16, v17, v18, v19, v21, v25, v26;
    uint32_t v4;
    v256_t v6, v7, v8, v9, v10, v11, v14;
    struct s_1424c9280_33 *v13;
    struct s_1424c9280_35 *v15, *v22, *v24;
    uint16_t v20;
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    local_e08 = *(uint128_t *)(((char *)((void *)this)) + 80);
    local_df8 = v2;
    if ((uint8_t)sub_1453febc0(&local_df8, &local_e08) == 0) {
        return 0;
    }
    v3 = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, 0, 0);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_db0, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_db0[1056];
        v7 = *(v256_u *)&local_db0[1088];
        v8 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1056] = v6;
        v9 = *(v256_u *)&local_db0[1144];
        v10 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v8;
        *(v256_u *)local_428 = v9;
        *(v256_u *)&local_428[32] = v10;
        v11 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    v12 = this->f0x80_32;
    *(v256_u *)local_e28 = *(v256_u *)v1;
    v13 = (struct s_1424c9280_33 *)sub_144febb80(local_8c8);
    v14 = *(v256_u *)local_e28;
    local_de8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(v256_u *)local_dd8 = v14;
    sub_1453159b0(v13, local_dd8, &local_de8);
    v13->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v3 | 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1c00;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    *(ptr_u *)&local_428[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e71130(this->f0x28_32);
        this->f0x2e_16 = 0;
        this->f0x30_32 = 0;
        v15 = (struct s_1424c9280_35 *)this->f0x10_64;
        if (v15 == NULL) goto L_b20;
        memset(v15, 0, (uint32_t)this->f0x2c_16 << 6);
        if (this->f0x2c_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = this->f0x10_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < this->f0x2c_16);
        }
    }
    v19 = this->f0x10_64;
    if (v19 == 0) {
    L_b20:
        sub_144ec6720();
        v20 = this->f0x2c_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1424c9280_35 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        this->f0x10_64 = (uint64_t)v22;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v19 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v19)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)this)) + 16;
    v25 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v25;
}

void sub_1424c9680(struct s_1424c9680_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57;
    struct class_1461f7400 *v10, *v12, *v14;
    uint32_t v11, v39;
    uint64_t v13, v15, v16, v17;
    struct s_1424c9680_32 *v18, *v41;
    float v19, v40, v58;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_140aafa60(a1);
    v1 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = *(uint128_t *)a3;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v9 = v_shuffle64x2(v8, v8, 1, 2);
    if (0.01f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
        return;
    }
    if (a1->f0x260_32 <= 7) {
        v10 = (struct class_1461f7400 *)sub_144d9c140(16, 1152);
        v11 = a1->f0x264_32;
        if (v11 != 0) {
            v12 = (struct class_1461f7400 *)a1->f0x268_64;
            v13 = (uint64_t)v11 << 4;
            local_130 = (uint64_t)v10;
            local_138 = v13;
            v14 = v12;
            v15 = v13 + ((uint64_t)v11 << 7);
            do {
                if (v10 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v10))->ctor_2(((struct class_1461f6980 *)(v14)));
                    v10->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v10 = ((struct class_1461f7400 *)(((char *)((void *)v10)) + 144));
                v14 = ((struct class_1461f7400 *)(((char *)((void *)v14)) + 144));
                v15 = v15 - 144;
            } while (v15 != 0);
            v10 = (struct class_1461f7400 *)local_130;
            v16 = local_138 * 9;
            do {
                v12->vt->vf0_deleting_dtor(v12, 0);
                v12 = ((struct class_1461f7400 *)(((char *)((void *)v12)) + 144));
                v16 = v16 - 144;
            } while (v16 != 0);
        }
        v17 = a1->f0x268_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x268_64 = (uint64_t)v10;
        a1->f0x260_32 = 8;
    }
    v18 = (struct s_1424c9680_32 *)a1->f0x12d8_64;
    if (v18 == NULL) {
        v18 = (struct s_1424c9680_32 *)a1->f0x12d0_64;
    }
    v19 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), 0xbfc90fdb, ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == 0.0f), 0, 32) & 0x3fc90fdb));
    v20 = (uint128_t)as_u32(v19 * 0.63661975f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v22 & u128(0x100000001, 0x100000001);
    v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
    v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
    v31 = v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0);
    v32 = v_fmul32x4(v_select32x4(v31, v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v34 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v35 = v_fadd32x4(v32, v34);
    v36 = v18->f0x64_32;
    v37 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v32), v35, 0, 4, 1, 5), v_shuffle32x4(v6, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    v38 = v18->f0x68_32;
    local_f8 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a2);
    local_108 = *(uint128_t *)a2;
    sub_1424c90d0(a1, &local_108, &local_f8, v36);
    v39 = 0xbf490fdb;
    do {
        v40 = as_f32(v39) * 0.63661975f;
        v41 = (struct s_1424c9680_32 *)a1->f0x12d8_64;
        if (v41 == NULL) {
            v41 = (struct s_1424c9680_32 *)a1->f0x12d0_64;
        }
        v42 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
        v43 = v39;
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v50 = v44 & u128(0x100000001, 0x100000001);
        v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
        v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
        v53 = v_fmul32x4(v37, v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v54 = v_fmul32x4(v37, v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v55 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
        v56 = v_fadd32x4(v53, v55);
        v57 = v41->f0x68_32;
        local_118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v53), v56, 0, 4, 1, 5), v_shuffle32x4(v37, v56, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)a2);
        local_128 = *(uint128_t *)a2;
        sub_1424c90d0(a1, &local_128, &local_118, v36);
        v58 = as_f32(v39) + 0.31415927f;
        v39 = as_u32(v58);
    } while (0.7853982f >= as_f32(v39));
    return;
}

void sub_1424c9bf0(struct s_140ab5960_0 *a1, void *a2, void *a3, struct class_1461f5e00 *a4)
{
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 80) = *(uint128_t *)a3;
    a4->f0x80_32 = 0x3dcccccd;
    sub_140ab5960(a1, a4); return;
}

void sub_1424c9c20(struct s_1424c9c20_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct class_1461f7400 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_1461f7400 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_1461f7400 *)a1->f0x8_64;
        local_4c = a2;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v6))->ctor_2(((struct class_1461f6980 *)(v7)));
                v6->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
            }
            v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
            v7 = ((struct class_1461f7400 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        do {
            v4->vt->vf0_deleting_dtor(v4, 0);
            v4 = ((struct class_1461f7400 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct class_1461f5e00 *sub_1424c9cf0(struct s_1424c9cf0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct class_1461f7400 *v3, *v6, *v8, *v9;
    struct class_1461f5e00 *v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct class_1461f7400 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct class_1461f7400 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct class_1461f7400 *)a1->f0x8_64;
            local_50 = v4;
            local_48 = (uint64_t)v3;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v8))->ctor_2(((struct class_1461f6980 *)(v9)));
                    v8->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v8 = ((struct class_1461f7400 *)(((char *)((void *)v8)) + 144));
                v9 = ((struct class_1461f7400 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            do {
                v6->vt->vf0_deleting_dtor(v6, 0);
                v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
                v7 = v7 - 144;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((struct class_1461f5e00 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 144));
    if (v3 != NULL) {
        ((struct class_1461f5e00 *)(v12))->ctor();
        v12->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f7400));
    }
    return v12;
}
