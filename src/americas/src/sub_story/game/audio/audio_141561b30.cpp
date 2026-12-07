#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140830.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_1420a90c0.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b73e0.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e8b0.h"
#include "americas/src/sub_story/game/audio/audio_144042560.h"
#include "americas/src/sub_story/game/audio/audio_1440426d0.h"
#include "americas/src/sub_story/game/audio/audio_144042860.h"
#include "americas/src/sub_story/game/audio/audio_1440428a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/network/network_144f8dc00.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_145347860.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/audio/audio_14576b120.h"
#include "americas/src/sub_story/game/frontend/frontend_145801690.h"
#include "americas/src/sub_story/game/text/text_145de0ca0.h"

int32_t class_1461a2c90::sub_141561b30(void *a2)
{
    uint64_t rbp;
    struct s_1422b8b30_0 *v1;
    void *v2, *v4;
    uint32_t v3, v10;
    uint128_t v5, v6;
    struct s_144042560_0 *v7, *v12, *v13;
    v256_t v8, v9;
    uint8_t v11;
    uint8_t local_1a4[4];
    uint8_t local_1a0[12];
    uint8_t local_190[32];
    uint8_t local_16c[49];
    uint8_t local_138[244];

    v1 = (struct s_1422b8b30_0 *)sub_141561e30(this);
    if (v1 != NULL) {
        sub_1422b8b30(v1, __noarg, __noarg, __noarg);
    }
    v2 = (void *)this->f0x1b0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (void *)sub_140b853b0(this, this->f0x1dc_8);
        if (v2 == NULL) {
            *(ptr_u *)local_138 = (void *)&g_14678d1bb;
            sub_144dac8f0(a2, local_138, 6144);
            sub_1454f9210(a2);
            v3 = 0;
            goto L_b5;
        }
    }
    *(uint64_u *)local_16c = 0xa971d5eff000000;
    *(uint32_u *)&local_16c[8] = 0x42100000;
    *(v256_u *)&local_16c[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_16c[41] = 0;
    this->sub_1410dbaa0(((struct s_1410dbaa0_1 *)(local_16c)));
    sub_140591a70(((struct s_14050c330_0 *)(this)), ((struct s_14010e990_2 *)(local_1a4)));
    sub_144ec8b40();
    v4 = (void *)sub_141561e10();
    ((void (*)(FD_ANYARGS))sub_141561f10)(this->f0x88_64, this->f0x1c8_32,   &v5,   &v6);
    *(ptr_u *)local_1a0 = this;
    *(uint32_u *)&local_1a0[8] = v6;
    v7 = (struct s_144042560_0 *)this->f0x168_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1440426d0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24,   &v5,   &v6);
    }
    this->f0x168_64 = 0;
    v8 = concat256_128(v5, v6);
    v9 = v_eq32x8(v8, v8);
    v10 = (rbp & 0xffffffffffffff00) | this->f0x1df_8;
    *(v256_u *)&local_138[208] = v9;
    *(v256_u *)&local_138[192] = v9;
    *(v256_u *)&local_138[160] = v9;
    *(v256_u *)&local_138[128] = v9;
    *(v256_u *)&local_138[96] = v9;
    *(v256_u *)&local_138[64] = v9;
    *(v256_u *)&local_138[32] = v9;
    *(v256_u *)local_138 = v9;
    *(uint32_u *)&local_138[240] = 0;
    sub_141561e20(local_190);
    v11 = sub_140c80c30(((struct s_140669d40_32 *)(this->f0x78_64)), *(uint32_u *)local_190) != 0;
    *(ptr_u *)local_190 = local_1a0;
    *(ptr_u *)&local_190[8] = (void *)sub_1422b8d90;
    *(ptr_u *)&local_190[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_190[24] = (void *)sub_140004380;
    v3 = (uint32_t)sub_141561fb0(v4, v2, a2, v10, (uint8_t)(v11 << 1), ((uint64_t)(local_190)), ((uint64_t)(local_138)), ((uint64_t)(local_16c)), ((uint64_t)(local_1a4)));
    if (__builtin_expect(!!(*(uint32_u *)&local_138[240] != 0), 0)) {
        v12 = (struct s_144042560_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
        if (v12 == NULL) {
            v13 = (struct s_144042560_0 *)this->f0x168_64;
            if (v13 == NULL) {
                v1 = (struct s_1422b8b30_0 *)sub_141561e30(this);
                goto L_b5;
            }
            this->f0x168_64 = 0;
        } else {
            sub_144042560(v12, ((struct s_140253c20_33 *)(local_138)));
            v13 = (struct s_144042560_0 *)this->f0x168_64;
            if (v13 == v12) {
                v13 = v12;
            } else {
                this->f0x168_64 = (uint64_t)v12;
                if (v13 == NULL) {
                    v1 = (struct s_1422b8b30_0 *)sub_141561e30(this);
                    goto L_b5;
                }
            }
        }
        sub_1440426d0(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
        v1 = (struct s_1422b8b30_0 *)sub_141561e30(this);
    } else {
        v1 = (struct s_1422b8b30_0 *)sub_141561e30(this);
    }
L_b5:
    if (v1 != NULL) {
        sub_14576b120(v1);
    }
    return v3;
}

void *sub_141561e10(void)
{
    return *(ptr_u *)&g_1478aef08;
}

void sub_141561e20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865840;
    return;
}

void *sub_141561e30(struct s_141561e30_0 *a1)
{
    struct s_141561ea0_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_141561ea0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113();
    v2 = (void *)a1->f0x1c0_64;
    v3 = sub_14530d6f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)v3 != 0) {
            sub_145801690(v1, ((struct class_1461a5950 *)(a1->f0x1c0_64)));
            sub_1422b74c0(((char *)((void *)a1)) + 448);
        }
    } else {
        if ((uint8_t)v3 != 0) {
            return sub_141561ea0(v1);
        }
        v2 = NULL;
    }
    return v2;
}

void *sub_141561ea0(struct s_141561ea0_0 *a1)
{
    void *v1;
    uint8_t local_28[24];

    if (__builtin_expect(!!((uint8_t)sub_14530d6f0(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        ((struct class_1461ad690 *)((struct class_1461ad690 *)local_28))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        sub_1406c5270(a1);
        v1 = *(ptr_u *)&local_28[16];
    }
    return v1;
}

struct class_1461ad690 *class_1461ad690::ctor(uint32_t a2)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ad690_vtbl *)((void *)&g_1461ad690));
    return this;
}

void sub_141561f10(struct s_14066b190_0 *a1, uint128_t a2)
{
    float v1;
    uint8_t local_2c[4];

    v1 = as_f32((uint32_t)a2) + -3.4028235e38f;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2))), 3.4028235e38f) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        if ((uint8_t)sub_140299090(a1) != 0) {
            sub_140b852a0(local_2c);
            (void)(sub_14066b190(a1, local_2c) == 0);
        }
    }
    return;
}

int32_t sub_141561fb0(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v16, *v18, *v84, *v95, *v97, *v102, *v103;
    struct s_141561fb0_32 *v2, *v4;
    uint32_t v3, v6, v10, v11, v12, v24, v25, v30, v31, v35, v39, v40, v44, v46, v47, v48, v49, v50, v57,
        v74, v75, v77, v78, v79, v83, v89, v96, v100;
    float v5;
    uint64_t v7, v9, v14, v15, v17, v19, v20, v21, v22, v23, v28, v29, v33, v34, v36, v37, v38, v45, v54,
        v55, v59, v60, v62, v63, v64, v67, v68, v70, v71, v72, v80, v81, v82, v85, v87, v91, v94, v99,
        v101, v105;
    double v8, v73;
    struct s_141561fb0_34 *v13;
    int8_t v26, v27, v32, v41, v42, v43, v51, v52, v53, v56, v58, v66, v69, v86, v88, v93;
    struct s_141561fb0_36 *v61;
    uint32_t v65, v76, v92;
    struct s_141561fb0_39 *v90;
    uint16_t v98, v104;
    uint8_t local_4f8[75];
    uint8_t local_4ad[33];
    uint8_t local_48c[80];
    uint8_t local_43c[20];
    uint8_t local_428[32];
    uint8_t local_400[16];
    uint8_t local_3f0[16];
    uint8_t local_3e0[100];
    uint8_t local_378[8];
    uint8_t local_278;

    v1 = (void *)a9;
    v2 = (struct s_141561fb0_32 *)a8;
    if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)v1;
    }
    v4 = (struct s_141561fb0_32 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)a1 + 8);
    sub_140cad320(((struct s_1408a0000_0 *)(local_428)));
    sub_145347860(((struct s_1408a0000_0 *)(local_428)), ((uint64_t)(a3)), 6144);
    *(uint32_u *)local_48c = v3;
    *(ptr_u *)&local_48c[12] = v4;
    v5 = v4->f0x8_f32;
    v6 = v4->f0x4_32;
    local_278 = 0;
    *(uint32_u *)&local_4ad[29] = v6;
    if ((uint8_t)a4 == 0) {
        v7 = v6;
    } else {
        v8 = (double)*(float_u *)(*(uint64_u *)&local_48c[12] + 12);
        v9 = f32_to_i32_trunc(v5);
        v11 = v3 & 0xff;
        v12 = (v3 >> 8) & 0xff;
        v10 = (v3 >> 16) & 0xff;
        sub_141140830(&local_278, ((void *)("<FONT FACE = '%s' SIZE = '%d' COLOR = '#%02X%02X%02X' LETTERSPACING = '%f' KERNING = '0'>")), sub_144da8040(1, *(uint32_u *)&local_4ad[29]), v9, v11, v12, v10, v8,   &v7);
    }
    *(uint32_u *)&local_48c[76] = v3;
    v13 = (struct s_141561fb0_34 *)a7;
    *(uint64_u *)&local_48c[44] = 0;
    *(uint64_u *)&local_48c[36] = 0;
    *(uint64_u *)&local_43c[12] = 0;
    *(uint32_u *)&local_4ad[1] = 0;
    *(uint64_u *)&local_43c[4] = 0;
    *(uint64_u *)&local_48c[60] = 0;
    *(uint64_u *)&local_48c[68] = 0;
    *(uint32_u *)&local_48c[24] = 0;
    *(uint64_u *)&local_48c[28] = 0;
    *(uint64_u *)&local_4ad[5] = 0;
    *(uint64_u *)&local_4ad[21] = 0;
    *(uint8_t *)&local_4ad[20] = a4;
    *(uint32_u *)&local_48c[4] = (v7 & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_48c[52] = (void *)&g_14678d1bb;
    v14 = 0;
    v15 = a4;
    while (*(uint8_t *)a2 != 0) {
        v16 = (void *)strchr(a2, 126);
        v17 = (uint64_t)v16 - (uint64_t)a2;
        if (__builtin_expect(!!(v16 == a2), 0)) {
            a2 = ((char *)(a2)) + 1;
            v18 = (void *)strchr(a2, 126);
            if (v18 != NULL) {
                *(uint8_t *)local_378 = 0;
                *(ptr_u *)local_3e0 = a2;
                v19 = (uint64_t)v18 - (uint64_t)a2;
                v20 = v19 << 32;
                v21 = (int64_t)(v20 + 0x100000000) >> 32;
                if (v20 != 0xffffffff00000000) {
                    sub_144dac8f0(local_378, local_3e0, v21 < 128 ? v21 : 128);
                }
                if (!((int32_t)v19 > 1)) {
                    v23 = (uint32_t)*(int8_t *)local_378;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_378,   &v22);
                    v23 = (uint32_t)v22;
                }
                a2 = ((char *)(v18)) + 1;
                if ((int32_t)v23 <= 121) {
                    if ((int32_t)v23 < 98) {
                        if (__builtin_expect(!!((uint32_t)v23 != 0xf07e7786), 0)) {
                            if ((uint32_t)v23 == 0xfbb8d418) {
                                v24 = (uint32_t)(*(uint32_u *)&local_4ad[1] != 2) << 1;
                                *(uint32_u *)&local_4ad[1] = v24;
                                v25 = 0;
                                v26 = *(uint64_u *)&local_4ad[5];
                                goto L_b56;
                            }
                            if ((uint32_t)v23 != 95) goto L_141562622;
                            v27 = *(uint64_u *)&local_43c[12];
                            v28 = (uint32_t)v27 & 1;
                            sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)((v27 & 1) != 0 ? (uint64_t)"</u>" : (uint64_t)"<u>")));
                            v29 = *(uint64_u *)&local_4ad[21];
                            *(uint64_u *)&local_43c[12] = v27 ^ 1;
                            *(uint64_u *)&local_4ad[21] = v28 + v29 + 3;
                            v25 = (v28 & 0xffffffffffffff00) | 1;
                            v26 = *(uint64_u *)&local_4ad[5];
                            goto L_b56;
                        }
                    } else {
                        v30 = v23 - 104;
                        if (__builtin_expect(!!(v30 > 14), 0)) {
                            if ((uint32_t)v23 != 98) goto L_141562622;
                            goto L_1415625ad;
                        }
                        switch ((uint64_t)v30) {
                        case 0:
                            goto L_1415625ad;
                        case 1:
                            break;
                        case 2: case 3: case 4: case 5: case 7: case 8: case 9: case 10: case 13:
                            goto L_141562622;
                        case 6:
                            sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)(&g_14678d164)));
                            a2 = (void *)sub_14375e8b0(a2);
                            v25 = 0;
                            v26 = *(uint64_u *)&local_4ad[5];
                            goto L_b56;
                        case 11:
                            v31 = *(uint32_u *)&local_48c[4];
                            v25 = ((uint64_t)v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
                            *(uint32_u *)local_48c = *(uint32_u *)&local_48c[76];
                            v14 = v25;
                            v26 = *(uint64_u *)&local_4ad[5];
                            goto L_b56;
                        case 12:
                            sub_1422fd830(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), 0x69dbeb7d, local_48c);
                            v25 = 1;
                            v14 = (v14 & 0xffffffffffffff00) | 1;
                            v26 = *(uint64_u *)&local_4ad[5];
                            goto L_b56;
                        case 14:
                            *(uint32_u *)&local_48c[4] = 0;
                            goto continue_b57;
                        default:
                            __unreachable();
                        }
                    }
                    v32 = *(uint64_u *)&local_48c[36];
                    v33 = (uint32_t)v32 & 1;
                    sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)((v32 & 1) != 0 ? (uint64_t)"</i>" : (uint64_t)"<i>")));
                    v34 = *(uint64_u *)&local_4ad[21];
                    *(uint64_u *)&local_48c[36] = v32 ^ 1;
                    *(uint64_u *)&local_4ad[21] = v33 + v34 + 3;
                    v25 = (v33 & 0xffffffffffffff00) | 1;
                    v26 = *(uint64_u *)&local_4ad[5];
                    goto L_b56;
                }
                if (!(!((int32_t)v23 > 792855858))) {
                    if ((uint32_t)v23 == 0x2f420533) goto L_1415625ad;
                    if ((uint32_t)v23 == 0x4672b9dd) {
                        v35 = *(uint32_u *)&local_4ad[1] != 1;
                        *(uint32_u *)&local_4ad[1] = v35;
                        v25 = 0;
                        v26 = *(uint64_u *)&local_4ad[5];
                        goto L_b56;
                    }
                    if ((uint32_t)v23 == 0x734b3aff) {
                        *(uint32_u *)&local_4ad[1] = 0;
                        v25 = 0;
                        v26 = *(uint64_u *)&local_4ad[5];
                        goto L_b56;
                    }
                } else {
                        if (__builtin_expect(!!(((uint8_t)v38 & 1) == 0), 0)) {
                        v25 = 0;
                        v26 = *(uint64_u *)&local_4ad[5];
                        goto L_b56;
                    }
                    if ((uint32_t)v23 == 0x1833b13) {
                        v36 = *(uint64_u *)&local_48c[60];
                        *(uint64_u *)&local_48c[60] = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 ^ 1);
                        v25 = 0;
                        v26 = *(uint64_u *)&local_4ad[5];
                        goto L_b56;
                    }
                    if ((uint32_t)v23 == 0x7e20602) {
                        v37 = sub_144db6ef0(*(uint32_u *)&local_428[28]);
                        v38 = *(uint64_u *)&local_43c[4];
                        if (((uint8_t)v38 & 1) == 0) {
                            v39 = *(uint64_u *)&local_48c[28];
                            v40 = v39 + 1;
                            v13->f0xf0_32 = v40;
                            *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)v39 << 2)) = (uint16_t)v37 == 0 ? 0 : (uint32_t)(uint16_t)v37 - 1;
                            *(uint64_u *)&local_48c[28] = v40;
                        } else {
                            *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)((uint32_t)*(uint64_u *)&local_48c[28] - 1) << 2) + 2) = v37;
                        }
                        v41 = *(uint64_u *)&local_4ad[5];
                        *(uint64_u *)&local_43c[4] = (v38 & 0xffffffffffffff00) | ((uint8_t)v38 ^ 1);
                        v42 = 0;
                        *(uint64_u *)&local_4ad[5] = (v41 & 1) != 0 ? 1 : (uint32_t)v42;
                        goto continue_b57;
                    }
                }
            L_141562622:
                *(ptr_u *)&local_3f0[8] = a2;
                *(uint8_t *)local_4ad = 0;
                sub_141b713d0(local_43c, ((struct s_141b713d0_1 *)(local_378)), v21, local_4ad);
                v43 = *(uint8_t *)local_4ad;
                v44 = ((uint64_t)a2 & 0xffffffffffffff00) | v43;
                if (__builtin_expect(!!(v43 != 1), 0)) {
                    ((void (*)(FD_ANYARGS))sub_145de0ca0)(local_3e0, local_378, v21, *(uint64_u *)&local_48c[12],   &v45);
                    v46 = *(uint32_u *)&local_3e0[4];
                    v47 = (v45 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)&local_4ad[29] = v46;
                    if (v46 != 0) {
                        v48 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        v49 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v50 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint32_u *)&local_4ad[29] = *(uint32_u *)(*(uint64_u *)&local_48c[12] + 4);
                        v48 = 0;
                        v49 = v14;
                        v50 = v44;
                    }
                    v5 = *(float_u *)&local_3e0[8];
                    if (v5 > 0.0f) {
                        v51 = 1;
                        v14 = (v14 & 0xffffffffffffff00) | 1;
                    } else {
                        v47 = v50;
                        v51 = v48;
                        v14 = v49;
                        v5 = *(float_u *)(*(uint64_u *)&local_48c[12] + 8);
                    }
                    v44 = v47;
                } else {
                    *(uint32_u *)local_48c = *(uint32_u *)local_43c;
                    v51 = 1;
                    v14 = (v14 & 0xffffffffffffff00) | 1;
                }
                if (v21 < 8) {
                    v52 = *(uint64_u *)&local_4ad[5];
                    a2 = *(ptr_u *)&local_3f0[8];
                } else {
                    if ((uint8_t)v44 != 0) {
                        v53 = *(uint64_u *)&local_4ad[5];
                        a2 = *(ptr_u *)&local_3f0[8];
                        *(uint64_u *)&local_4ad[5] = (v53 & 1) != 0 ? 1 : (uint32_t)v51;
                        goto continue_b57;
                    }
                    v54 = *(uint64_u *)local_378;
                    v55 = v54 & 0xffffffffff;
                    if (v55 != 0x5455504e49 && (v54 & 0xffffffffffff) != 0x4e4f49544341) {
                        if (((v55 != 0x5f50494c42) & ((v54 & 0xfffffffffff7) != 0x5f50494c4244)) != 0) {
                            v56 = *(uint64_u *)&local_4ad[5];
                            a2 = *(ptr_u *)&local_3f0[8];
                            *(uint64_u *)&local_4ad[5] = (v56 & 1) != 0 ? 1 : (uint32_t)v51;
                            goto continue_b57;
                        }
                    }
                    v57 = *(uint32_u *)&local_48c[24];
                    *(ptr_u *)local_400 = local_378;
                    v58 = a5;
                    *(uint64_u *)&local_400[8] = 0;
                    *(uint32_u *)local_3f0 = v23;
                    *(uint8_t *)&local_3f0[4] = v58;
                    v59 = sub_144dd1900(local_3f0, 4, v57);
                    v60 = ((int32_t (*)(FD_ANYARGS))sub_144db6ef0)(*(uint32_u *)&local_428[28], 4);
                    v61 = (struct s_141561fb0_36 *)a6;
                    *(uint32_u *)&local_3e0[96] = 0;
                    v62 = (uint32_t)v60 - *(uint64_u *)&local_4ad[21];
                    v63 = v61->f0x0_64;
                    v64 = v61->f0x8_64;
                    if (v63 == 0) {
                        ((fn_t)v64)(v62, (uint32_t)v59, local_400, local_3e0);
                    } else {
                        ((fn_t)v64)(v63, v62, (uint32_t)v59, local_400, local_3e0);
                    }
                    v65 = *(uint32_u *)&local_3e0[96];
                    if (v65 == 0) {
                        *(uint32_u *)&local_48c[24] = *(uint32_u *)&local_48c[24] + 1;
                        v66 = *(uint64_u *)&local_4ad[5];
                        a2 = *(ptr_u *)&local_3f0[8];
                        *(uint64_u *)&local_4ad[5] = (v66 & 1) != 0 ? 1 : (uint32_t)v51;
                        goto continue_b57;
                    }
                    v67 = (int64_t)v65 << 2;
                    v68 = 0;
                    do {
                        sub_14011ad00(((struct s_1408a0000_0 *)(local_428)), ((void *)("~%d~")), *(uint32_u *)(local_4f8 + v68 + 280));
                        v68 = v68 + 4;
                    } while (v67 != v68);
                    *(uint32_u *)&local_48c[24] = *(uint32_u *)&local_48c[24] + 1;
                    v52 = *(uint64_u *)&local_4ad[5];
                    a2 = *(ptr_u *)&local_3f0[8];
                }
                *(uint64_u *)&local_4ad[5] = (v52 & 1) != 0 ? 1 : (uint32_t)v51;
                goto continue_b57;
            L_1415625ad:
                v69 = *(uint64_u *)&local_48c[44];
                v70 = (uint32_t)v69 & 1;
                sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)((v69 & 1) != 0 ? (uint64_t)"</b>" : (uint64_t)"<b>")));
                v71 = *(uint64_u *)&local_4ad[21];
                *(uint64_u *)&local_48c[44] = v69 ^ 1;
                *(uint64_u *)&local_4ad[21] = v70 + v71 + 3;
                v25 = (v70 & 0xffffffffffffff00) | 1;
                v26 = *(uint64_u *)&local_4ad[5];
            L_b56:
                *(uint64_u *)&local_4ad[5] = (v26 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v25;
            }
        } else {
            if (__builtin_expect(!!(((uint8_t)v14 & (uint8_t)v15) == 1), 1)) {
                v72 = sub_144db6ef0(*(uint32_u *)&local_428[28]);
                v73 = (double)*(float_u *)(*(uint64_u *)&local_48c[12] + 12);
                v74 = *(uint32_u *)local_48c;
                v75 = *(uint32_u *)&local_4ad[29];
                v76 = f32_to_i32_trunc(v5);
                *(uint64_u *)&local_48c[4] = (uint32_t)v72;
                v77 = (v74 >> 16) & 0xff;
                v78 = v74 & 0xff;
                v79 = (v74 >> 8) & 0xff;
                v80 = ((uint64_t)(sub_144da8040(1, v75)));
                v13 = (struct s_141561fb0_34 *)a7;
                v15 = ((uint64_t)v16 & 0xffffffffffffff00) | *(uint8_t *)&local_4ad[20];
                sub_14011ad00(((struct s_1408a0000_0 *)(local_428)), ((void *)("%s<FONT FACE = '%s' SIZE = '%d' COLOR = '#%02X%02X%02X' LETTERSPACING = '%f' KERNING = '0'>")), (*(uint8_t *)&local_48c[68] & 1) != 0 ? (uint64_t)"</FONT>" : (uint64_t)&g_14678d1bb, v80, v76, v78, v79, v77, v73);
                v81 = (uint32_t)sub_144db6ef0(*(uint32_u *)&local_428[28]);
                *(uint64_u *)&local_4ad[21] = *(uint64_u *)&local_4ad[21] - *(uint64_u *)&local_48c[4] + v81;
                *(uint64_u *)&local_48c[68] = (v81 & 0xffffffffffffff00) | 1;
                v14 = 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_144042860((uint8_t)*(uint64_u *)&local_48c[60] & 1) == 0), 0)) {
                *(uint32_u *)&local_48c[4] = 0;
                a2 = v16;
            } else {
                v82 = sub_144db6ef0(*(uint32_u *)&local_428[28]);
                if (v16 == NULL) {
                    v17 = strlen(a2);
                }
                sub_144f8dc40(((struct s_1408a0000_0 *)(local_428)), a2, (uint32_t)v17);
                v83 = *(uint32_u *)&local_4ad[1];
                if (v83 == 0) {
                    *(uint32_u *)&local_48c[4] = 0;
                    *(uint32_u *)&local_4ad[1] = 0;
                } else {
                    v84 = (void *)((int32_t)v82 + *(uint64_u *)local_428);
                    v85 = v17 + 1;
                    if (v83 != 1) {
                        sub_1440428a0(v84, ((struct s_14004d9c0_0 *)(v84)), v85);
                        *(uint32_u *)&local_4ad[1] = 2;
                    } else {
                        sub_140b853a0(v84, ((struct s_14004d9c0_0 *)(v84)), v85);
                        *(uint32_u *)&local_4ad[1] = 1;
                    }
                    *(uint32_u *)&local_48c[4] = 0;
                }
                a2 = v16;
            }
        }
    continue_b57:
        if (a2 == NULL) break;
    }
    v86 = (uint8_t)v15 ^ 1;
    *(uint64_u *)&local_48c[52] = (*(uint8_t *)&local_48c[68] & 1) != 0 ? (uint64_t)"</FONT>" : *(uint64_u *)&local_48c[52];
    v87 = (uint32_t)((v15 & 0xffffffffffffff00) | v86);
    v88 = *(uint64_u *)&local_4ad[5];
    v89 = (v87 & 0xffffffffffffff00) | (v86 & v88);
    if ((uint8_t)v15 != 1 || (v88 & 1) == 0) {
        sub_1451c4210(((struct s_1408a0000_0 *)(local_428)));
        return v89;
    }
    if ((*(uint8_t *)&local_48c[44] & 1) != 0) {
        sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)("</b>")));
    }
    if ((*(uint8_t *)&local_48c[36] & 1) != 0) {
        sub_144f8dc00(((struct s_1408a0000_0 *)(local_428)), ((void *)("</i>")));
    }
    sub_14089ffb0(((struct s_1408a0000_0 *)(local_428)), &local_278);
    v90 = ((struct s_141561fb0_39 *)(*(ptr_u *)&local_48c[12]));
    *(uint8_t *)local_378 = 0;
    sub_1420a90c0(local_378, __noarg, v90->f0x14_32, v90->f0x18_32, v90->f0x1c_32, (double)v90->f0x10_f32, *(uint64_u *)(g_146568bb0 + ((int64_t)(int32_t)v90->f0x20_32 << 3)));
    sub_14089ffb0(((struct s_1408a0000_0 *)(local_428)), local_378);
    v91 = sub_14221f5b0(local_378);
    v92 = *(uint64_u *)&local_48c[28];
    v93 = v92 < 1;
    if ((v93 | ((int32_t)v13->f0xf0_32 < v92)) == 0) {
        v94 = 0;
        do {
            v95 = ((char *)((void *)v13)) + (v94 << 2);
            v96 = *(uint32_u *)v95;
            *(uint16_u *)v95 = (-(int32_t)((uint16_t)v96 == 0) | v96) + (uint32_t)v91;
            v97 = ((char *)(v95)) + 2;
            v98 = *(uint16_u *)v97;
            if (v98 != 0xffff) {
                *(uint16_u *)v97 = v98 + (uint32_t)v91;
            }
            v94 = v94 + 1;
        } while ((uint32_t)v92 != v94);
    }
    sub_14011ad00(((struct s_1408a0000_0 *)(local_428)), ((void *)("%s</P></TEXTFORMAT></FONT>")), *(uint64_u *)&local_48c[52]);
    v99 = sub_14221f5b0(&local_278);
    v89 = (v87 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((((int32_t)v13->f0xf0_32 < v92) | v93) != 0), 1)) {
        sub_1451c4210(((struct s_1408a0000_0 *)(local_428)));
        return v89;
    }
    v100 = *(uint32_u *)&local_428[28];
    v101 = 0;
    do {
        v102 = ((char *)((void *)v13)) + (v101 << 2);
        v103 = ((char *)(v102)) + 2;
        v104 = *(uint16_u *)v103;
        if (v104 == 0xffff) {
            v105 = sub_144db6ef0(v100);
        } else {
            v105 = v104 + (uint32_t)v99;
        }
        *(uint16_u *)v103 = v105;
        *(uint16_u *)v102 = *(uint16_u *)v102 + (uint16_t)v99;
        v101 = v101 + 1;
    } while ((uint32_t)v92 != v101);
    sub_1451c4210(((struct s_1408a0000_0 *)(local_428)));
    return v89;
}
