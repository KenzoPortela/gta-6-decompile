#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adc20.h"
#include "americas/src/sub_story/game/audio/audio_14322b9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1463d9e10::vf23()
{
    ((struct class_1463d9d00 *)((struct class_1463d9d00 *)this))->vf23();
    this->f0x404_8 = 0;
    if (this->f0x258_64 == 0) {
        sub_14322bd30(this);
        sub_14322bd60(this);
        this->f0x406_8 = 0;
    }
    return 1;
}

void sub_14322bd30(struct class_1463d9e10 *a1)
{
    struct s_14322cb40_1 *v1;

    v1 = (struct s_14322cb40_1 *)sub_140512ae0();
    if (v1 == NULL) {
        return;
    }
    sub_14322c740(a1, v1); return;
}

void sub_14322bd60(struct class_1463d9e10 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v11, v12, v13;
    float v7, v8;
    uint64_t v9, v14;
    uint8_t v10;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if (a1->f0x405_8 != 1) {
        v5 = v4;
    } else {
        *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a1)) + 992);
        a1->f0x405_8 = 0;
        v5 = *(uint128_t *)local_68;
    }
    v6 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fadd32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 976)), v_shuffle32x4(*(uint128_t *)&g_14a9d6090, (uint128_t)as_u32(*(float_u *)&g_14a9d6098 + -10.0f), 0, 1, 4, 3)), *(uint128_u *)&g_14a9d6080);
    *(uint128_t *)local_68 = v6;
    v7 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)), a1->f0x3c4_f32);
    local_6c = 0;
    *(float_u *)&local_68[8] = v7;
    local_48 = *(uint128_t *)local_68;
    if ((uint8_t)sub_14134a000(&local_48, &local_6c, 100000000.0f, 0) != 0) {
        v8 = a1->f0x3cc_f32 + as_f32(local_6c);
        if (v8 + -1e-6f > v7) {
            *(float_u *)&local_68[8] = v8;
            a1->f0x404_8 = 1;
        }
    }
    local_58 = v4;
    v9 = sub_14322bf00(a1, &local_58, local_68);
    v10 = (uint8_t)v9 | a1->f0x404_8;
    a1->f0x404_8 = v10;
    v11 = *(uint128_t *)local_68;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    if (v10 == 1) {
        a1->f0x3fc_64 = 0;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int32_t sub_14322bf00(struct class_1463d9e10 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v18, v19, v24, v27, v36, v46, v47;
    uint32_t v5, v23, v28, v38;
    uint64_t v6, v14, v21, v22, v29, v39, v49, v50, v51;
    v256_t v7, v8, v9, v10, v11, v12, v30, v31, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45;
    uint16_t v13;
    struct s_14322bf00_33 *v15, *v17;
    void *v16, *v20, *v48;
    float v25, v26;
    struct s_140f0a560_0 *v37;
    uint8_t local_1f08[37];
    uint128_t local_1ed8;
    uint8_t local_1ec8[40];
    uint8_t local_1ea0[1133];
    uint8_t local_1a28[400];
    uint8_t local_1898[572];
    uint8_t local_1658[40];
    uint8_t local_1630[1133];
    uint8_t local_11b8[400];
    uint8_t local_1028[572];
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    v1 = *(uint128_t *)a3;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return 0;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1658)));
    if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
        memcpy(local_8e8, local_1658, 1296);
    } else {
        v5 = *(uint32_u *)&local_1658[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_1658;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, local_1630, v6);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v7 = *(v256_u *)&local_1630[1056];
        v8 = *(v256_u *)&local_1630[1088];
        v9 = *(v256_u *)&local_1630[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_1630[1101];
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1056] = v7;
        v10 = *(v256_u *)local_11b8;
        v11 = *(v256_u *)&local_11b8[32];
        *(v256_u *)&local_8c0[1024] = v9;
        *(v256_u *)local_448 = v10;
        *(v256_u *)&local_448[32] = v11;
        v12 = *(v256_u *)&local_11b8[80];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_11b8[64];
        *(v256_u *)&local_448[80] = v12;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint128_t *)local_1f08 = 0;
    *(uint64_u *)&local_1f08[16] = 0;
    *(uint64_u *)&local_1f08[24] = 0x20ffffffff;
    *(uint32_u *)&local_1f08[32] = 0;
    *(uint8_t *)&local_1f08[36] = 0;
    *(ptr_u *)&local_448[376] = local_1f08;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_1f08[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_14322bf00_33 *)sub_144f97130(v14);
    if (v13 != 0 && v15 != NULL) {
        v16 = ((char *)((void *)v15)) + v14;
        v17 = v15;
        do {
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            v17->f0x20_64 = 0xffffffff00000000;
            v17->f0x28_16 = 0xffff;
            v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
        } while (v17 != v16);
    }
    *(ptr_u *)local_1f08 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_1f08[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_1f08)), *(uint16_u *)&local_1f08[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_1f08;
    *(uint64_u *)&local_8c0[1096] = 0xc000004;
    *(uint64_u *)&local_8c0[1104] = 0x400000;
    v18 = *(uint128_t *)a2;
    v19 = a1->f0x3c8_32;
    v20 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_1658 = v18;
    *(uint128_t *)local_1ec8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_1658[16] = v1;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v20, local_1658, local_1ec8, 0);
    v21 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    v22 = (uint32_t)v21;
    if ((uint8_t)v21 == 0) {
        v23 = 0x3f800000;
    } else {
        v23 = *(uint32_u *)(*(uint64_u *)local_1f08 + 44);
    }
    v24 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0), v_fsub32x4(v1, v24), v24);
    v25 = a1->f0x3c8_f32;
    *(uint32_u *)&local_11b8[368] = 0;
    v26 = v25 + -0.022f;
    v27 = (uint128_t)as_u32((v26 + v25) * 0.5f);
    *(uint128_u *)&local_11b8[376] = 0;
    *(ptr_u *)&local_11b8[392] = local_1028;
    *(uint32_u *)&local_11b8[384] = 6;
    *(uint64_u *)&local_1028[48] = 128;
    *(uint32_u *)&local_1028[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_1ec8)));
    if (*(uint8_t *)(*(uint64_u *)local_1ec8 + 30) != 3) {
        memcpy(local_1658, local_1ec8, 1264);
    } else {
        v28 = *(uint32_u *)&local_1ec8[36];
        *(v256_u *)local_1658 = *(v256_u *)local_1ec8;
        *(uint64_u *)&local_1658[32] = 256;
        if (v28 != 0) {
            v29 = (uint64_t)v28 << 2;
            if (v28 >= 257) {
                *(uint32_u *)&local_1658[32] = v28;
            }
            memcpy(local_1630, local_1ea0, v29);
            *(uint32_u *)&local_1658[36] = v28;
        }
        v30 = *(v256_u *)&local_1ea0[1024];
        v31 = *(v256_u *)&local_1ea0[1101];
        v32 = *(v256_u *)&local_1ea0[1088];
        *(v256_u *)&local_1630[1056] = *(v256_u *)&local_1ea0[1056];
        v33 = *(v256_u *)local_1a28;
        *(v256_u *)&local_1630[1101] = v31;
        *(v256_u *)&local_1630[1088] = v32;
        *(v256_u *)&local_1630[1024] = v30;
        v34 = *(v256_u *)&local_1a28[32];
        *(v256_u *)local_11b8 = v33;
        v35 = *(v256_u *)&local_1a28[48];
        *(v256_u *)&local_11b8[32] = v34;
        *(v256_u *)&local_11b8[48] = v35;
    }
    *(ptr_u *)local_1658 = local_11b8;
    *(uint64_u *)&local_1630[1096] = 0xc000004;
    *(uint64_u *)&local_1630[1104] = 0x400000;
    v36 = *(uint128_t *)a3;
    v37 = (struct s_140f0a560_0 *)sub_144febb80(local_1658);
    *(uint128_t *)local_1ec8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)local_de8 = v36;
    sub_140f0a560(v37, local_de8, local_1ec8);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1658)), 0) == 0) {
        *(uint32_u *)&local_1a28[368] = 0;
        *(uint128_u *)&local_1a28[376] = 0;
        *(ptr_u *)&local_1a28[392] = local_1898;
        *(uint32_u *)&local_1a28[384] = 6;
        *(uint64_u *)&local_1898[48] = 128;
        *(uint32_u *)&local_1898[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_1ec8, local_de8, 1280);
        } else {
            v38 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_1ec8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_1ec8[32] = 256;
            if (v38 != 0) {
                v39 = (uint64_t)v38 << 2;
                if (v38 >= 257) {
                    *(uint32_u *)&local_1ec8[32] = v38;
                }
                memcpy(local_1ea0, local_dc0, v39);
                *(uint32_u *)&local_1ec8[36] = v38;
            }
            v40 = *(v256_u *)&local_dc0[1024];
            v41 = *(v256_u *)&local_dc0[1101];
            v42 = *(v256_u *)&local_dc0[1088];
            *(v256_u *)&local_1ea0[1056] = *(v256_u *)&local_dc0[1056];
            v43 = *(v256_u *)&local_dc0[1144];
            *(v256_u *)&local_1ea0[1101] = v41;
            *(v256_u *)&local_1ea0[1088] = v42;
            *(v256_u *)&local_1ea0[1024] = v40;
            v44 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)local_1a28 = v43;
            v45 = *(v256_u *)&local_dc0[1208];
            *(v256_u *)&local_1a28[32] = v44;
            *(v256_u *)&local_1a28[64] = v45;
        }
        *(ptr_u *)local_1ec8 = local_1a28;
        *(uint64_u *)&local_1ea0[1096] = 0xc000004;
        *(uint64_u *)&local_1ea0[1104] = 0x400000;
        *(uint64_u *)&local_1a28[376] = 0;
        sub_144f65500(((struct class_146208640 *)(local_1a28)), 0, 0, 0);
        *(uint64_u *)(*(uint64_u *)local_1ec8 + 16) = 0;
        v46 = *(uint128_t *)a3;
        v47 = *(uint128_t *)a2;
        v48 = (void *)sub_144febb80(local_1ec8);
        *(uint128_t *)local_de8 = v47;
        local_1ed8 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        *(uint128_t *)&local_de8[16] = v46;
        sub_1453159b0(v48, local_de8, &local_1ed8);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1ec8)), 0) != 0) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
            v22 = (v22 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)&local_1898[48] = 128;
        *(uint32_u *)&local_1a28[388] = 0;
        v49 = *(uint64_u *)&local_1a28[392];
        if ((uint64_t)local_1898 != v49 && v49 != 0) {
            sub_144d9c130(v49);
        }
        *(uint32_u *)&local_1a28[384] = 6;
        *(uint64_u *)&local_1a28[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1ec8)));
    } else {
        *(uint128_t *)a3 = *(uint128_t *)a2;
        v22 = (v22 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_1028[48] = 128;
    *(uint32_u *)&local_11b8[388] = 0;
    v50 = *(uint64_u *)&local_11b8[392];
    if ((uint64_t)local_1028 != v50 && v50 != 0) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&local_11b8[384] = 6;
    *(uint64_u *)&local_11b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1658)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1f08)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v51 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v51 && v51 != 0) {
        sub_144d9c130(v51);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v22;
}

void sub_14322c740(struct class_1463d9e10 *a1, struct s_14322cb40_1 *a2)
{
    uint128_t v1, v2, v7, v10, v11, v13, v14, v16, v17, v18, v19, v23, v24, v25, v26, v27, v29, v30, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    float v3, v4, v5, v6, v8, v15, v20, v31;
    uint32_t v9, v12;
    uint64_t v21;
    uint8_t v22;
    bool v28;
    uint8_t local_c8[16];

    sub_14322cb40(a1, a2, ((struct s_1401a1ca0_37 *)(local_c8)));
    v1 = *(uint128_t *)local_c8;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32)));
    v6 = *(float_u *)&local_c8[8];
    if (v5 >= 1e-6f) {
        v7 = (uint128_t)as_u32(1.0f / v5);
        a1->f0x3f0_64 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1);
    }
    v8 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
    if (v8 >= 1e-6f) {
        a1->f0x3f8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000);
    }
    v9 = a1->f0x39c_32;
    v10 = powf(f32_min_x86(v5, 1.0f), a1->f0x398_32);
    v11 = powf(f32_min_x86(v8, 1.0f), a1->f0x3a8_32);
    v12 = *(uint32_u *)&g_14a958364;
    v13 = sub_140a05460(v10, v9, a1->f0x3a0_32, a1->f0x3a4_32, ((uint64_t)(((char *)((void *)a1)) + 1020)), v12, 0);
    v14 = sub_140a05460(v11, a1->f0x3ac_32, a1->f0x3b0_32, a1->f0x3b4_32, ((uint64_t)(((char *)((void *)a1)) + 1024)), v12, 0);
    v15 = as_f32((uint32_t)v14) * a1->f0x3f8_f32;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v17 = a1->f0x3f0_64;
    v18 = a1->f0x20_32;
    v19 = a1->f0x40_32;
    v20 = a1->f0x38_f32;
    v21 = *(uint64_u *)atan2f;
    v22 = a1->f0x406_8;
    v23 = ((fn_t)v21)(v16 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x34_32);
    v24 = ((fn_t)v21)(v19, v18);
    v25 = (uint32_t)v13;
    v26 = v_fmul32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v27 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
    v28 = v22 != 0;
    if (v28) {
        v29 = v_shuffle32x4(v26, v27, 0, 1, 6, 3);
    } else {
        v29 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
    }
    v30 = v_shuffle32x4(v29, v26, 0, 1, 2, 4);
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) + -1.0f), v24, v23));
    v32 = (uint128_t)as_u32(v31 * 0.63661975f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
    v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
    v44 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v45 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v30);
    v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 7);
    v47 = v_fadd32x4(v44, v46);
    v48 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v44), v47, 0, 4, 1, 5), v_shuffle32x4(v29, v47, 2, 1, 5, 7), 2, 1, 4, 6);
    if (!v28) {
        v48 = v_fmuladd32x4(v16, v27, v48);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 976) = v48;
    return;
}

void sub_14322cb40(struct class_1463d9e10 *a1, struct s_14322cb40_1 *a2, struct s_14322cb40_2 *a3)
{
    float v1, v4, v7;
    uint32_t v2, v3, v5;
    uint128_t v6, v8;
    uint64_t local_50;

    v1 = a1->f0x3a4_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x3584_16, a2->f0x3586_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        a3->f0x0_32 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x3580_16, a2->f0x3582_8);
        v3 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v2) ^ 0x80000000;
    } else {
        a3->f0x0_32 = 0;
        v3 = 0;
    }
    a3->f0x4_32 = v3;
    v4 = a1->f0x3b4_f32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x3588_16, a2->f0x358a_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v5);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x358c_16, a2->f0x358e_8);
        v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v5));
        v8 = insert128(v6, as_u32(v7), 0, 32);
        a3->f0x8_f32 = v7;
        if (a1->f0x406_8 == 0) {
            a3->f0x8_32 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        a3->f0x8_32 = 0;
    }
    return;
}
