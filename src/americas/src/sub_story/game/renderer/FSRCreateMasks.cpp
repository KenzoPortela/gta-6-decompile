#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406b1a80.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141275c30.h"
#include "americas/src/sub_story/game/renderer/TAA2U.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f44a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4300.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a620.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a640.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"

int32_t sub_1428ef1d0(struct s_1428ef1d0_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v9;
    uint32_t v3;
    struct s_140715f40_0 *v4;
    struct s_1428ef1d0_32 *v8;
    uint8_t local_f8[54];
    uint8_t local_c2[34];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_50[48];

    a1->f0x108_32 = 0;
    sub_1428f0710(a1);
    sub_14575a260(a1->f0xf8_32, a1->f0xfc_32, a1->f0x100_32, a1->f0x104_32);
    a1->f0x228_16 = (uint16_t)sub_1408e8930(0xe4ebdc92, 3);
    v1 = ((char *)((void *)a1)) + 296;
    *(uint64_u *)&local_50[40] = 0;
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    *(uint64_u *)local_50 = 0x10000;
    v2 = *(uint64_u *)&g_148759d00;
    *(uint32_u *)&local_50[16] = ((uint32_t)a1->f0x148_8 << 4) | (uint32_t)((((uint32_t)a1->f0x146_8 << 5) | a1->f0x145_8) + ((uint64_t)a1->f0x147_8 << 3));
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_88 = 0x1000002;
    *(uint64_u *)&local_88[16] = v2;
    *(uint128_u *)&local_50[20] = *(uint128_u *)&a1->f0xf8_32;
    *(uint128_u *)&local_a0[8] = 0;
    *(uint64_u *)local_a0 = 0x1000b;
    *(uint32_u *)&local_a0[16] = 0x1001001;
    sub_1428f1b60(((struct s_1428f1b60_0 *)(local_50)), ((struct s_1428f1b80_0 *)(local_88)), ((struct s_140007210_32 *)(local_a0)));
    ffxCreateContext(v1, local_50, 0);
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)local_70 = 0x10004;
    *(uint32_u *)&local_70[20] = a1->f0x100_32;
    *(uint32_u *)&local_70[16] = a1->f0xf8_32;
    *(ptr_u *)&local_70[24] = ((char *)((void *)a1)) + 268;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_70)));
    ffxQuery(v1, local_70);
    v3 = a1->f0x22c_32;
    if (v3 != -1) {
        a1->f0x10c_32 = v3;
    }
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)a1)) + 308)), a1->f0xf8_32, a1->f0x100_32);
    v4 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_f8[32] = 0x302e343c2d393b26;
    *(uint64_u *)&local_f8[40] = 0x1701070309137064;
    *(uint64_u *)&local_f8[45] = 0x6a5b1e4815170107;
    *(uint8_t *)&local_f8[53] = 1;
    v5 = 0;
    do {
        v6 = (uint64_t)local_f8 + v5;
        *(uint8_t *)(v6 + 54) = (uint8_t)(v5 + 86) ^ *(uint8_t *)(v6 + 32);
        v5 = v5 + 1;
    } while (v5 != 21);
    sub_140715f40(v4, local_c2);
    if (*(uint8_t *)&local_f8[53] == 1) {
        v7 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_f8 + v7 + 75) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    a1->f0xe8_64 = ((uint64_t)(sub_141adcc20(((void *)("FSRCreateMasks")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v8 = (struct s_1428ef1d0_32 *)a1->f0xe8_64;
    a1->f0xf0_8 = (uint8_t)sub_144f28cd0(((void *)(v8->f0xc80_64)), v8->f0xcf8_16, 0x52804976);
    a1->f0xac_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x5d50c0bd, 3, 118);
    a1->f0xc0_16 = (uint16_t)sub_1408e8930(0x18364885, 1);
    a1->f0xd8_16 = (uint16_t)sub_1408e8930(0xb2133a1f, 1);
    a1->f0xda_16 = (uint16_t)sub_1408e8930(0x62a02d56, 0);
    a1->f0xdc_16 = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    v9 = sub_1408e8930(0xd8c13e75, 0);
    a1->f0xde_16 = v9;
    return v9;
}

void sub_1428ef470(struct s_1428ef470_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;

    sub_1428f1a00(((struct class_146300bf0 *)(a1)));
    v1 = (struct s_141b78860_0 *)a1->f0xb8_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0xb8_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0xb0_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0xb0_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0xd0_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0xd0_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0xc8_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0xc8_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x150_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x150_64 = 0;
    }
    ffxDestroyContext(((char *)((void *)a1)) + 296, 0);
    a1->f0x128_64 = 0;
    sub_1428f1a70(); return;
}

uint64_t class_146300bf0::vf4()
{
    this->vt->vf3(this);
    return this->vt->vf2(this);
}

uint64_t sub_1428ef550(struct s_1428ef550_0 *a1)
{
    return *(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + 8) + 40);
}

int32_t sub_1428ef560(struct s_1428ef560_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    float v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d10 << 2);
    v2 = *(uint32_u *)(((char *)(v1)) + 272);
    if (a1->f0x149_8 != 1) {
        v3 = ((char *)((void *)a1)) + 296;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)local_58 = 0x10005;
        *(uint32_u *)&local_58[16] = v2;
        *(uint32_u *)&local_58[20] = a1->f0x10c_32;
        *(ptr_u *)&local_58[32] = &local_60;
        *(ptr_u *)&local_58[24] = &local_5c;
        sub_140dfe240(((struct s_140a703f0_0 *)(local_58)));
        ffxQuery(v3, local_58);
        v4 = as_f32(local_5c);
        v5 = as_f32(local_60);
    } else {
        v6 = (float)(int64_t)(uint64_t)v2;
        v7 = f32_fma(v6, 0.7548776f, 0.5f);
        v8 = f32_fma(v6, 0.56984025f, 0.5f);
        v9 = v7 - f32_round_trunc(v7) + -0.5f;
        local_5c = as_u32(v9);
        v10 = v8 - f32_round_trunc(v8) + -0.5f;
        local_60 = as_u32(v10);
        v4 = v9;
        v5 = v10;
    }
    *(float_u *)(((char *)(v1)) + 280) = v4;
    *(float_u *)(((char *)(v1)) + 288) = v5;
    *(float_u *)local_58 = v4 + v4;
    *(float_u *)&local_58[4] = v5 * -2.0f;
    return sub_1406e3250(((struct s_140607520_0 *)(a1)), local_58);
}

float sub_1428ef680(struct s_1428ef680_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2;
    float v3, v4;

    v1 = a5;
    v2 = (uint8_t)sub_140075140();
    a1->f0x90_32 = v2;
    if (v2 != 0) {
        v3 = 0.6666667f;
    } else {
        v3 = 1.0f;
    }
    *(uint32_u *)a2 = f32_to_i32_trunc(v3 * (float)a4);
    v4 = v3 * (float)v1;
    *(uint32_u *)a3 = f32_to_i32_trunc(v4);
    return v4;
}

int32_t sub_1428ef6f0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint32_u *)a2 = a4;
    *(uint32_u *)a3 = v1;
    return v1;
}

void *sub_1428ef700(struct s_1428ef700_0 *a1, void *a2, struct s_1428ef700_2 *a3)
{
    uint64_t v1, v9, v14, v17, v19, v20, v23, v25, v26, v29, v31, v32, v34, v37, v40, v42, v49, v66, v68,
        v85, v102, v107, v108, v110, v111;
    struct s_1428ef700_35 *v2, *v5, *v36, *v100;
    struct s_1428ef700_36 *v3;
    struct s_1428ef700_38 *v4;
    struct s_1428ef700_39 *v6;
    uint16_t v7, v8, v12, v13, v18, v24, v30, v33, v109;
    struct s_1428ef700_40 *v10;
    struct s_1428ef700_41 *v11;
    struct s_1428ef700_42 *v15;
    struct s_1428ef700_43 *v16;
    struct s_1428ef700_46 *v21;
    struct s_1428ef700_47 *v22;
    struct s_1428ef700_48 *v27;
    struct s_1428ef700_49 *v28;
    struct s_1428ef700_51 *v35;
    struct s_1428ef700_52 *v38, *v39;
    void *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v50, *v55, *v70, *v101, *v103, *v106;
    uint32_t v51, v52, v67, v71, v72, v81, v82, v83, v86;
    int32_t v53, v54;
    uint8_t v56, v69, v74, v77, v84;
    struct s_1428ef700_53 *v57, *v76;
    bool v58;
    struct s_1428ef700_54 *v59, *v79;
    struct s_1428ef700_55 *v60;
    struct s_1428ef700_56 *v61;
    struct s_1428ef700_57 *v62;
    struct s_1428ef700_58 *v63;
    struct s_1428ef700_59 *v64, *v73, *v78, *v104;
    struct s_1428ef700_60 *v65, *v105;
    struct s_1428ef700_67 *v75;
    uint128_t v80, v87, v88, v98;
    v256_t v89, v90, v91, v92, v93, v94, v95, v96, v97, v112;
    float v99;
    uint8_t local_388[64];
    uint8_t local_348[48];
    uint8_t local_318[48];
    uint8_t local_2e8[48];
    uint8_t local_2b8[432];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    ((struct class_14639cab0 *)((struct class_14639cab0 *)&a1->f0x58_64))->vf43(((void *)(a1->f0x150_64)));
    if (a1->f0x98_8 == 1) {
        v3 = (struct s_1428ef700_36 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_1428ef700_38 *)a1->f0xb8_64;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint32_u *)local_388 = v4->f0x12_32;
        *(uint16_u *)&local_388[4] = v4->f0x16_16;
        v6 = (struct s_1428ef700_39 *)v4->f0x8_64;
        if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v7 = *(uint16_u *)&local_388[4];
            *(uint32_u *)local_2b8 = *(uint32_u *)local_388;
            *(uint16_u *)&local_2b8[4] = v7;
            sub_144dbce00(v5, 1, v6, ((struct s_140037f30_1 *)(local_2b8)), 261);
            v4 = (struct s_1428ef700_38 *)a1->f0xb8_64;
        }
        v8 = a1->f0xc0_16;
        if (v8 != 0) {
            v9 = (uint64_t)v5 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v9 != (uint64_t)v4) {
                *(ptr_u *)v9 = v4;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            }
        }
        v10 = (struct s_1428ef700_40 *)a1->f0xd0_64;
        *(uint32_u *)local_388 = v10->f0x12_32;
        *(uint16_u *)&local_388[4] = v10->f0x16_16;
        v11 = (struct s_1428ef700_41 *)v10->f0x8_64;
        if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v12 = *(uint16_u *)&local_388[4];
            *(uint32_u *)local_2b8 = *(uint32_u *)local_388;
            *(uint16_u *)&local_2b8[4] = v12;
            sub_144dbce00(v5, 1, v11, ((struct s_140037f30_1 *)(local_2b8)), 261);
            v10 = (struct s_1428ef700_40 *)a1->f0xd0_64;
        }
        v13 = a1->f0xd8_16;
        if (v13 != 0) {
            v14 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v14 != (uint64_t)v10) {
                *(ptr_u *)v14 = v10;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
            }
        }
        v15 = (struct s_1428ef700_42 *)v3->f0x28_64;
        v16 = (struct s_1428ef700_43 *)v15->f0x8_64;
        if ((v16->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v17 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
            *(uint16_u *)&local_2b8[4] = v15->f0x16_16;
            *(uint32_u *)local_2b8 = v15->f0x12_32;
            v5->f0x121a4_8 = 1;
            v17 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v16, ((struct s_140037f30_1 *)(v17)), 259);
    L_b23:
        v18 = a1->f0xda_16;
        if (v18 != 0) {
            v19 = (uint32_t)v18 >> 2;
            v20 = (uint64_t)v5 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != (uint64_t)v15) {
                *(ptr_u *)v20 = v15;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
                sub_144d9dcb0(v5, v18, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v19 << 1) + 0x6200) = 0;
            }
        }
        v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e6b070())) + 8) + 40)));
        v22 = (struct s_1428ef700_47 *)v21->f0x8_64;
        if ((v22->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b32;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v23 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b32;
            *(uint16_u *)&local_2b8[4] = v21->f0x16_16;
            *(uint32_u *)local_2b8 = v21->f0x12_32;
            v5->f0x121a4_8 = 1;
            v23 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v22, ((struct s_140037f30_1 *)(v23)), 259);
    L_b32:
        v24 = a1->f0xdc_16;
        if (v24 != 0) {
            v25 = (uint32_t)v24 >> 2;
            v26 = (uint64_t)v5 + (v25 << 3) + 64;
            if (*(uint64_u *)v26 != (uint64_t)v21) {
                *(ptr_u *)v26 = v21;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                sub_144d9dcb0(v5, v24, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v25 << 1) + 0x6200) = 0;
            }
        }
        v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1491aca08));
        v28 = (struct s_1428ef700_49 *)v27->f0x8_64;
        if ((v28->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b41;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            v29 = (uint64_t)local_2b8;
        } else {
            if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b41;
            *(uint16_u *)&local_2b8[4] = v27->f0x16_16;
            *(uint32_u *)local_2b8 = v27->f0x12_32;
            v5->f0x121a4_8 = 1;
            v29 = (uint64_t)local_2b8;
        }
        sub_144dbce00(v5, 0, v28, ((struct s_140037f30_1 *)(v29)), 259);
    L_b41:
        v30 = a1->f0xde_16;
        if (v30 != 0) {
            v31 = (uint32_t)v30 >> 2;
            v32 = (uint64_t)v5 + (v31 << 3) + 64;
            if (*(uint64_u *)v32 != (uint64_t)v27) {
                *(ptr_u *)v32 = v27;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
                sub_144d9dcb0(v5, v30, 0);
                *(uint16_u *)(((char *)((void *)v5)) + (v31 << 1) + 0x6200) = 0;
            }
        }
        v33 = a1->f0xac_16;
        if (v33 != 0) {
            v34 = (uint32_t)v33 >> 2;
            sub_144da8e20(v5, v33, sub_144e3d460(v5, v33, ((char *)((void *)a1)) + 156, 16));
            *(uint16_u *)(((char *)((void *)v5)) + (v34 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = (struct s_1428ef700_51 *)a1->f0xe8_64;
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v37 = v35->f0xc70_64 + (uint64_t)((*(uint32_u *)(v35->f0xc68_64 + ((uint64_t)a1->f0xf0_8 << 2)) >> 15) & 0x1ff) * 24;
        v36->f0x12298_64 = v37;
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)(v37 + 5) << 3))));
        v39 = (struct s_1428ef700_52 *)v36->f0x10_64;
        if (v39 != v38) {
            if (v38 == NULL || v39 == NULL) {
                v40 = 0x700002f0ff;
            } else {
                v41 = (void *)v39->f0xe8_64;
                if (v41 == NULL) {
                    v42 = 4113;
                } else {
                    v43 = (void *)v38->f0xe8_64;
                    if (v43 == NULL) {
                        v42 = 4113;
                    } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                        v42 = 4113;
                    } else if (v38->f0x108_8 != v39->f0x108_8) {
                        v42 = 4113;
                    } else {
                        v42 = 0;
                    }
                }
                v44 = (void *)v39->f0xf0_64;
                if (v44 == NULL) {
                    v42 = v42 | 0x2022;
                } else {
                    v45 = (void *)v38->f0xf0_64;
                    if (v45 == NULL) {
                        v42 = v42 | 0x2022;
                    } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                        v42 = v42 | 0x2022;
                    } else if (v38->f0x109_8 != v39->f0x109_8) {
                        v42 = v42 | 0x2022;
                    }
                }
                v46 = (void *)v39->f0xf8_64;
                if (v46 == NULL) {
                    v42 = v42 | 0x4044;
                } else {
                    v47 = (void *)v38->f0xf8_64;
                    if (v47 == NULL) {
                        v42 = v42 | 0x4044;
                    } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                        v42 = v42 | 0x4044;
                    } else if (v38->f0x10a_8 != v39->f0x10a_8) {
                        v42 = v42 | 0x4044;
                    }
                }
                v48 = (void *)v39->f0x100_64;
                if (__builtin_expect(!!(v48 == NULL), 0)) {
                    v49 = v42 | 0x8088;
                    v40 = v49 | 0x20000;
                } else {
                    v50 = (void *)v38->f0x100_64;
                    if (v50 == NULL) {
                        v42 = v42 | 0x8088;
                    } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                        v42 = v42 | 0x8088;
                    } else if (v38->f0x10b_8 != v39->f0x10b_8) {
                        v42 = v42 | 0x8088;
                    }
                    v40 = v42 | 0x20000;
                }
            }
            v36->f0x10_64 = (uint64_t)v38;
            v36->f0x20_64 = v36->f0x20_64 | v40;
        }
        v51 = *(uint32_u *)&g_1499fecf8;
        v36->f0x121a4_8 = 1;
        v52 = *(uint32_u *)&g_1499fecfc;
        v53 = v51 + 15;
        v54 = v52 + 15;
        sub_140056a20(v36, (uint32_t)((int32_t)(v53 > -1 ? (uint32_t)v53 : v51 + 30) >> 4), (uint32_t)((int32_t)(v54 > -1 ? (uint32_t)v54 : v52 + 30) >> 4), 1);
        if (__builtin_expect(!!((*(uint32_u *)v36->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v36) != 0) {
                v55 = (void *)v36->f0x12198_64;
                while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v55, 0, 1);
                }
                sub_140056cb0(v36, __noarg, __noarg);
            }
        }
        v36->f0x12748_64 = 0;
    }
    v56 = a1->f0x146_8;
    v57 = (struct s_1428ef700_53 *)a3->f0x0_64;
    v58 = a3->f0x30_64 == 0;
    if (v57 != NULL) {
        v59 = (struct s_1428ef700_54 *)v57->f0x8_64;
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v57->f0x1c_16;
            *(uint32_u *)local_2b8 = v57->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v59, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v60 = (struct s_1428ef700_55 *)a3->f0x8_64;
    if (v60 != NULL) {
        v61 = (struct s_1428ef700_56 *)v60->f0x8_64;
        if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v60->f0x1c_16;
            *(uint32_u *)local_2b8 = v60->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v61, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v62 = (struct s_1428ef700_57 *)a3->f0x28_64;
    if (v62 != NULL) {
        v63 = (struct s_1428ef700_58 *)v62->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v62->f0x1c_16;
            *(uint32_u *)local_2b8 = v62->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v63, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    v64 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v64 == NULL) {
        v64 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    if (v64 != NULL) {
        v65 = (struct s_1428ef700_60 *)v64->f0x8_64;
        if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v64->f0x1c_16;
            *(uint32_u *)local_2b8 = v64->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v65, ((struct s_140037f30_1 *)(local_2b8)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v67 = *(uint32_u *)v66;
    if (((uint8_t)v67 & 6) != 0) {
        v68 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v69 = *(uint32_u *)v66;
        } else {
            v69 = v67;
        }
        if ((v69 & 0x20) == 0) {
            v68 = 88;
        } else {
            v68 = 92;
        }
    }
    v70 = ((char *)((void *)a1)) + ((int64_t)*(int32_u *)(g_14a210cb8 + v68) << 2);
    v71 = *(uint32_u *)(((char *)(v70)) + 280);
    v72 = *(uint32_u *)(((char *)(v70)) + 288);
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_318 = v256(0, 0, 0, 0);
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)local_388 = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_318[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(&local_388[16])), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x0_64 + 8) + 32))), 12);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_a8)), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 8) + 32))), 12);
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_d8)), ((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 8) + 32))), 12);
    v73 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v73 == NULL) {
        v73 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    v74 = v58 | v56;
    sub_1428f0b30(((struct s_1428f0b40_0 *)(local_108)), ((void *)(*(uint64_u *)(v73->f0x8_64 + 32))), 2);
    if (a1->f0x98_8 == 1) {
        sub_1428f0b30(((struct s_1428f0b40_0 *)(local_318)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 8) + 32))), 2);
        sub_1428f0b30(((struct s_1428f0b40_0 *)(local_348)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0xc8_64 + 8) + 32))), 2);
    }
    if ((v74 & 1) == 0) {
        v75 = (struct s_1428ef700_67 *)a3->f0x30_64;
        if ((uint16_t)(v75->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_2b8 = 0xffffffff;
            *(uint16_u *)&local_2b8[4] = 0xffff;
            sub_144dbce00(v2, 0, v75, ((struct s_140037f30_1 *)(local_2b8)), 258);
            v75 = (struct s_1428ef700_67 *)a3->f0x30_64;
        }
        sub_1428f0b40(((struct s_1428f0b40_0 *)(local_2e8)), ((void *)(v75->f0x20_64)), 12);
    }
    v76 = (struct s_1428ef700_53 *)a3->f0x0_64;
    v77 = a3->f0x3d_8;
    v78 = (struct s_1428ef700_59 *)a1->f0x88_64;
    v79 = (struct s_1428ef700_54 *)v76->f0x8_64;
    v80 = v_shuffle32x4((uint128_t)v71, (uint128_t)v72, 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = ((uint32_t)v76->f0x12_8 >> 1) & 0xf;
    v81 = a3->f0x38_32;
    if (v78 == NULL) {
        v78 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    v83 = a3->f0x48_32;
    v84 = a1->f0x147_8;
    v85 = ((uint32_t)v78->f0x12_8 >> 1) & 0xf;
    v86 = a1->f0x144_8;
    v87 = v_lshr16x8((uint128_t)v79->f0x38_32, (uint64_t)v82);
    v88 = *(uint32_u *)(v78->f0x8_64 + 56);
    *(uint64_u *)local_2b8 = 0x10001;
    v89 = *(v256_u *)local_388;
    *(v256_u *)&local_2b8[40] = *(v256_u *)&local_388[32];
    v90 = *(v256_u *)&local_a8[16];
    *(v256_u *)&local_2b8[8] = v89;
    *(v256_u *)&local_2b8[72] = *(v256_u *)local_a8;
    *(v256_u *)&local_2b8[88] = v90;
    v91 = *(v256_u *)&local_d8[16];
    *(v256_u *)&local_2b8[120] = *(v256_u *)local_d8;
    *(v256_u *)&local_2b8[136] = v91;
    v92 = *(v256_u *)&local_2e8[16];
    *(v256_u *)&local_2b8[168] = *(v256_u *)local_2e8;
    *(v256_u *)&local_2b8[184] = v92;
    v93 = *(v256_u *)local_318;
    *(v256_u *)&local_2b8[232] = *(v256_u *)&local_318[16];
    v94 = *(v256_u *)&local_348[16];
    *(v256_u *)&local_2b8[216] = v93;
    v95 = *(v256_u *)local_348;
    *(v256_u *)&local_2b8[280] = v94;
    v96 = *(v256_u *)&local_108[16];
    *(v256_u *)&local_2b8[264] = v95;
    v97 = *(v256_u *)local_108;
    *(v256_u *)&local_2b8[328] = v96;
    *(v256_u *)&local_2b8[312] = v97;
    *(v256_u *)&local_2b8[360] = concat256_128(v_shuffle64x2(v_zext16to32x4((uint64_t)v_umax16x8(v87, u128(0x1000100010001, 0x1000100010001))), v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v88, v85), u128(0x1000100010001, 0x1000100010001))), 0, 2), insert128(v80, 0x3f8000003f800000, 64, 64));
    *(uint64_u *)&local_2b8[392] = 0;
    *(uint32_u *)&local_2b8[400] = v81;
    *(uint32_u *)&local_2b8[404] = 0x3f800000;
    *(uint8_t *)&local_2b8[408] = v77;
    *(uint8_t *)&local_2b8[411] = 0;
    *(uint16_u *)&local_2b8[409] = 0;
    v98 = a3->f0x40_64;
    *(uint64_u *)&local_2b8[412] = v_select32x4(v_shl32x4(v_shuffle32x4((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0), 31), v_shuffle32x4(v98, v98, 1, 0, 6, 7), v98);
    *(uint32_u *)&local_2b8[420] = v83;
    *(uint32_u *)&local_2b8[424] = 0;
    *(uint32_u *)&local_2b8[428] = v86;
    v99 = a1->f0x130_f32;
    *(uint8_t *)&local_2b8[392] = v99 > 0.0f;
    *(float_u *)&local_2b8[396] = v99;
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)a1)) + 308)), a1->f0xf8_32, a1->f0x100_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v100 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v101 = ((char *)((void *)v100)) + 0x12780;
    v100->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v101)));
    v102 = v100->f0x127c8_64;
    if (v102 == 0) {
        sub_140188430(((struct s_140007270_0 *)(v101)));
        v102 = v100->f0x127c8_64;
    }
    v103 = ((char *)((void *)a1)) + 296;
    *(uint64_u *)&local_2b8[16] = v102;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_2b8)));
    ffxDispatch(v103, local_2b8);
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)&g_14a210d14 << 2) + 272) = a1->f0x108_32 % a1->f0x10c_32;
    a1->f0x108_32 = a1->f0x108_32 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8a9e0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    v104 = (struct s_1428ef700_59 *)a1->f0x88_64;
    if (v104 == NULL) {
        v104 = (struct s_1428ef700_59 *)a1->f0x58_64;
    }
    if (v104 != NULL) {
        v105 = (struct s_1428ef700_60 *)v104->f0x8_64;
        if ((uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2b8[4] = v104->f0x1c_16;
            *(uint32_u *)local_2b8 = v104->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v105, ((struct s_140037f30_1 *)(local_2b8)), 259);
        }
    }
    if (a1->f0x14b_8 == 1) {
        v106 = ((char *)((void *)a1)) + 344;
        a1->f0x1a0_32 = a3->f0x60_8;
        v107 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0xf8_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)v106 = v107;
        *(uint64_u *)(((char *)(v106)) + 8) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v107);
        v108 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x100_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)(((char *)((void *)a1)) + 376) = v108;
        *(uint64_u *)(((char *)((void *)a1)) + 384) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v108);
        a1->f0x198_32 = v71;
        a1->f0x19c_32 = v72;
        a1->f0x1b8_32 = a3->f0x3e_8;
        sub_1428f0c80(((struct s_1428f0c80_0 *)(v106)), a3->f0xa0_32);
        v109 = a1->f0x228_16;
        if (v109 != 0) {
            v110 = (uint32_t)v109 >> 2;
            sub_144da8e20(v2, v109, sub_144e3d460(v2, v109, v106, 208));
            *(uint16_u *)(((char *)((void *)v2)) + (v110 << 1) + 0x70c0) = 0;
        }
        sub_1428f0d50(a3);
    }
    v111 = ((uint64_t)(sub_140ddc560(a1)));
    v112 = *(v256_u *)(v111 + 24);
    *(v256_u *)a2 = *(v256_u *)v111;
    *(v256_u *)(((char *)(a2)) + 24) = v112;
    return a2;
}

uint64_t sub_1428f0610(struct s_1428f0710_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_40;
    uint8_t local_30[24];

    sub_1428f0710(a1);
    v1 = ((char *)((void *)a1)) + 296;
    *(uint64_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = 0x10008;
    *(ptr_u *)&local_30[16] = &local_40;
    sub_140dfe240(((struct s_140a703f0_0 *)(local_30)));
    ffxQuery(v1, local_30);
    v2 = local_40;
    *(uint64_u *)&g_147bb4908 = *(uint64_u *)&g_147bb4908 + v2;
    return v2;
}

int8_t sub_1428f0670(struct s_1428f0670_0 *a1)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb068cea0, 0.0f,   &v1);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdf76acb7, 0.0f,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd1ff91c9, 0.0f,   &v3);
    v4 = ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x553f984f, 0.0f,   &v5);
    a1->f0x34_32 = v5;
    a1->f0x38_32 = v3;
    a1->f0x3c_32 = v2;
    a1->f0x40_32 = v1;
    return v4;
}

void sub_1428f0700(struct s_1428f0700_0 *a1)
{
    ((struct class_14639cab0 *)((struct class_14639cab0 *)((uint64_t)a1 + 88)))->vf43(((void *)(a1->f0x150_64))); return;
}

void sub_1428f0710(struct s_1428f0710_0 *a1)
{
    uint32_t v1, v2;
    struct s_1428f0710_33 *v3;
    uint64_t v4, v7, v10;
    struct s_1428f0710_34 *v5;
    uint8_t v6, v9, v13, v16;
    struct s_1428f0710_35 *v8;
    struct s_1428f0710_36 *v11;
    struct s_141647630_2 *v12;
    struct s_1428f0710_37 *v14;
    struct s_141647630_2 *v15;
    uint8_t local_a8[28];
    uint8_t local_84[14];
    uint8_t local_76[14];

    a1->f0xf8_32 = *(uint32_u *)&g_1499fecf8;
    a1->f0xfc_32 = *(uint32_u *)&g_1499fecfc;
    v1 = *(uint32_u *)&g_148fdc560;
    a1->f0x100_32 = v1;
    v2 = *(uint32_u *)&g_1491ac9fc;
    a1->f0x104_32 = v2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_84)), 10, (uint16_t)v1, (uint16_t)v2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 0x10;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v3 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v5 = (struct s_1428f0710_34 *)sub_140cc24a0(0xa70091, 0, 0, ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424);
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v6 = v5->f0x13_8;
    if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    v7 = sub_141647200(v5, ((struct s_140f7d260_1 *)(local_a8)), 0);
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v8 = (struct s_1428f0710_35 *)sub_140cc24a0(0xa70091, 0, 0, ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424);
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v9 = v8->f0x13_8;
    if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    v10 = sub_141647200(v8, ((struct s_140f7d260_1 *)(local_a8)), 0);
    if (a1->f0x14a_8 == 1) {
        *(uint8_t *)&local_84[7] = 67;
    }
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    *(uint64_u *)local_a8 = 0;
    a1->f0x150_64 = ((uint64_t)(sub_140cc24a0(0, 0, ((struct s_14047c8a0_0 *)(a1->f0x150_64)), ((struct s_140164db0_1 *)(local_84)), ((uint64_t)(local_a8)), 0, 0, 1, 424)));
    if (v4 != -1) {
        a1->f0x58_64 = (uint64_t)v5;
        a1->f0x60_64 = v7;
        a1->f0x70_64 = (uint64_t)v8;
        a1->f0x78_64 = v10;
    }
    if (a1->f0x98_8 != 1) {
        return;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 61, (uint16_t)*(uint32_u *)&g_1499fecf8, (uint16_t)*(uint32_u *)&g_1499fecfc, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 0x10;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v11 = (struct s_1428f0710_36 *)sub_140cc2780(0, ((struct s_14047c8a0_0 *)(a1->f0xb0_64)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_a8)), 1, 0, 136, 0, 0);
    a1->f0xb0_64 = (uint64_t)v11;
    v12 = (struct s_141647630_2 *)a1->f0xb8_64;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v13 = v11->f0x13_8;
    if ((v13 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1) || v13 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    a1->f0xb8_64 = sub_141647200(v11, ((struct s_140f7d260_1 *)(local_a8)), v12);
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
    v14 = (struct s_1428f0710_37 *)sub_140cc2780(0, ((struct s_14047c8a0_0 *)(a1->f0xc8_64)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_a8)), 1, 0, 136, 0, 0);
    a1->f0xc8_64 = (uint64_t)v14;
    v15 = (struct s_141647630_2 *)a1->f0xd0_64;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v16 = v14->f0x13_8;
    if ((v16 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v16 & 0x3f)) & 1) || v16 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    a1->f0xd0_64 = sub_141647200(v14, ((struct s_140f7d260_1 *)(local_a8)), v15);
    return;
}

void sub_1428f0b30(struct s_1428f0b40_0 *a1, void *a2, uint64_t a3)
{
    sub_1428f0b40(a1, a2, a3); return;
}

void sub_1428f0b40(struct s_1428f0b40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    int32_t v2;
    uint8_t v5;
    uint16_t v7;
    uint8_t local_48[49];

    a1->f0x28_64 = 0;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_32 = a3;
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 10)(a2, local_48);
    v1 = *(uint32_u *)local_48;
    a1->f0x20_32 = 0;
    if (v1 != 1) {
        v2 = *(uint32_u *)&local_48[32];
        if (__builtin_expect(!!(v2 > 44), 0)) {
            if (__builtin_expect(!!(v2 == 55), 1)) {
                v3 = 4;
                v4 = 6;
            } else if (v2 != 45) {
                v3 = 0;
                v4 = 2;
            } else {
                v3 = 36;
                v4 = 38;
            }
        } else if (v2 == 20) {
            v3 = 36;
            v4 = 38;
        } else if (v2 == 40) {
            v3 = 4;
            v4 = 6;
        } else {
            v3 = 0;
            v4 = 2;
        }
        a1->f0x24_32 = v3;
        v5 = *(uint8_t *)&local_48[48] & 4;
        if (v5 != 0) {
            a1->f0x24_32 = v4;
        }
        v6 = *(uint16_u *)&local_48[30];
        a1->f0x10_32 = *(uint32_u *)&local_48[16];
        a1->f0x14_32 = *(uint32_u *)&local_48[24];
        v7 = *(uint16_u *)&local_48[28];
        a1->f0x18_32 = v7;
        a1->f0x1c_32 = v6;
        if (v1 == 2) {
            v8 = 1;
            v9 = v2;
            a1->f0x8_32 = v8;
        } else if (v1 == 4) {
            v10 = 4;
            v9 = v2;
            a1->f0x8_32 = v10;
        } else if (v1 != 3) {
            v9 = v2;
        } else {
            v11 = (uint32_t)(v7 == 6) | 2;
            v9 = v2;
            a1->f0x8_32 = v11;
        }
    } else {
        v12 = *(uint32_u *)&local_48[16];
        a1->f0x24_32 = 2;
        a1->f0x10_32 = v12;
        a1->f0x14_32 = *(uint32_u *)&local_48[24];
        v9 = *(uint32_u *)&local_48[32];
        a1->f0x18_64 = 0;
        v13 = 0;
        a1->f0x8_32 = v13;
    }
    v14 = v9 - 1;
    if (v14 > 90) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)(g_146300ee0 + ((uint64_t)v14 << 2));
    }
    a1->f0xc_32 = v15;
    return;
}

void sub_1428f0c80(struct s_1428f0c80_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    int8_t v2, v3, v5, v7;
    uint32_t v6, v8;

    if (__builtin_expect(!!(a1->f0x48_32 == 0), 1)) {
        a1->f0x54_64 = 0;
        a1->f0x4c_64 = 0xffffffffffffffff;
        return;
    }
    v1 = (uint32_t)a2;
    v2 = (uint8_t)a2 & 0xf;
    v3 = (uint8_t)a2 >> 4;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    v5 = ((v1 & 0xffffffffffffff00) | v2) - 1;
    if ((((v2 ^ v5) > v5) & (v2 != 0)) != 1) {
        v6 = 0xffffffff;
    } else {
        v6 = 31 - clz32((uint32_t)(-v2 & v2));
    }
    v7 = v4 - 1;
    if ((((v3 ^ v7) > v7) & ((uint8_t)a2 > 15)) != 1) {
        v8 = 0xffffffff;
    } else {
        v8 = 31 - clz32((uint32_t)(-v3 & v3));
    }
    a1->f0x54_64 = v_eq32x4(insert128((uint128_t)v6, v8, 32, 32), (uint128_t)a1->f0x4c_64) & u128(0x3f6666663f666666, 0x3f6666663f666666);
    a1->f0x4c_32 = v6;
    a1->f0x50_32 = v8;
    return;
}

void sub_1428f0d50(struct s_1428f0d70_0 *a1)
{
    sub_1428f0d70(a1);
    sub_1428f1360(a1); return;
}

void sub_1428f0d70(struct s_1428f0d70_0 *a1)
{
    uint64_t v1, v5, v6, v9, v10, v13, v14, v17, v18, v26, v27, v29, v30, v32, v33, v35;
    struct s_1428f0d70_35 *v2;
    struct s_1428f0d70_36 *v3;
    struct s_1428f0d70_37 *v4, *v8;
    struct s_1428f0d70_38 *v7;
    struct s_1428f0d70_39 *v11;
    struct s_1428f0d70_40 *v12, *v16;
    struct s_1428f0d70_41 *v15;
    uint8_t v19, v24, v25;
    uint16_t v20, v21, v28, v34;
    void *v22;
    struct s_1428f0d70_43 *v23;
    uint32_t v31;
    uint8_t local_48[16];

    if (__builtin_expect(!!(*(uint8_t *)&g_146947172 == 1 && a1->f0x60_8 != 1), 1)) {
        return;
    }
    sub_141275c30(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    if ((uint8_t)sub_14575a620() == 0) {
        sub_1428f1790(3, *(uint32_u *)&g_147b993bc, *(uint32_u *)&g_147b993c0); return;
    }
    sub_1428f1790(3, *(uint32_u *)&g_147b993b4, *(uint32_u *)&g_147b993b8);
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99410));
    v4 = (struct s_1428f0d70_37 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v5 = *(uint16_u *)&g_147b993d2;
        v6 = v4->f0x28_64;
    } else {
        *(uint16_u *)&local_48[4] = v3->f0x1c_16;
        *(uint32_u *)local_48 = v3->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_48)), 259);
        v5 = *(uint16_u *)&g_147b993d2;
        v7 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b99410));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_1428f0d70_37 *)v7->f0x8_64;
            v6 = v8->f0x28_64;
        }
    }
    if ((uint16_t)v5 != 0) {
        v9 = (uint32_t)(uint16_t)v5 >> 2;
        v10 = (uint64_t)v2 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v6) {
            *(uint64_u *)v10 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v2, v5, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
    v12 = (struct s_1428f0d70_40 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v13 = *(uint16_u *)&g_147b993dc;
        v14 = v12->f0x28_64;
    } else {
        *(uint16_u *)&local_48[4] = v11->f0x1c_16;
        *(uint32_u *)local_48 = v11->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v12, ((struct s_140037f30_1 *)(local_48)), 259);
        v13 = *(uint16_u *)&g_147b993dc;
        v15 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b99420));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = (struct s_1428f0d70_40 *)v15->f0x8_64;
            v14 = v16->f0x28_64;
        }
    }
    if ((uint16_t)v13 != 0) {
        v17 = (uint32_t)(uint16_t)v13 >> 2;
        v18 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v14) {
            *(uint64_u *)v18 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v2, v13, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_48 = a1->f0x70_64;
    *(uint64_u *)&local_48[8] = a1->f0x88_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 2, local_48, 0, 0, 0, 0);
    sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b993c8)), v2, *(uint8_t *)&g_147b993d0, 4);
    v19 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v19) {
        v2->f0x1236c_8 = v19;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v19) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v20 = *(uint16_u *)&g_149c3d7e8;
    if (v2->f0x12378_16 != v20) {
        v2->f0x12378_16 = v20;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v21 = *(uint16_u *)&g_149c3d7e6;
    if (v2->f0x1236e_16 != v21) {
        v2->f0x1236e_16 = v21;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v21) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v2)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v2)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    sub_14517acc0(v2, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v22 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v23 = (struct s_1428f0d70_43 *)v2->f0x12748_64;
    if (v23 != NULL) {
        v24 = v23->f0xa_8;
        if ((v24 & 0xf) != 0) {
            if ((v24 & 1) != 0) {
                v25 = v2->f0x12750_8;
                if (__builtin_expect(!!(v2->f0x1236c_8 != v25), 0)) {
                    v2->f0x1236c_8 = v25;
                    v26 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123ec_8 == v25), 0)) {
                        v27 = v26 & 0xfffffffffff7ffff;
                    } else {
                        v27 = v26 | 0x80000;
                    }
                    v2->f0x12520_64 = v27;
                }
            }
            if ((v24 & 2) != 0) {
                v28 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v28) {
                    v2->f0x1236e_16 = v28;
                    v29 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123ee_16 == v28), 0)) {
                        v30 = v29 & 0xffffffffffefffff;
                    } else {
                        v30 = v29 | 0x100000;
                    }
                    v2->f0x12520_64 = v30;
                }
            }
            if (__builtin_expect(!!((v24 & 8) != 0), 1)) {
                v31 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v31) {
                    v2->f0x12368_32 = v31;
                    v32 = v2->f0x12520_64;
                    if (__builtin_expect(!!(v2->f0x123e8_32 == v31), 0)) {
                        v33 = v32 & 0xfffffffffdffffff;
                    } else {
                        v33 = v32 | 0x2000000;
                    }
                    v2->f0x12520_64 = v33;
                }
            }
            if ((v24 & 4) != 0) {
                v34 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v34) {
                    v2->f0x12378_16 = v34;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v35 == 1) {
        *(uint8_t *)v35 = 0;
    }
    return;
}

void sub_1428f1360(struct s_1428f1360_0 *a1)
{
    if (a1->f0x3e_8 != 0 || a1->f0x60_8 != 1) {
        return;
    }
    sub_1428f13a0(a1);
    sub_1428f1790(1, *(uint32_u *)&g_147b993b4, *(uint32_u *)&g_147b993b8); return;
}

void sub_1428f13a0(struct s_1428f13a0_0 *a1)
{
    struct s_1428f13a0_35 *v1;
    struct s_1428f13a0_39 *v2;
    struct s_1428f13a0_40 *v3, *v6;
    uint64_t v4, v5, v7, v8, v11, v12, v16, v17, v19, v20, v24, v25, v30, v35;
    struct s_1428f13a0_43 *v9, *v13;
    struct s_1428f13a0_42 *v10, *v22, *v23;
    struct s_1428f13a0_36 *v14;
    struct s_1428f13a0_37 *v15, *v18;
    struct s_1428f13a0_41 *v21;
    struct s_1428f13a0_44 *v26;
    struct s_1428f13a0_45 *v27;
    uint16_t v28, v29, v33, v34;
    struct s_1428f13a0_46 *v31;
    struct s_1428f13a0_47 *v32;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint8_t)sub_14575a620() == 0) {
        v2 = (struct s_1428f13a0_39 *)a1->f0x70_64;
        v3 = (struct s_1428f13a0_40 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v4 = *(uint16_u *)&g_147b993d4;
            v5 = v3->f0x28_64;
        } else {
            *(uint16_u *)&local_28[4] = v2->f0x1c_16;
            *(uint32_u *)local_28 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_28)), 259);
            v4 = *(uint16_u *)&g_147b993d4;
            v6 = ((struct s_140032520_39 *)(*(ptr_u *)(a1->f0x70_64 + 8)));
            if (v6 != NULL) {
                v5 = v6->f0x28_64;
            } else {
                v5 = 0;
            }
        }
        if ((uint16_t)v4 != 0) {
            v7 = (uint32_t)(uint16_t)v4 >> 2;
            v8 = (uint64_t)v1 + (v7 << 3) + 64;
            if (*(uint64_u *)v8 != v5) {
                *(uint64_u *)v8 = v5;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
                sub_144d9dcb0(v1, v4, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
            }
        }
        v9 = (struct s_1428f13a0_43 *)a1->f0x88_64;
        v10 = (struct s_1428f13a0_42 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v11 = *(uint16_u *)&g_147b993de;
            v12 = v10->f0x28_64;
            goto L_b27;
        }
        *(uint16_u *)&local_28[4] = v9->f0x1c_16;
        *(uint32_u *)local_28 = v9->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v10, ((struct s_140037f30_1 *)(local_28)), 259);
        v13 = (struct s_1428f13a0_43 *)a1->f0x88_64;
        v12 = 0;
    } else {
        v14 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99410));
        v15 = (struct s_1428f13a0_37 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v16 = *(uint16_u *)&g_147b993d4;
            v17 = v15->f0x28_64;
        } else {
            *(uint16_u *)&local_28[4] = v14->f0x1c_16;
            *(uint32_u *)local_28 = v14->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v15, ((struct s_140037f30_1 *)(local_28)), 259);
            v16 = *(uint16_u *)&g_147b993d4;
            v18 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b99410 + 8)));
            if (v18 != NULL) {
                v17 = v18->f0x28_64;
            } else {
                v17 = 0;
            }
        }
        if ((uint16_t)v16 != 0) {
            v19 = (uint32_t)(uint16_t)v16 >> 2;
            v20 = (uint64_t)v1 + (v19 << 3) + 64;
            if (*(uint64_u *)v20 != v17) {
                *(uint64_u *)v20 = v17;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                sub_144d9dcb0(v1, v16, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v19 << 1) + 0x6200) = 0;
            }
        }
        v21 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
        v22 = (struct s_1428f13a0_42 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v11 = *(uint16_u *)&g_147b993de;
            v12 = v22->f0x28_64;
            goto L_b27;
        }
        *(uint16_u *)&local_28[4] = v21->f0x1c_16;
        *(uint32_u *)local_28 = v21->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v22, ((struct s_140037f30_1 *)(local_28)), 259);
        v13 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b99420));
        v12 = 0;
    }
    v11 = *(uint16_u *)&g_147b993de;
    v23 = (struct s_1428f13a0_42 *)v13->f0x8_64;
    if (v23 != NULL) {
        v12 = v23->f0x28_64;
    }
L_b27:
    if ((uint16_t)v11 != 0) {
        v24 = (uint32_t)(uint16_t)v11 >> 2;
        v25 = (uint64_t)v1 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v12) {
            *(uint64_u *)v25 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v1, v11, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b993f0));
    local_30 = v26->f0x12_32;
    local_2c = v26->f0x16_16;
    v27 = (struct s_1428f13a0_45 *)v26->f0x8_64;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v28 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v28;
        sub_144dbce00(v1, 1, v27, ((struct s_140037f30_1 *)(local_28)), 261);
        v26 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b993f0));
    }
    v29 = *(uint16_u *)&g_147b993da;
    if (v29 != 0) {
        v30 = (uint64_t)v1 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != (uint64_t)v26) {
            *(ptr_u *)v30 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b99400));
    local_30 = v31->f0x12_32;
    local_2c = v31->f0x16_16;
    v32 = (struct s_1428f13a0_47 *)v31->f0x8_64;
    if (v32 != NULL && (uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v33 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v33;
        sub_144dbce00(v1, 1, v32, ((struct s_140037f30_1 *)(local_28)), 261);
        v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b99400));
    }
    v34 = *(uint16_u *)&g_147b993e4;
    if (v34 != 0) {
        v35 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)v31) {
            *(ptr_u *)v35 = v31;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    return;
}

void sub_1428f1790(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1428f1790_34 *v1;
    int32_t v2, v3;
    uint32_t v4, v5;
    struct s_1428f1790_36 *v6;
    uint64_t v7, v10, v12, v19;
    struct s_1428f1790_37 *v8, *v9;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v21;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b993c8));
    v3 = a2 + 15;
    v2 = a3 + 15;
    v4 = (int32_t)(v2 > -1 ? (uint32_t)v2 : a3 + 30) >> 4;
    v5 = (int32_t)(v3 > -1 ? (uint32_t)v3 : a2 + 30) >> 4;
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v7 = v1->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b993d0 << 2)) >> 15) & 0x1ff) + a1) * 24;
    v6->f0x12298_64 = v7;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 5) << 3))));
    v9 = (struct s_1428f1790_37 *)v6->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v6->f0x10_64 = (uint64_t)v8;
        v6->f0x20_64 = v6->f0x20_64 | v10;
    }
    v6->f0x121a4_8 = 1;
    sub_140056a20(v6, v5, v4, 1);
    if (__builtin_expect(!!((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0), 1)) {
        v6->f0x12748_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e88f60(v6) == 0) {
        v6->f0x12748_64 = 0;
        return;
    }
    v21 = (void *)v6->f0x12198_64;
    while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
        sub_140037a50(v21, 0, 1);
    }
    sub_140056cb0(v6, __noarg, __noarg);
    v6->f0x12748_64 = 0;
    return;
}

float sub_1428f19d0(int32_t a1, int32_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(log2f((float)a1 / (float)a2))) + -1.0f;
    return v1;
}

void sub_1428f1a00(struct s_1428f1a00_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;

    v1 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x60_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x78_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0x58_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
        a1->f0x58_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x70_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x70_64 = 0;
    }
    return;
}

void sub_1428f1a70(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b993f0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_147b993f0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b993f8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b993f8 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99400));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_147b99400 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99408));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_147b99408 = 0;
    }
    v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99418));
    if (v5 != NULL) {
        sub_141b78860(v5);
        *(uint64_u *)&g_147b99418 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99410));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_147b99410 = 0;
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_147b99428));
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_147b99428 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_147b99420));
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_147b99420 = 0;
    }
    return;
}

struct s_1428f1b60_0 *sub_1428f1b60(struct s_1428f1b60_0 *a1, struct s_1428f1b80_0 *a2, struct s_1428f1b80_1 *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    sub_1428f1b80(a2, a3);
    return a1;
}

struct s_1428f1b80_0 *sub_1428f1b80(struct s_1428f1b80_0 *a1, struct s_1428f1b80_1 *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a2->f0x8_64 = 0;
    return a1;
}

void sub_1428f1b90(void)
{
    *(ptr_u *)&g_147b99040 = (void *)&g_146300bf0;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_147b99228))->dtor(); return;
}

struct class_146300bf0 *class_146300bf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146300bf0_vtbl *)((void *)&g_146300bf0));
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 488)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146300bf0::vf3()
{
    struct class_146300bf0 *self = this;
    struct class_146197d60 *v1;
    struct s_141b78860_0 *v2;
    struct class_146197d60 *v3;
    struct s_141b78860_0 *v4;
    struct class_146197d60 *v5;
    struct s_141b78860_0 *v6;
    struct s_1406b9a20_0 *v7;
    struct s_1406b9a20_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v13;
    struct s_141b78860_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;

    sub_1428f1a00(self);
    ((struct class_1461e0360 *)((struct class_1461e0360 *)((uint64_t)self + 488)))->ctor_4();
    v1 = (struct class_146197d60 *)self->f0x238_64;
    v2 = (struct s_141b78860_0 *)self->f0x248_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    self->f0x248_64 = 0;
    self->f0x238_64 = 0;
    v3 = (struct class_146197d60 *)self->f0x240_64;
    v4 = (struct s_141b78860_0 *)self->f0x250_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
    }
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    self->f0x250_64 = 0;
    self->f0x240_64 = 0;
    v5 = (struct class_146197d60 *)self->f0x228_64;
    v6 = (struct s_141b78860_0 *)self->f0x230_64;
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v5 != NULL) {
        sub_14529c130(v5);
    }
    *(uint128_u *)&self->f0x228_64 = 0;
    if (self->f0x120_32 == 0) {
        *(uint128_u *)&self->f0x298_64 = 0;
    } else {
        v7 = (struct s_1406b9a20_0 *)self->f0x298_64;
        if (v7 != NULL) {
            sub_1406b9a20(v7);
            self->f0x298_64 = 0;
        }
        v8 = (struct s_1406b9a20_0 *)self->f0x2a0_64;
        if (v8 != NULL) {
            sub_1406b9a20(v8);
            self->f0x2a0_64 = 0;
        }
    }
    v9 = (struct class_146197d60 *)self->f0x278_64;
    v10 = (struct s_141b78860_0 *)self->f0x288_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    self->f0x288_64 = 0;
    self->f0x278_64 = 0;
    v11 = (struct class_146197d60 *)self->f0x280_64;
    v12 = (struct s_141b78860_0 *)self->f0x290_64;
    if (v12 != NULL) {
        sub_141b78860(v12);
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    self->f0x290_64 = 0;
    self->f0x280_64 = 0;
    if (self->f0x15c_32 == 0) {
        sub_1428f1a70(); return;
    }
    v13 = (struct class_146197d60 *)self->f0x258_64;
    v14 = (struct s_141b78860_0 *)self->f0x268_64;
    if (v14 != NULL) {
        sub_141b78860(v14);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    self->f0x268_64 = 0;
    self->f0x258_64 = 0;
    v15 = (struct class_146197d60 *)self->f0x260_64;
    v16 = (struct s_141b78860_0 *)self->f0x270_64;
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v15 != NULL) {
        sub_14529c130(v15);
    }
    self->f0x270_64 = 0;
    self->f0x260_64 = 0;
    sub_1428f1a70(); return;
}

uint64_t class_146300bf0::vf5()
{
    return *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664);
}

uint64_t class_146300bf0::vf7(struct s_1428f1df0_1 *a2, struct s_1428f1df0_2 *a3)
{
    uint32_t v1;
    uint8_t v2, v3;

    if (this->f0x99_8 != 1) {
        v1 = 5;
        return ((uint64_t)(this->sub_1428f3f30(a2, ((struct s_1401218b0_32 *)(a3->f0x28_64)), v1)));
    }
    if ((uint8_t)sub_144fd22c0() == 0) {
        v2 = a3->f0x3f_8;
        v3 = *(uint8_t *)(a2->f0x8_64 + 63);
        if (v2 != (uint8_t)sub_14175c750(0)) {
            v1 = 5;
        } else {
            v1 = ((uint64_t)(v3 == 28) << 2) + 5;
        }
    } else {
        v1 = 5;
    }
    return ((uint64_t)(this->sub_1428f3f30(a2, ((struct s_1401218b0_32 *)(a3->f0x28_64)), v1)));
}

float class_146300bf0::vf9()
{
    uint128_t v1;
    float v2;

    this->f0x90_32 = 0x3f2aaaab;
    ((void (*)(FD_ANYARGS))sub_141fb4300)(  &v1);
    v2 = f32_max_x86(as_f32((uint32_t)v1), this->f0x90_f32);
    this->f0x94_f32 = v2;
    return v2;
}

void *class_146300bf0::vf12(uint64_t a2, struct s_1428f1ea0_2 *a3)
{
    uint64_t v1, v7, v12, v14, v27, v28, v40, v44, v45, v46, v48, v52, v53, v55, v56, v57, v58, v62, v65,
        v66, v69, v70, v71, v76, v77, v81, v82, v83, v84, v89, v96, v97, v100, v102, v109, v123, v124,
        v126, v127, v131, v132, v133, v137, v138, v139, v140, v144, v145, v146, v149, v150, v153, v154,
        v159, v160, v162, v163, v168, v172, v174, v176, v178, v183, v184, v187, v188, v193, v200, v201,
        v204, v206, v213, v222, v223, v227, v229, v230, v231, v238, v239, v242, v244, v251, v255, v257,
        v258;
    struct s_1428f1ea0_35 *v2;
    uint8_t v3, v4, v15, v112, v175, v179, v256;
    float v5, v6, v29, v30, v31, v32, v34, v35, v36, v37, v39;
    uint128_t v8, v9, v10, v16, v19, v21, v22, v23, v24, v25, v26, v33, v38;
    void *v11, *v17, *v18, *v41, *v101, *v103, *v104, *v105, *v106, *v107, *v108, *v110, *v111, *v129,
        *v205, *v207, *v208, *v209, *v210, *v211, *v212, *v214, *v215, *v216, *v243, *v245, *v246, *v247,
        *v248, *v249, *v250, *v252, *v253, *v260;
    uint32_t v13, v20, v91, v92, v95, v195, v196, v199, v233, v234, v237, v254;
    uint16_t v42, v51, v54, v61, v64, v68, v74, v75, v80, v87, v88, v122, v125, v130, v136, v143, v148,
        v152, v158, v161, v166, v167, v170, v171, v173, v177, v182, v186, v191, v192, v221, v225, v226,
        v228;
    struct s_1428f1ea0_39 *v43;
    struct s_1428f1ea0_43 *v47;
    struct s_1428f1ea0_45 *v49, *v114;
    struct s_1428f1ea0_46 *v50, *v147;
    struct s_1428f1ea0_49 *v59;
    struct s_1428f1ea0_50 *v60;
    struct s_1428f1ea0_52 *v63;
    struct s_1428f1ea0_53 *v67;
    struct s_1428f1ea0_54 *v72;
    struct s_1428f1ea0_55 *v73;
    struct s_1428f1ea0_56 *v78;
    struct s_1428f1ea0_57 *v79;
    struct s_1428f1ea0_59 *v85;
    struct s_1428f1ea0_60 *v86;
    struct s_1428f1ea0_61 *v90, *v194, *v232;
    int32_t v93, v94, v197, v198, v235, v236;
    struct s_1428f1ea0_62 *v98, *v99;
    struct s_1428f1ea0_64 *v113;
    struct s_1428f1ea0_66 *v115;
    struct s_1428f1ea0_68 *v116, *v117, *v119;
    bool v118;
    struct s_1428f1ea0_72 *v120;
    struct s_1428f1ea0_73 *v121;
    struct s_1428f1ea0_74 *v128;
    struct s_1428f1ea0_75 *v134;
    struct s_1428f1ea0_76 *v135;
    struct s_1428f1ea0_77 *v141;
    struct s_1428f1ea0_78 *v142;
    struct s_1428f1ea0_80 *v151;
    struct s_1428f1ea0_81 *v155;
    struct s_1428f1ea0_83 *v156;
    struct s_1428f1ea0_84 *v157;
    struct s_1428f1ea0_86 *v164;
    struct s_1428f1ea0_87 *v165;
    struct s_1428f1ea0_88 *v169;
    struct s_1428f1ea0_89 *v180;
    struct s_1428f1ea0_90 *v181;
    struct s_1428f1ea0_91 *v185;
    struct s_1428f1ea0_92 *v189;
    struct s_1428f1ea0_93 *v190;
    struct s_1428f1ea0_94 *v202, *v203;
    struct s_1428f1ea0_95 *v217;
    struct s_1428f1ea0_96 *v218;
    struct s_1428f1ea0_98 *v219;
    struct s_1428f1ea0_99 *v220;
    struct s_1428f1ea0_100 *v224;
    struct s_1428f1ea0_101 *v240, *v241;
    v256_t v259;
    uint8_t local_2b8[40];
    uint8_t local_290[80];
    uint8_t local_240[156];
    uint8_t local_198[97];

    *(uint64_u *)&local_240[112] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    memcpy(local_198, a3, 176);
    v3 = *(uint8_t *)&local_198[61];
    v4 = v3;
    if (v3 == 0) {
        v5 = this->f0xa0_f32;
        v6 = *(float_u *)&local_198[72];
    } else {
        v5 = *(float_u *)&local_198[72];
        this->f0xa0_f32 = v5;
        v6 = v5;
    }
    if (as_f32(as_u32(v5 - v6) & 0x7fffffff) > this->f0xa4_f32) {
        *(uint8_t *)&local_198[61] = 1;
        v4 = 1;
    }
    v7 = sub_1428f44f0();
    this->f0x114_32 = (this->f0x114_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v7 << 2);
    this->f0xa0_f32 = v6;
    this->f0x118_32 = a3->f0x3e_8;
    this->f0x100_32 = *(uint8_t *)&local_198[96];
    v8 = v_sitof32x4((uint128_t)this->f0x44_64);
    v9 = v_sitof32x4((uint128_t)this->f0x4c_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    v11 = ((char *)((void *)this)) + 400;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v13 = *(uint32_u *)v12;
    if (((uint8_t)v13 & 6) != 0) {
        v14 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint32_u *)v12;
        } else {
            v15 = v13;
        }
        if ((v15 & 0x20) == 0) {
            v14 = 88;
        } else {
            v14 = 92;
        }
    }
    v16 = this->f0x44_64;
    v17 = ((char *)((void *)this)) + 184;
    *(uint64_u *)&local_290[64] = v1;
    v18 = ((char *)(v11)) + ((int64_t)*(int32_u *)(g_14a210cb8 + v14) << 4);
    v19 = *(uint128_t *)v18;
    v20 = *(uint32_u *)(((char *)(v18)) + 4);
    *(uint128_u *)v17 = insert128(v_sitof32x4(v16), (uint64_t)v10, 64, 64);
    v21 = this->f0x4c_64;
    *(uint32_u *)&local_290[72] = v20;
    *(uint128_t *)&local_240[72] = v19;
    v22 = v_sitof32x4(v21);
    v23 = v_fmul32x4(v10, v22);
    *(uint128_u *)(((char *)((void *)this)) + 216) = insert128(v22, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), 64, 64);
    v24 = *(uint32_u *)&g_148fdc560;
    *(uint128_t *)&local_240[88] = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
    v25 = v_sitof32x4(insert128(v24, *(uint32_u *)&g_1491ac9fc, 32, 32));
    *(uint128_u *)(((char *)((void *)this)) + 200) = insert128(v25, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25), 64, 64);
    this->f0xf8_64 = v19;
    v26 = *(uint128_t *)&local_198[80];
    this->f0xe8_64 = v26;
    this->f0xf0_32 = (uint32_t)(v26 >> 64);
    this->f0xf4_32 = 0;
    this->f0x11c_32 = v4;
    *(uint32_u *)&local_240[152] = 0;
    *(v256_u *)&local_240[120] = v256(0, 0, 0, 0);
    v27 = 0;
    do {
        v28 = v27 << 3;
        v29 = (float)*(int32_u *)(g_147b98344 + v28);
        v30 = f32_min_x86(as_f32((uint32_t)(insert128(v23, as_u32(as_f32((uint32_t)v23) * ((float)*(int32_u *)(g_147b98340 + v28) + *(float_u *)&local_240[72])), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 2.0f);
        if (1e-6 > (double)v30) {
            v31 = 1.0f;
        } else {
            v32 = v30 * 3.1415927f;
            v33 = sinf(v32);
            v34 = v30 * 1.5707964f;
            v31 = as_f32((uint32_t)as_u128(sinf(v34))) * as_f32((uint32_t)v33) / (v34 * v32);
        }
        v35 = f32_min_x86(as_f32((uint32_t)(insert128(__clobbered_xmm4, as_u32((v29 + *(float_u *)&local_290[72]) * *(float_u *)&local_240[88]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 2.0f);
        if (1e-6 > (double)v35) {
            v36 = 1.0f;
        } else {
            v37 = v35 * 3.1415927f;
            v38 = sinf(v37);
            v39 = v35 * 1.5707964f;
            v36 = as_f32((uint32_t)as_u128(sinf(v39))) * as_f32((uint32_t)v38) / (v39 * v37);
        }
        *(float_u *)(local_2b8 + (v27 << 2) + 240) = v31 * v36;
        v27 = v27 + 1;
    } while (v27 != 9);
    *(v256_u *)(((char *)((void *)this)) + 292) = *(v256_u *)&local_240[120];
    this->f0x144_32 = *(uint32_u *)&local_240[152];
    sub_1428f0c80(((struct s_1428f0c80_0 *)(v17)), a3->f0xa0_32);
    v40 = (uint64_t)this + 488;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3b8080813b808081;
    *(uint64_u *)(((char *)((void *)this)) + 384) = 0x3b8080813b808081;
    this->f0x174_32 = *(uint32_u *)&g_14a9437ac;
    if ((uint16_t)(this->f0x1fa_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v40)), ((struct s_140037f30_1 *)(local_290)), 281);
    }
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_290 = 1;
    *(ptr_u *)&local_290[8] = v17;
    *(uint64_u *)&local_290[16] = 208;
    *(uint32_u *)local_240 = 0;
    *(uint64_u *)&local_240[8] = v40;
    *(uint64_u *)&local_240[16] = 0;
    *(uint128_u *)&local_240[32] = 0;
    *(uint128_u *)&local_240[44] = 0;
    *(uint64_u *)&local_290[24] = 0;
    *(uint64_u *)&local_240[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, ((struct s_1404f4210_1 *)(local_240)), ((struct s_1404f4210_2 *)(local_290)));
    if ((uint16_t)(this->f0x1fa_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v40)), ((struct s_140037f30_1 *)(local_290)), 263);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)&local_290[64];
    v42 = this->f0x36a_16;
    *(uint8_t *)&local_240[72] = v4;
    *(uint64_u *)&local_290[72] = v12;
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)v41));
    if (v42 != 0) {
        v44 = (uint32_t)v42 >> 2;
        v45 = (uint64_t)v43 + (v44 << 3) + 0x5540;
        if (*(uint64_u *)v45 != v40) {
            *(uint64_u *)v45 = v40;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v42 & 3));
            sub_144da8e20(v43, v42, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v44 << 1) + 0x70c0) = 0;
        }
    }
    v46 = *(uint64_u *)&local_198[40] + 8;
    v47 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v46 + 40)));
    v48 = *(uint64_u *)&local_198[8] + 8;
    v49 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v48 + 40)));
    v50 = (struct s_1428f1ea0_46 *)v49->f0x8_64;
    if ((v50->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b33;
        v43->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)((uint32_t)v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b33;
        *(uint16_u *)&local_290[4] = v49->f0x16_16;
        *(uint32_u *)local_290 = v49->f0x12_32;
        v43->f0x121a4_8 = 1;
    }
    sub_144dbce00(v43, 0, v50, ((struct s_140037f30_1 *)(local_290)), 259);
L_b33:
    v51 = this->f0x350_16;
    if (v51 != 0) {
        v52 = (uint32_t)v51 >> 2;
        v53 = (uint64_t)v43 + (v52 << 3) + 64;
        if (*(uint64_u *)v53 != (uint64_t)v49) {
            *(ptr_u *)v53 = v49;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
            sub_144d9dcb0(v43, v51, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v52 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_1428f44f0() == 0) {
        v54 = this->f0x35c_16;
        if (v54 == 0) goto L_b50;
        v55 = (uint32_t)v54 >> 2;
        v56 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        v57 = (uint64_t)v43 + (v55 << 3) + 64;
        if (*(uint64_u *)v57 == v56) goto L_b50;
        *(uint64_u *)v57 = v56;
        v58 = v54;
    } else {
        v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1428f4500())) + 8) + 40)));
        v60 = (struct s_1428f1ea0_50 *)v59->f0x8_64;
        if ((v60->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v60->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b46;
            v43->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
        } else {
            if ((uint16_t)(v60->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b46;
            *(uint16_u *)&local_290[4] = v59->f0x16_16;
            *(uint32_u *)local_290 = v59->f0x12_32;
            v43->f0x121a4_8 = 1;
        }
        sub_144dbce00(v43, 0, v60, ((struct s_140037f30_1 *)(local_290)), 259);
    L_b46:
        v61 = this->f0x35c_16;
        if (v61 == 0) goto L_b50;
        v55 = (uint32_t)v61 >> 2;
        v62 = (uint64_t)v43 + (v55 << 3) + 64;
        if (*(uint64_u *)v62 == (uint64_t)v59) goto L_b50;
        *(ptr_u *)v62 = v59;
        v58 = v61;
    }
    v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
    sub_144d9dcb0(v43, v58, 0);
    *(uint16_u *)(((char *)((void *)v43)) + (v55 << 1) + 0x6200) = 0;
L_b50:
    v63 = (struct s_1428f1ea0_52 *)v47->f0x8_64;
    if ((v63->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v63->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        v43->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v63->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        *(uint16_u *)&local_290[4] = v47->f0x16_16;
        *(uint32_u *)local_290 = v47->f0x12_32;
        v43->f0x121a4_8 = 1;
    }
    sub_144dbce00(v43, 0, v63, ((struct s_140037f30_1 *)(local_290)), 259);
L_b56:
    v64 = this->f0x358_16;
    if (v64 != 0) {
        v65 = (uint32_t)v64 >> 2;
        v66 = (uint64_t)v43 + (v65 << 3) + 64;
        if (*(uint64_u *)v66 != (uint64_t)v47) {
            *(ptr_u *)v66 = v47;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
            sub_144d9dcb0(v43, v64, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v65 << 1) + 0x6200) = 0;
        }
    }
    v67 = ((struct s_140032520_39 *)(*(ptr_u *)&local_198[32]));
    if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v43, 0, v67, ((struct s_140037f30_1 *)(local_290)), 259);
    }
    v68 = this->f0x366_16;
    if (v68 != 0) {
        v69 = v67->f0x28_64;
        v70 = (uint32_t)v68 >> 2;
        v71 = (uint64_t)v43 + (v70 << 3) + 64;
        if (*(uint64_u *)v71 != v69) {
            *(uint64_u *)v71 = v69;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v68 & 3));
            sub_144d9dcb0(v43, v68, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v70 << 1) + 0x6200) = 0;
        }
    }
    v72 = (struct s_1428f1ea0_54 *)this->f0x230_64;
    *(uint16_u *)&local_240[4] = v72->f0x16_16;
    *(uint32_u *)local_240 = v72->f0x12_32;
    v73 = (struct s_1428f1ea0_55 *)v72->f0x8_64;
    if (v73 != NULL && (uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43->f0x121a4_8 = 1;
        v74 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v74;
        sub_144dbce00(v43, 1, v73, ((struct s_140037f30_1 *)(local_290)), 261);
        v72 = (struct s_1428f1ea0_54 *)this->f0x230_64;
    }
    v75 = this->f0x360_16;
    if (v75 != 0) {
        v76 = (uint64_t)v43 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v76 != (uint64_t)v72) {
            *(ptr_u *)v76 = v72;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
        }
    }
    v77 = (uint64_t)this + ((uint64_t)this->f0x1d1_8 << 3) + 568;
    v78 = ((struct s_14005a470_37 *)(*(ptr_u *)v77));
    v79 = (struct s_1428f1ea0_57 *)v78->f0x8_64;
    if ((uint16_t)(v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v78->f0x1c_16;
        *(uint32_u *)local_290 = v78->f0x18_32;
        v43->f0x121a4_8 = 1;
        sub_144dbce00(v43, 0, v79, ((struct s_140037f30_1 *)(local_290)), 259);
        v79 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)v77 + 8)));
    }
    v80 = this->f0x362_16;
    if (v80 != 0) {
        v81 = v79->f0x28_64;
        v82 = (uint32_t)v80 >> 2;
        v83 = (uint64_t)v43 + (v82 << 3) + 64;
        if (*(uint64_u *)v83 != v81) {
            *(uint64_u *)v83 = v81;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v80 & 3));
            sub_144d9dcb0(v43, v80, 0);
            *(uint16_u *)(((char *)((void *)v43)) + (v82 << 1) + 0x6200) = 0;
        }
    }
    v84 = (uint64_t)this + ((uint64_t)this->f0x1d0_8 << 3) + 584;
    v85 = ((struct s_1401218b0_32 *)(*(ptr_u *)v84));
    *(uint16_u *)&local_240[4] = v85->f0x16_16;
    *(uint32_u *)local_240 = v85->f0x12_32;
    v86 = (struct s_1428f1ea0_60 *)v85->f0x8_64;
    if (v86 != NULL && (uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43->f0x121a4_8 = 1;
        v87 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v87;
        sub_144dbce00(v43, 1, v86, ((struct s_140037f30_1 *)(local_290)), 261);
        v85 = ((struct s_1401218b0_32 *)(*(ptr_u *)v84));
    }
    v88 = this->f0x364_16;
    if (v88 != 0) {
        v89 = (uint64_t)v43 + ((uint64_t)((uint32_t)v88 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v89 != (uint64_t)v85) {
            *(ptr_u *)v89 = v85;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)16 << ((uint8_t)v88 & 3));
        }
    }
    v90 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
    v91 = this->f0x44_32;
    v92 = this->f0x48_32;
    v93 = v91 + 7;
    v94 = v92 + 7;
    v95 = (int32_t)(v93 > -1 ? (uint32_t)v93 : v91 + 14) >> 3;
    v96 = (uint32_t)((int32_t)(v94 > -1 ? (uint32_t)v94 : v92 + 14) >> 3);
    v97 = v90->f0xc70_64 + (uint64_t)((*(uint32_u *)(v90->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
    v43->f0x12298_64 = v97 + 144;
    v98 = ((struct s_140004430_0 *)(*(ptr_u *)(v90->f0xc60_64 + ((uint64_t)*(uint8_t *)(v97 + 149) << 3))));
    v99 = (struct s_1428f1ea0_62 *)v43->f0x10_64;
    if (v99 != v98) {
        if (v98 == NULL || v99 == NULL) {
            v100 = 0x700002f0ff;
        } else {
            v101 = (void *)v99->f0xe8_64;
            if (v101 == NULL) {
                v102 = 4113;
            } else {
                v103 = (void *)v98->f0xe8_64;
                if (v103 == NULL) {
                    v102 = 4113;
                } else if (*(uint64_u *)v101 != *(uint64_u *)v103) {
                    v102 = 4113;
                } else if (v98->f0x108_8 != v99->f0x108_8) {
                    v102 = 4113;
                } else {
                    v102 = 0;
                }
            }
            v104 = (void *)v99->f0xf0_64;
            if (v104 == NULL) {
                v102 = v102 | 0x2022;
            } else {
                v105 = (void *)v98->f0xf0_64;
                if (v105 == NULL) {
                    v102 = v102 | 0x2022;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v105) {
                    v102 = v102 | 0x2022;
                } else if (v98->f0x109_8 != v99->f0x109_8) {
                    v102 = v102 | 0x2022;
                }
            }
            v106 = (void *)v99->f0xf8_64;
            if (v106 == NULL) {
                v102 = v102 | 0x4044;
            } else {
                v107 = (void *)v98->f0xf8_64;
                if (v107 == NULL) {
                    v102 = v102 | 0x4044;
                } else if (*(uint64_u *)v106 != *(uint64_u *)v107) {
                    v102 = v102 | 0x4044;
                } else if (v98->f0x10a_8 != v99->f0x10a_8) {
                    v102 = v102 | 0x4044;
                }
            }
            v108 = (void *)v99->f0x100_64;
            if (v108 == NULL) {
                v109 = v102 | 0x8088;
                v100 = v109 | 0x20000;
            } else {
                v110 = (void *)v98->f0x100_64;
                if (v110 == NULL) {
                    v102 = v102 | 0x8088;
                } else if (*(uint64_u *)v108 != *(uint64_u *)v110) {
                    v102 = v102 | 0x8088;
                } else if (v98->f0x10b_8 != v99->f0x10b_8) {
                    v102 = v102 | 0x8088;
                }
                v100 = v102 | 0x20000;
            }
        }
        v43->f0x10_64 = (uint64_t)v98;
        v43->f0x20_64 = v43->f0x20_64 | v100;
    }
    v43->f0x121a4_8 = 1;
    sub_140056a20(v43, v95, v96, 1);
    if ((*(uint32_u *)v43->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v43) != 0) {
            v111 = (void *)v43->f0x12198_64;
            while ((*(uint32_u *)v111 & 0xe000000) != 0x2000000) {
                sub_140037a50(v111, 0, 1);
            }
            sub_140056cb0(v43, __noarg, __noarg);
        }
    }
    v43->f0x12748_64 = 0;
    sub_1413f44a0(((struct s_140133020_3 *)(((char *)((void *)this)) + 168)), this->f0x44_32, this->f0x4c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v112 = *(uint8_t *)&local_240[72];
    v113 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 648)));
    v114 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v48 + 40)));
    v115 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_290[64]));
    v116 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664)));
    v117 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_198 + 8) + 40)));
    *(uint64_u *)&local_240[88] = this->f0x60_64;
    *(ptr_u *)&local_240[104] = v117;
    v118 = v112 != 0;
    v119 = v118 ? v117 : v116;
    *(uint64_u *)&local_240[64] = *(uint64_u *)(*(uint64_u *)(v118 ? (uint64_t)&g_14a958670 : v46) + 40);
    v120 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1415f2300())) + 8) + 40)));
    v121 = (struct s_1428f1ea0_73 *)v120->f0x8_64;
    if ((v121->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v121->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v121->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        *(uint16_u *)&local_290[4] = v120->f0x16_16;
        *(uint32_u *)local_290 = v120->f0x12_32;
        v115->f0x121a4_8 = 1;
    }
    sub_144dbce00(v115, 0, v121, ((struct s_140037f30_1 *)(local_290)), 259);
L_b117:
    v122 = this->f0x348_16;
    if (v122 != 0) {
        v123 = (uint32_t)v122 >> 2;
        v124 = (uint64_t)v115 + (v123 << 3) + 64;
        if (*(uint64_u *)v124 != (uint64_t)v120) {
            *(ptr_u *)v124 = v120;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v122 & 3));
            sub_144d9dcb0(v115, v122, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v123 << 1) + 0x6200) = 0;
        }
    }
    v125 = this->f0x36a_16;
    if (v125 != 0) {
        v126 = (uint32_t)v125 >> 2;
        v127 = (uint64_t)v115 + (v126 << 3) + 0x5540;
        if (*(uint64_u *)v127 != v40) {
            *(uint64_u *)v127 = v40;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v125 & 3));
            sub_144da8e20(v115, v125, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v126 << 1) + 0x70c0) = 0;
        }
    }
    v128 = ((struct s_140032520_39 *)(*(ptr_u *)&local_198[48]));
    v129 = *(ptr_u *)&local_290[72];
    if ((uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
        sub_144dbce00(v115, 0, v128, ((struct s_140037f30_1 *)(local_290)), 259);
    }
    v130 = this->f0x368_16;
    if (v130 != 0) {
        v131 = v128->f0x28_64;
        v132 = (uint32_t)v130 >> 2;
        v133 = (uint64_t)v115 + (v132 << 3) + 64;
        if (*(uint64_u *)v133 != v131) {
            *(uint64_u *)v133 = v131;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v130 & 3));
            sub_144d9dcb0(v115, v130, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v132 << 1) + 0x6200) = 0;
        }
    }
    v134 = (struct s_1428f1ea0_75 *)this->f0x228_64;
    v135 = (struct s_1428f1ea0_76 *)v134->f0x8_64;
    if ((uint16_t)(v135->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v134->f0x1c_16;
        *(uint32_u *)local_290 = v134->f0x18_32;
        v115->f0x121a4_8 = 1;
        sub_144dbce00(v115, 0, v135, ((struct s_140037f30_1 *)(local_290)), 259);
        v135 = ((struct s_140032520_39 *)(*(ptr_u *)(this->f0x228_64 + 8)));
    }
    v136 = this->f0x35e_16;
    if (v136 != 0) {
        v137 = v135->f0x28_64;
        v138 = (uint32_t)v136 >> 2;
        v139 = (uint64_t)v115 + (v138 << 3) + 64;
        if (*(uint64_u *)v139 != v137) {
            *(uint64_u *)v139 = v137;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v136 & 3));
            sub_144d9dcb0(v115, v136, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v138 << 1) + 0x6200) = 0;
        }
    }
    v140 = (uint64_t)this + ((uint64_t)this->f0x1d0_8 << 3) + 568;
    v141 = ((struct s_14005a470_37 *)(*(ptr_u *)v140));
    v142 = (struct s_1428f1ea0_78 *)v141->f0x8_64;
    if ((uint16_t)(v142->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_290[4] = v141->f0x1c_16;
        *(uint32_u *)local_290 = v141->f0x18_32;
        v115->f0x121a4_8 = 1;
        sub_144dbce00(v115, 0, v142, ((struct s_140037f30_1 *)(local_290)), 259);
        v142 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)v140 + 8)));
    }
    v143 = this->f0x362_16;
    if (v143 != 0) {
        v144 = v142->f0x28_64;
        v145 = (uint32_t)v143 >> 2;
        v146 = (uint64_t)v115 + (v145 << 3) + 64;
        if (*(uint64_u *)v146 != v144) {
            *(uint64_u *)v146 = v144;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v143 & 3));
            sub_144d9dcb0(v115, v143, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v145 << 1) + 0x6200) = 0;
        }
    }
    v147 = (struct s_1428f1ea0_46 *)v114->f0x8_64;
    if ((v147->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v147->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b144;
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v147->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b144;
        *(uint16_u *)&local_290[4] = v114->f0x16_16;
        *(uint32_u *)local_290 = v114->f0x12_32;
        v115->f0x121a4_8 = 1;
    }
    sub_144dbce00(v115, 0, v147, ((struct s_140037f30_1 *)(local_290)), 259);
L_b144:
    v148 = this->f0x350_16;
    if (v148 != 0) {
        v149 = (uint32_t)v148 >> 2;
        v150 = (uint64_t)v115 + (v149 << 3) + 64;
        if (*(uint64_u *)v150 != (uint64_t)v114) {
            *(ptr_u *)v150 = v114;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v148 & 3));
            sub_144d9dcb0(v115, v148, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v149 << 1) + 0x6200) = 0;
        }
    }
    v151 = (struct s_1428f1ea0_80 *)v119->f0x8_64;
    if ((v151->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v151->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v151->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
        *(uint16_u *)&local_290[4] = v119->f0x16_16;
        *(uint32_u *)local_290 = v119->f0x12_32;
        v115->f0x121a4_8 = 1;
    }
    sub_144dbce00(v115, 0, v151, ((struct s_140037f30_1 *)(local_290)), 259);
L_b153:
    v152 = this->f0x352_16;
    if (v152 != 0) {
        v153 = (uint32_t)v152 >> 2;
        v154 = (uint64_t)v115 + (v153 << 3) + 64;
        if (*(uint64_u *)v154 != (uint64_t)v119) {
            *(ptr_u *)v154 = v119;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v152 & 3));
            sub_144d9dcb0(v115, v152, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v153 << 1) + 0x6200) = 0;
        }
    }
    v155 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[104]));
    if (this->f0x15c_32 != 0) {
        if (*(uint8_t *)&local_240[72] == 0) {
            v156 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 600)));
            v157 = (struct s_1428f1ea0_84 *)v156->f0x8_64;
            if ((uint16_t)(v157->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_290[4] = v156->f0x1c_16;
                *(uint32_u *)local_290 = v156->f0x18_32;
                v115->f0x121a4_8 = 1;
                sub_144dbce00(v115, 0, v157, ((struct s_140037f30_1 *)(local_290)), 259);
                v157 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 600) + 8)));
            }
            v158 = this->f0x34c_16;
            if (v158 == 0) goto L_b166;
            v159 = v158;
            v160 = v157->f0x28_64;
        } else {
            v161 = this->f0x34c_16;
            if (v161 == 0) goto L_b166;
            v159 = v161;
            v160 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
        }
        v162 = (uint32_t)v159 >> 2;
        v163 = (uint64_t)v115 + (v162 << 3) + 64;
        if (*(uint64_u *)v163 != v160) {
            *(uint64_u *)v163 = v160;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v159 & 3));
            sub_144d9dcb0(v115, v159, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v162 << 1) + 0x6200) = 0;
        }
    L_b166:
        v164 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 616)));
        *(uint16_u *)&local_240[4] = v164->f0x16_16;
        *(uint32_u *)local_240 = v164->f0x12_32;
        v165 = (struct s_1428f1ea0_87 *)v164->f0x8_64;
        if (v165 != NULL && (uint16_t)(v165->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v115->f0x121a4_8 = 1;
            v166 = *(uint16_u *)&local_240[4];
            *(uint32_u *)local_290 = *(uint32_u *)local_240;
            *(uint16_u *)&local_290[4] = v166;
            sub_144dbce00(v115, 1, v165, ((struct s_140037f30_1 *)(local_290)), 261);
            v164 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d0_8 << 3) + 616)));
        }
        v167 = this->f0x34e_16;
        if (v167 != 0) {
            v168 = (uint64_t)v115 + ((uint64_t)((uint32_t)v167 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v168 != (uint64_t)v164) {
                *(ptr_u *)v168 = v164;
                v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << ((uint8_t)v167 & 3));
            }
        }
    }
    *(uint16_u *)&local_240[4] = v113->f0x16_16;
    *(uint32_u *)local_240 = v113->f0x12_32;
    v169 = (struct s_1428f1ea0_88 *)v113->f0x8_64;
    if (v169 != NULL && (uint16_t)(v169->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v115->f0x121a4_8 = 1;
        v170 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v170;
        sub_144dbce00(v115, 1, v169, ((struct s_140037f30_1 *)(local_290)), 261);
    }
    v171 = this->f0x356_16;
    if (this->f0x120_32 == 0) {
        if (v171 != 0) {
            v172 = (uint64_t)v115 + ((uint64_t)((uint32_t)v171 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v172 != 0) {
                *(uint64_u *)v172 = 0;
                v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << ((uint8_t)v171 & 3));
            }
        }
        v173 = this->f0x354_16;
        if (v173 != 0) {
            v174 = (uint64_t)v115 + ((uint64_t)((uint32_t)v173 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v174 != (uint64_t)v113) {
                *(ptr_u *)v174 = v113;
                v175 = v173;
                v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << (v175 & 3));
            }
        }
    } else {
        if (v171 != 0) {
            v176 = (uint64_t)v115 + ((uint64_t)((uint32_t)v171 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v176 != (uint64_t)v113) {
                *(ptr_u *)v176 = v113;
                v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << ((uint8_t)v171 & 3));
            }
        }
        v177 = this->f0x354_16;
        if (v177 != 0) {
            v178 = (uint64_t)v115 + ((uint64_t)((uint32_t)v177 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v178 != 0) {
                *(uint64_u *)v178 = 0;
                v179 = v177;
                v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << (v179 & 3));
            }
        }
    }
    v180 = (struct s_1428f1ea0_89 *)v155->f0x8_64;
    if ((v180->f0x10_16 & 0x1f80) != 2432) {
        v181 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[64]));
        if ((uint16_t)(v180->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b195;
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        v181 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[64]));
        if ((uint16_t)(v180->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b195;
        *(uint16_u *)&local_290[4] = v155->f0x16_16;
        *(uint32_u *)local_290 = v155->f0x12_32;
        v115->f0x121a4_8 = 1;
    }
    sub_144dbce00(v115, 0, v180, ((struct s_140037f30_1 *)(local_290)), 259);
L_b195:
    v182 = this->f0x34a_16;
    if (v182 != 0) {
        v183 = (uint32_t)v182 >> 2;
        v184 = (uint64_t)v115 + (v183 << 3) + 64;
        if (*(uint64_u *)v184 != (uint64_t)v155) {
            *(ptr_u *)v184 = v155;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v182 & 3));
            sub_144d9dcb0(v115, v182, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v183 << 1) + 0x6200) = 0;
        }
    }
    v185 = (struct s_1428f1ea0_91 *)v181->f0x8_64;
    if ((v185->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v185->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b204;
        v115->f0x121a4_8 = 1;
        *(uint32_u *)local_290 = 0xffffffff;
        *(uint16_u *)&local_290[4] = 0xffff;
    } else {
        if ((uint16_t)(v185->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b204;
        *(uint16_u *)&local_290[4] = v181->f0x16_16;
        *(uint32_u *)local_290 = v181->f0x12_32;
        v115->f0x121a4_8 = 1;
    }
    sub_144dbce00(v115, 0, v185, ((struct s_140037f30_1 *)(local_290)), 259);
L_b204:
    v186 = this->f0x358_16;
    if (v186 != 0) {
        v187 = (uint32_t)v186 >> 2;
        v188 = (uint64_t)v115 + (v187 << 3) + 64;
        if (*(uint64_u *)v188 != (uint64_t)v181) {
            *(ptr_u *)v188 = v181;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)1 << ((uint8_t)v186 & 3));
            sub_144d9dcb0(v115, v186, 0);
            *(uint16_u *)(((char *)((void *)v115)) + (v187 << 1) + 0x6200) = 0;
        }
    }
    v189 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_240[88]));
    *(uint16_u *)&local_240[4] = v189->f0x16_16;
    *(uint32_u *)local_240 = v189->f0x12_32;
    v190 = (struct s_1428f1ea0_93 *)v189->f0x8_64;
    if (v190 != NULL && (uint16_t)(v190->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v115->f0x121a4_8 = 1;
        v191 = *(uint16_u *)&local_240[4];
        *(uint32_u *)local_290 = *(uint32_u *)local_240;
        *(uint16_u *)&local_290[4] = v191;
        sub_144dbce00(v115, 1, v190, ((struct s_140037f30_1 *)(local_290)), 261);
    }
    v192 = this->f0x35a_16;
    if (v192 != 0) {
        v193 = (uint64_t)v115 + ((uint64_t)((uint32_t)v192 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v193 != (uint64_t)v189) {
            *(ptr_u *)v193 = v189;
            v115->f0x20_64 = v115->f0x20_64 | ((uint64_t)16 << ((uint8_t)v192 & 3));
        }
    }
    sub_141275c30(((struct s_141275c30_0 *)(local_198)));
    v194 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
    v195 = this->f0x4c_32;
    v196 = this->f0x50_32;
    v197 = v195 + 7;
    v198 = v196 + 7;
    v199 = (int32_t)(v197 > -1 ? (uint32_t)v197 : v195 + 14) >> 3;
    v200 = (uint32_t)((int32_t)(v198 > -1 ? (uint32_t)v198 : v196 + 14) >> 3);
    v201 = v194->f0xc70_64 + (uint64_t)((*(uint32_u *)(v194->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
    v115->f0x12298_64 = v201;
    v202 = ((struct s_140004430_0 *)(*(ptr_u *)(v194->f0xc60_64 + ((uint64_t)*(uint8_t *)(v201 + 5) << 3))));
    v203 = (struct s_1428f1ea0_94 *)v115->f0x10_64;
    if (v203 != v202) {
        if (v202 == NULL || v203 == NULL) {
            v204 = 0x700002f0ff;
        } else {
            v205 = (void *)v203->f0xe8_64;
            if (v205 == NULL) {
                v206 = 4113;
            } else {
                v207 = (void *)v202->f0xe8_64;
                if (v207 == NULL) {
                    v206 = 4113;
                } else if (*(uint64_u *)v205 != *(uint64_u *)v207) {
                    v206 = 4113;
                } else if (v202->f0x108_8 != v203->f0x108_8) {
                    v206 = 4113;
                } else {
                    v206 = 0;
                }
            }
            v208 = (void *)v203->f0xf0_64;
            if (v208 == NULL) {
                v206 = v206 | 0x2022;
            } else {
                v209 = (void *)v202->f0xf0_64;
                if (v209 == NULL) {
                    v206 = v206 | 0x2022;
                } else if (*(uint64_u *)v208 != *(uint64_u *)v209) {
                    v206 = v206 | 0x2022;
                } else if (v202->f0x109_8 != v203->f0x109_8) {
                    v206 = v206 | 0x2022;
                }
            }
            v210 = (void *)v203->f0xf8_64;
            if (v210 == NULL) {
                v206 = v206 | 0x4044;
            } else {
                v211 = (void *)v202->f0xf8_64;
                if (v211 == NULL) {
                    v206 = v206 | 0x4044;
                } else if (*(uint64_u *)v210 != *(uint64_u *)v211) {
                    v206 = v206 | 0x4044;
                } else if (v202->f0x10a_8 != v203->f0x10a_8) {
                    v206 = v206 | 0x4044;
                }
            }
            v212 = (void *)v203->f0x100_64;
            if (v212 == NULL) {
                v213 = v206 | 0x8088;
                v204 = v213 | 0x20000;
            } else {
                v214 = (void *)v202->f0x100_64;
                if (v214 == NULL) {
                    v206 = v206 | 0x8088;
                } else if (*(uint64_u *)v212 != *(uint64_u *)v214) {
                    v206 = v206 | 0x8088;
                } else if (v202->f0x10b_8 != v203->f0x10b_8) {
                    v206 = v206 | 0x8088;
                }
                v204 = v206 | 0x20000;
            }
        }
        v115->f0x10_64 = (uint64_t)v202;
        v115->f0x20_64 = v115->f0x20_64 | v204;
    }
    v115->f0x121a4_8 = 1;
    sub_140056a20(v115, v199, v200, 1);
    if ((*(uint32_u *)v115->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v115) != 0) {
            v215 = (void *)v115->f0x12198_64;
            while ((*(uint32_u *)v215 & 0xe000000) != 0x2000000) {
                sub_140037a50(v215, 0, 1);
            }
            sub_140056cb0(v115, __noarg, __noarg);
        }
    }
    v115->f0x12748_64 = 0;
    if (this->f0x98_8 == 1) {
        v216 = ((char *)((void *)this)) + 88;
        v217 = (struct s_1428f1ea0_95 *)sub_1428e4be0(((struct s_1407a0610_0 *)(v216)));
        v218 = (struct s_1428f1ea0_96 *)this->f0x78_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v219 = (struct s_1428f1ea0_98 *)v217->f0x8_64;
        v220 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_290[64]));
        if ((v219->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v219->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b250;
            v220->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
        } else {
            if ((uint16_t)(v219->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b250;
            *(uint16_u *)&local_290[4] = v217->f0x16_16;
            *(uint32_u *)local_290 = v217->f0x12_32;
            v220->f0x121a4_8 = 1;
        }
        sub_144dbce00(v220, 0, v219, ((struct s_140037f30_1 *)(local_290)), 259);
    L_b250:
        v221 = this->f0x34a_16;
        if (v221 != 0) {
            v222 = (uint32_t)v221 >> 2;
            v223 = (uint64_t)v220 + (v222 << 3) + 64;
            if (*(uint64_u *)v223 != (uint64_t)v217) {
                *(ptr_u *)v223 = v217;
                v220->f0x20_64 = v220->f0x20_64 | ((uint64_t)1 << ((uint8_t)v221 & 3));
                sub_144d9dcb0(v220, v221, 0);
                *(uint16_u *)(((char *)((void *)v220)) + (v222 << 1) + 0x6200) = 0;
            }
        }
        *(uint16_u *)&local_240[4] = v218->f0x16_16;
        *(uint32_u *)local_240 = v218->f0x12_32;
        v224 = (struct s_1428f1ea0_100 *)v218->f0x8_64;
        if (v224 != NULL && (uint16_t)(v224->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v220->f0x121a4_8 = 1;
            v225 = *(uint16_u *)&local_240[4];
            *(uint32_u *)local_290 = *(uint32_u *)local_240;
            *(uint16_u *)&local_290[4] = v225;
            sub_144dbce00(v220, 1, v224, ((struct s_140037f30_1 *)(local_290)), 261);
        }
        v226 = this->f0x35a_16;
        if (v226 != 0) {
            v227 = (uint64_t)v220 + ((uint64_t)((uint32_t)v226 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v227 != (uint64_t)v218) {
                *(ptr_u *)v227 = v218;
                v220->f0x20_64 = v220->f0x20_64 | ((uint64_t)16 << ((uint8_t)v226 & 3));
            }
        }
        if ((uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v220->f0x121a4_8 = 1;
            *(uint32_u *)local_290 = 0xffffffff;
            *(uint16_u *)&local_290[4] = 0xffff;
            sub_144dbce00(v220, 0, v128, ((struct s_140037f30_1 *)(local_290)), 259);
        }
        v228 = this->f0x368_16;
        if (v228 != 0) {
            v229 = v128->f0x28_64;
            v230 = (uint32_t)v228 >> 2;
            v231 = (uint64_t)v220 + (v230 << 3) + 64;
            if (*(uint64_u *)v231 != v229) {
                *(uint64_u *)v231 = v229;
                v220->f0x20_64 = v220->f0x20_64 | ((uint64_t)1 << ((uint8_t)v228 & 3));
                sub_144d9dcb0(v220, v228, 0);
                *(uint16_u *)(((char *)((void *)v220)) + (v230 << 1) + 0x6200) = 0;
            }
        }
        v232 = (struct s_1428f1ea0_61 *)this->f0x1d8_64;
        v233 = this->f0x4c_32;
        v234 = this->f0x50_32;
        v235 = v233 + 7;
        v236 = v234 + 7;
        v237 = (int32_t)(v235 > -1 ? (uint32_t)v235 : v233 + 14) >> 3;
        v238 = (uint32_t)((int32_t)(v236 > -1 ? (uint32_t)v236 : v234 + 14) >> 3);
        v239 = v232->f0xc70_64 + (uint64_t)((*(uint32_u *)(v232->f0xc68_64 + ((uint64_t)this->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24;
        v220->f0x12298_64 = v239 + 192;
        v240 = ((struct s_140004430_0 *)(*(ptr_u *)(v232->f0xc60_64 + ((uint64_t)*(uint8_t *)(v239 + 197) << 3))));
        v241 = (struct s_1428f1ea0_101 *)v220->f0x10_64;
        if (v241 != v240) {
            if (v240 == NULL || v241 == NULL) {
                v242 = 0x700002f0ff;
            } else {
                v243 = (void *)v241->f0xe8_64;
                if (v243 == NULL) {
                    v244 = 4113;
                } else {
                    v245 = (void *)v240->f0xe8_64;
                    if (v245 == NULL) {
                        v244 = 4113;
                    } else if (*(uint64_u *)v243 != *(uint64_u *)v245) {
                        v244 = 4113;
                    } else if (v240->f0x108_8 != v241->f0x108_8) {
                        v244 = 4113;
                    } else {
                        v244 = 0;
                    }
                }
                v246 = (void *)v241->f0xf0_64;
                if (v246 == NULL) {
                    v244 = v244 | 0x2022;
                } else {
                    v247 = (void *)v240->f0xf0_64;
                    if (v247 == NULL) {
                        v244 = v244 | 0x2022;
                    } else if (*(uint64_u *)v246 != *(uint64_u *)v247) {
                        v244 = v244 | 0x2022;
                    } else if (v240->f0x109_8 != v241->f0x109_8) {
                        v244 = v244 | 0x2022;
                    }
                }
                v248 = (void *)v241->f0xf8_64;
                if (v248 == NULL) {
                    v244 = v244 | 0x4044;
                } else {
                    v249 = (void *)v240->f0xf8_64;
                    if (v249 == NULL) {
                        v244 = v244 | 0x4044;
                    } else if (*(uint64_u *)v248 != *(uint64_u *)v249) {
                        v244 = v244 | 0x4044;
                    } else if (v240->f0x10a_8 != v241->f0x10a_8) {
                        v244 = v244 | 0x4044;
                    }
                }
                v250 = (void *)v241->f0x100_64;
                if (v250 == NULL) {
                    v251 = v244 | 0x8088;
                    v242 = v251 | 0x20000;
                } else {
                    v252 = (void *)v240->f0x100_64;
                    if (v252 == NULL) {
                        v244 = v244 | 0x8088;
                    } else if (*(uint64_u *)v250 != *(uint64_u *)v252) {
                        v244 = v244 | 0x8088;
                    } else if (v240->f0x10b_8 != v241->f0x10b_8) {
                        v244 = v244 | 0x8088;
                    }
                    v242 = v244 | 0x20000;
                }
            }
            v220->f0x10_64 = (uint64_t)v240;
            v220->f0x20_64 = v220->f0x20_64 | v242;
        }
        v220->f0x121a4_8 = 1;
        sub_140056a20(v220, v237, v238, 1);
        if ((*(uint32_u *)v220->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v220) != 0) {
                v253 = (void *)v220->f0x12198_64;
                while ((*(uint32_u *)v253 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v253, 0, 1);
                }
                sub_140056cb0(v220, __noarg, __noarg);
            }
        }
        v220->f0x12748_64 = 0;
        sub_1428e4ba0(((struct s_1407a0610_0 *)(v216)));
    }
    sub_1428f1360(((struct s_141275c30_0 *)(local_198)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v254 = *(uint32_u *)v129;
    if (((uint8_t)v254 & 6) != 0) {
        v255 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v256 = *(uint32_u *)v129;
        } else {
            v256 = v254;
        }
        if ((v256 & 0x20) == 0) {
            v255 = 88;
        } else {
            v255 = 92;
        }
    }
    v257 = this->f0x1c8_64;
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)*(int32_u *)(g_14a210cb8 + v255) << 2) + 436) = v257 % this->f0x1c0_32;
    this->f0x1c8_64 = v257 + 1;
    v258 = ((uint64_t)(sub_140ddc560(this)));
    v259 = *(v256_u *)(v258 + 24);
    v260 = *(ptr_u *)&local_240[112];
    *(v256_u *)v260 = *(v256_u *)v258;
    *(v256_u *)(((char *)(v260)) + 24) = v259;
    return v260;
}

uint64_t class_146300bf0::vf13()
{
    uint32_t v1, v2, v4;
    uint16_t v3;
    uint8_t local_88[128];

    v1 = *(uint32_u *)&g_148fdc558;
    v2 = *(uint32_u *)&g_148fdc55c;
    v3 = *(uint32_u *)&g_1499fecf8;
    v4 = *(uint32_u *)&g_1499fecfc;
    *(v256_u *)&local_88[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    return this->sub_14575a640(((struct s_14575a640_1 *)(local_88)), v3, v4, v1, v2);
}

uint64_t class_146300bf0::vf15()
{
    struct s_1428f3d80_33 *v1;
    uint64_t v2;
    struct s_1428f3d80_36 *v3;
    struct s_1428f3d80_37 *v4;
    struct s_1428f3d80_38 *v5;
    struct s_1428f3d80_39 *v6;
    struct s_1428f3d80_41 *v7;
    uint8_t local_98[60];
    uint8_t local_58[60];

    if (this->f0x9c_32 != 0) {
        v1 = (struct s_1428f3d80_33 *)sub_140ddc560(this);
        v2 = v1->f0x30_64;
        if (v2 == 0) {
            v2 = v1->f0x0_64;
        }
        return ((uint64_t)(this->sub_1428f3f30(((void *)(v2)), ((struct s_1401218b0_32 *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 664))), 7)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = (struct s_1428f3d80_37 *)sub_140ddc560(this);
    v5 = (struct s_1428f3d80_38 *)v4->f0x30_64;
    if (v5 == NULL) {
        v5 = (struct s_1428f3d80_38 *)v4->f0x0_64;
    }
    v6 = (struct s_1428f3d80_39 *)v5->f0x8_64;
    v7 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x1d1_8 << 3) + 632) + 8)));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 0, v7, ((struct s_140037f30_1 *)(local_98)), 280);
        }
    }
    if (v6 != NULL) {
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v3, 1, v6, ((struct s_140037f30_1 *)(local_98)), 281);
        }
    }
    v3->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = v7;
    *(uint32_u *)&local_98[56] = 0xffffffff;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v6;
    *(uint32_u *)&local_58[56] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    *(uint128_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    return sub_1452dd400(v3, ((struct s_1404f4210_1 *)(local_58)), ((struct s_1404f4210_2 *)(local_98)));
}

struct s_140004430_0 *class_146300bf0::sub_1428f3f30(void *a2, struct s_1401218b0_32 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v7, v9, v10, v12, v13, v14, v23, v24, v26, v27, v29, v30, v32;
    struct s_1428f3f30_16 *v3, *v33;
    struct s_1428f3f30_35 *v5;
    struct s_14517acd0_3 *v6;
    uint16_t v8, v11, v17, v18, v25, v31;
    struct s_1428f3f30_37 *v15;
    uint8_t v16, v21, v22;
    void *v19;
    struct s_1428f3f30_38 *v20;
    uint32_t v28;
    uint8_t local_48[6];
    uint64_t local_40;

    local_40 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint64_t)a4 << 4) + (uint64_t)this;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = sub_144fd22c0();
    v5 = (struct s_1428f3f30_35 *)a3->f0x8_64;
    v6 = ((struct s_140032520_35 *)(*(ptr_u *)(v1 + ((uint64_t)(uint8_t)v4 << 3) + 680)));
    if ((v5->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        v7 = (uint64_t)local_48;
    } else {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_48[4] = a3->f0x16_16;
        *(uint32_u *)local_48 = a3->f0x12_32;
        v3->f0x121a4_8 = 1;
        v7 = (uint64_t)local_48;
    }
    sub_144dbce00(v3, 0, v5, ((struct s_140037f30_1 *)(v7)), 259);
L_b8:
    v8 = this->f0x34a_16;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != (uint64_t)a3) {
            *(ptr_u *)v10 = a3;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v3, v8, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = this->f0x36a_16;
    if (v11 != 0) {
        v12 = (uint64_t)this + 488;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v3 + (v13 << 3) + 0x5540;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v11 & 3));
            sub_144da8e20(v3, v11, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v13 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, &local_40, 0, 0, 0, 0);
    v15 = (struct s_1428f3f30_37 *)this->f0x1d8_64;
    sub_14517acd0(((void *)(v15->f0xc68_64)), ((void *)(v15->f0xc70_64)), v3, v6, this->f0x1e0_8, a4);
    v16 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v16) {
        v3->f0x1236c_8 = v16;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v16) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v17 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v17) {
        v3->f0x12378_16 = v17;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v18 = *(uint16_u *)&g_149c3d7e6;
    if (v3->f0x1236e_16 != v18) {
        v3->f0x1236e_16 = v18;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v18) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v3)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v19 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                sub_140037a50(v19, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v20 = (struct s_1428f3f30_38 *)v3->f0x12748_64;
    if (v20 != NULL) {
        v21 = v20->f0xa_8;
        if ((v21 & 0xf) != 0) {
            if ((v21 & 1) != 0) {
                v22 = v3->f0x12750_8;
                if (__builtin_expect(!!(v3->f0x1236c_8 != v22), 0)) {
                    v3->f0x1236c_8 = v22;
                    v23 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v22), 0)) {
                        v24 = v23 & 0xfffffffffff7ffff;
                    } else {
                        v24 = v23 | 0x80000;
                    }
                    v3->f0x12520_64 = v24;
                }
            }
            if ((v21 & 2) != 0) {
                v25 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v25) {
                    v3->f0x1236e_16 = v25;
                    v26 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v25), 0)) {
                        v27 = v26 & 0xffffffffffefffff;
                    } else {
                        v27 = v26 | 0x100000;
                    }
                    v3->f0x12520_64 = v27;
                }
            }
            if (__builtin_expect(!!((v21 & 8) != 0), 1)) {
                v28 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v28) {
                    v3->f0x12368_32 = v28;
                    v29 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v28), 0)) {
                        v30 = v29 & 0xfffffffffdffffff;
                    } else {
                        v30 = v29 | 0x2000000;
                    }
                    v3->f0x12520_64 = v30;
                }
            }
            if ((v21 & 4) != 0) {
                v31 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v31) {
                    v3->f0x12378_16 = v31;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v32 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v32 & 0xfffffff37f46ffff : v32 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v33->f0x1237c_8 == 1) {
        v33->f0x1237c_8 = 0;
    }
    return v33;
}

int8_t sub_1428f44f0(void)
{
    return *(uint8_t *)&g_147b97b48;
}

void *sub_1428f4500(void)
{
    return *(ptr_u *)&g_147b97bc0;
}
