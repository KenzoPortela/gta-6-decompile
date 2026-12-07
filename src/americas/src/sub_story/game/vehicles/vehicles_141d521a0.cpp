#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d521a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a3d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/animation/animation_1418dc340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/task/ai_1436fd470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

void class_1464d5330::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_140079270_0 *v1;

    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->vf71(a2, a3);
    a2->f0xaf_8 = 0;
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
            sub_1418dc4b0(((struct s_140001440_32 *)(*(uint64_u *)a3)));
        }
    }
    if (*(uint8_t *)&g_148efed88 == 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2480)), 0xde4a4ee6, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

uint64_t class_1464d5d70::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_141d52220_32 *v1;
    uint8_t v2, v13, v21, v22, v28, v30, v31, v32, v45, v90, v91;
    uint64_t v3, v10, v11, v12, v16, v23, v25, v33, v34, v42;
    struct s_141d52220_33 *v4;
    struct s_141d52220_34 *v5;
    uint128_t v6, v35, v36, v37, v38, v39, v40, v41, v43, v44, v48, v50, v51, v52, v53, v54, v55, v56,
        v57, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86;
    struct s_141d52220_35 *v7;
    struct s_141d52220_36 *v8;
    uint32_t v9, v15, v17, v18, v19, v20, v49, v59, v92;
    struct s_1406035a0_0 *v14;
    int32_t v24, v47;
    void *v26, *v27, *v46;
    struct s_141d52220_37 *v29;
    bool v58, v66;
    float v71;
    struct class_146194cc0 *v72;
    struct s_141d52220_38 *v73;
    struct s_143859f00_2 *v74;
    struct s_141d52220_39 *v87;
    struct class_146194cc0 *v88;
    struct s_141d52220_40 *v89;
    uint8_t local_295[9];
    uint8_t local_28c[12];
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[64];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_141d52220_32 *)sub_144fa4640(this->f0x58_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint8_t *)local_295 = 0;
    if (v1->f0x30_8 != 2) {
        v2 = 0;
        v3 = (uint64_t)v1;
    } else {
        v3 = sub_140101200(v1->f0x9c_32, local_295);
        v2 = (uint8_t)v3 == 0 ? (uint32_t)*(uint8_t *)local_295 : 1;
    }
    if (a2->f0xb0_8 != 0 || (v2 & 1) != 0 || (this->f0x9a4_8 & 8) != 0) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        v5 = (struct s_141d52220_34 *)sub_144e63d10(v4->f0x9c_32);
        a2->f0x16c_8 = 1;
        a2->f0xaf_8 = 0;
        v6 = sub_140101490(v4->f0x9c_32, v1);
        this->f0x9a4_8 = this->f0x9a4_8 & 0xfe;
        if (v1->f0x30_8 == 2) {
            if ((uint8_t)(v1->f0xfa_8 - 9) >= 3) {
                *(uint64_u *)&a2->f0xe0_32 = 0x3fc0000000000000;
                *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3f000000;
            }
            v7 = (struct s_141d52220_35 *)sub_144da6540(v4->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_141d52220_36 *)v7->f0x10a0_64;
                if (v8 != NULL) {
                    v9 = v8->f0x25c0_32;
                    *(ptr_u *)&local_28c[4] = v8;
                    *(uint32_u *)&local_295[5] = v8->f0x25c4_32;
                    goto L_b15;
                }
            }
            *(uint64_u *)&local_28c[4] = 0;
            *(uint32_u *)&local_295[5] = 0xffffffff;
            v9 = 0xffffffff;
        L_b15:
            v10 = sub_141ac7e10(v4, v1, v9, 0);
            v11 = (uint32_t)v10;
            v12 = this->vt->vf163(this);
            this->f0x9a4_8 = (this->f0x9a4_8 & 0xf7) | (((uint8_t)v12 & (uint8_t)v10) << 3);
            a2->f0x10c_32 = 0x3ecccccd;
            a2->f0xb4_32 = v6;
            a2->f0x1b8_8 = a2->f0x1b8_8 | 0x80;
            v13 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this);
            sub_143856830(local_28c, v4, v1, (uint8_t)v10, v13);
            v14 = (struct s_1406035a0_0 *)sub_144eb3780(v1->f0x9c_32);
            *(uint32_u *)&local_295[1] = v9;
            if (v14 == NULL) {
                v15 = *(uint32_u *)local_28c;
                a2->f0x78_32 = v15;
                v16 = v15;
            } else if ((uint8_t)sub_1406035a0(v14, v4, 0, 0) == 0) {
                v17 = *(uint32_u *)local_28c;
                a2->f0x78_32 = v17;
                v16 = v17;
            } else if ((uint8_t)sub_1453b65a0(v1, 0) == 0) {
                v18 = *(uint32_u *)local_28c;
                a2->f0x78_32 = v18;
                v16 = v18;
            } else if ((uint8_t)sub_143840460(((uint64_t)(v4)), v1, v9, 1) == 0) {
                v19 = *(uint32_u *)local_28c;
                a2->f0x78_32 = v19;
                v16 = v19;
            } else {
                v20 = *(uint32_u *)local_28c;
                if (v20 == 0) {
                    sub_14059ed00(((struct s_140026270_2 *)(local_118)), 0xbf81da9d);
                    v16 = ((uint64_t)(sub_140fea6e0(((void *)("~1~")), 1, local_118)));
                } else {
                    sub_14059ed00(((struct s_140026270_2 *)(local_f8)), v20);
                    sub_14059ed00(((struct s_140026270_2 *)(local_108)), 0xbf81da9d);
                    v16 = ((uint64_t)(sub_140fea6e0(((void *)("~1~~2~")), 2, local_108, local_f8)));
                    v11 = (uint64_t)local_f8;
                }
                v9 = *(uint32_u *)&local_295[1];
                a2->f0xb8_64 = v16;
            }
            this->f0x9a4_8 = this->f0x9a4_8 & 0xfb;
            if ((v2 & 1) != 0) {
                v21 = *(uint8_t *)local_295;
                v22 = v21;
                if (v21 != 0) {
                    v11 = 0;
                } else {
                    v23 = sub_140d0c870();
                    if (v23 == 0) {
                        v11 = 0;
                    } else {
                        sub_1438520a0(local_278, v1->f0x9c_32);
                        v24 = (uint32_t)sub_142ee5d10(*(uint32_u *)local_278);
                        sub_1438520f0(&local_27c);
                        v25 = VCALL(v23, 1)(v23);
                        v22 = (int64_t)sub_142ee6510((uint32_t)v25, local_27c) >= v24;
                        v11 = (uint32_t)v24;
                        v2 = v23;
                    }
                }
                if (v22 == 0) {
                    sub_143d9a380(((struct s_140026270_2 *)(local_128)), (uint32_t)v11);
                    v16 = ((uint64_t)(sub_14059ee90(0xf9f3ebb1, 1, local_128)));
                    v2 = (uint8_t)(uint64_t)local_128;
                    v9 = *(uint32_u *)&local_295[1];
                } else {
                    v9 = *(uint32_u *)&local_295[1];
                    if (*(uint8_t *)local_295 != 1) {
                        sub_143d9a380(((struct s_140026270_2 *)(local_208)), (uint32_t)v11);
                        if (v1->f0xfa_8 != 8) {
                            v26 = (uint8_t)sub_1451bb770(*(uint32_u *)(v1->f0x20_64 + 92)) != 0 ? (void *)&g_1464d62a0 : (void *)&g_1464d62a4;
                        } else {
                            v26 = (void *)&g_1464d629c;
                        }
                        v16 = ((uint64_t)(sub_14059ee90(*(uint32_u *)v26, 1, local_208)));
                    } else {
                        if (v1->f0xfa_8 != 8) {
                            v27 = (uint8_t)sub_1451bb770(*(uint32_u *)(v1->f0x20_64 + 92)) != 0 ? (void *)&g_1464d6294 : (void *)&g_1464d6298;
                        } else {
                            v27 = (void *)&g_1464d6290;
                        }
                        v16 = ((uint64_t)(sub_14059ee90(*(uint32_u *)v27, 0)));
                    }
                }
                a2->f0xb8_64 = v16;
                this->f0x9a4_8 = this->f0x9a4_8 | 4;
            }
            v28 = v1->f0xfa_8;
            if ((uint8_t)(((v16 & 0xffffffffffffff00) | v28) - 12) <= 2) {
                v29 = (struct s_141d52220_37 *)v1->f0x20_64;
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v30 = v29->f0x414_8 >> 7;
                }
                v31 = (v28 < 13) | v30;
                if (v5 == NULL) {
                    v32 = 0;
                } else if (((uint64_t)(sub_1450021f0(v5->f0x234_32, v5->f0xb30_32))) == (uint64_t)v1) {
                    v32 = 1;
                } else {
                    if ((v5->f0xb79_8 & 8) != 0) {
                        v33 = ((uint64_t)(sub_1450021b0(v5->f0x688_64)));
                    } else {
                        v33 = 0;
                    }
                    v32 = v33 == (uint64_t)v1;
                }
                v34 = sub_141960cf0(v1->f0x9c_32);
                v35 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_198, local_278);
                local_1a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_1a8, &local_218);
                if (v31 == 0) {
                    v9 = *(uint32_u *)&local_295[1];
                    *(uint64_u *)&a2->f0xe0_32 = 0xc0a9999a3e4ccccd;
                    *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3e4ccccd3fb33333;
                    if (v32 == 0) {
                        a2->f0x78_32 = 0x172b85a2;
                        a2->f0x110_32 = 0x3fc00000;
                    } else {
                        a2->f0xb4_f32 = as_f32((uint32_t)v6) * 0.5f;
                    }
                } else {
                    v9 = *(uint32_u *)&local_295[1];
                    if (this->f0x990_32 != -1) {
                        v36 = *(uint128_t *)local_278;
                        if (v30 != 0) {
                            a2->f0x78_32 = 0xafcf8d99;
                        }
                        v37 = v_fsub32x4(v36, local_218);
                        a2->f0xb4_32 = 0x40000000;
                        a2->f0x110_32 = 0x40000000;
                        *(uint128_t *)&a2->f0xe0_32 = *(uint128_t *)(((char *)((void *)this)) + 2432);
                        if ((uint8_t)v34 != 0) {
                            a2->f0xb4_32 = 0x3f8ccccd;
                            a2->f0x110_32 = 0x3f8ccccd;
                            v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = rsqrtps(v40);
                            v42 = *(uint128_t *)&a2->f0xe0_32;
                            v43 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fmul32x4(v35, v37)), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            a2->f0xe0_f32 = as_f32((uint32_t)v42) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                            a2->f0xe4_32 = (uint32_t)(v42 >> 32);
                        }
                    }
                }
                this->f0x9a4_8 = this->f0x9a4_8 | 1;
                a2->f0xaf_8 = 0;
                v11 = (uint32_t)v34;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0) {
                v45 = 0;
            } else {
                v46 = ((char *)((void *)v4)) + 112;
                local_1b8 = *(uint128_t *)v46;
                sub_144dc3790(&local_1b8, local_e8);
                v47 = (uint32_t)sub_140d660f0(v1, 0);
                if (v47 < 1) {
                    v45 = 0;
                } else {
                    v48 = *(uint128_t *)local_e8;
                    v49 = 0;
                    v50 = 0;
                    v11 = 0xffffffff;
                    do {
                        if (v49 == (uint32_t)sub_14096c700(v1)) goto continue_b69;
                        if ((uint8_t)sub_145305050(v1, v49) == 0) goto continue_b69;
                        if ((uint8_t)sub_14092e530(v1, v49, 29) == 0) goto continue_b69;
                        sub_1416c7c30(((struct s_14029a420_1 *)(local_278)), v1, v49);
                        v51 = *(uint128_t *)&local_278[48];
                        v52 = v_fsub32x4(v50, v48);
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fsub32x4(v51, v48);
                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                        if (!v58) {
                            v51 = v50;
                        }
                        v50 = v51;
                        v11 = v58 ? v49 : (uint32_t)v11;
                    continue_b69:
                        v59 = v49 + 1;
                        v49 = v59;
                    } while ((uint32_t)v47 != v49);
                    if ((uint32_t)v11 == -1) {
                        v45 = 0;
                    } else {
                        sub_14383adb0(((struct s_140118050_0 *)(local_278)), v1, (uint32_t)v11);
                        v60 = *(uint128_t *)&local_278[48];
                        v61 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                        v62 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                        v63 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                        v64 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        local_1c8 = *(uint128_t *)v46;
                        sub_144dc3790(&local_1c8, &local_138);
                        v65 = local_138;
                        v66 = (uint8_t)sub_14062d540(v4->f0x9c_32, v1, 0, 0) != 0;
                        if (v66 || (uint8_t)(v1->f0xfa_8 - 12) <= 252) {
                            v67 = (uint32_t)v60;
                            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v69 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 2, 2), v63, v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 1, 1), v62, v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v61, v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v64)))), v65);
                            v70 = v_fmul32x4(v69, v69);
                            if (v66) {
                                v71 = 2.25f;
                            } else {
                                v71 = 9.0f;
                            }
                            if (!(v71 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))) {
                                this->f0x994_32 = 0;
                                v11 = 0;
                                a2->f0xaf_8 = v11;
                            } else if ((uint8_t)sub_1436fe0f0(v1->f0x9c_32, v4) == 0) {
                                this->f0x994_32 = 0;
                                v11 = 0;
                                a2->f0xaf_8 = v11;
                            } else {
                                if (this->f0x994_32 == 0) {
                                    this->f0x994_32 = *(uint32_u *)&g_14abbef40;
                                }
                                v72 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
                                v73 = (struct s_141d52220_38 *)v72->vt->vf9(v72);
                                v11 = (v11 & 0xffffffffffffff00) | 1;
                                if (v73->f0x3f8_32 != 1) {
                                    a2->f0xaf_8 = v11;
                                } else if ((uint32_t)sub_144dc06c0(this->f0x994_32) > 2000) {
                                    a2->f0xaf_8 = v11;
                                }
                            }
                        } else {
                            this->f0x994_32 = 0;
                            v11 = 0;
                            a2->f0xaf_8 = v11;
                        }
                        v45 = 1;
                        local_148 = *(uint128_t *)&local_278[48];
                        sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), v1, &local_148, 1);
                        a2->f0x78_32 = 0;
                    }
                }
                v9 = *(uint32_u *)&local_295[1];
            }
            if (((v9 == -1) | v45) == 0) {
                if ((uint8_t)this->sub_1436fe180(v1, v4, v9, (this->f0x9a4_8 & 8) >> 3) != 0) {
                    v74 = ((struct s_140a8a3d0_36 *)(*(ptr_u *)&local_28c[4]));
                    *(v256_u *)local_278 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_278 = 0x3f800000;
                    *(uint32_u *)&local_278[20] = 0x3f800000;
                    *(uint32_u *)&local_278[40] = 0x3f800000;
                    local_280 = 0xffffffff;
                    if ((uint8_t)sub_143859f00(v4, v1, v74, local_278, ((uint64_t)(&local_280)), 0xffffffff, 0) != 0) {
                        v75 = *(uint128_t *)&local_278[48];
                        if ((uint8_t)(v1->f0xfa_8 - 9) >= 3) {
                            if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) == 0) goto L_b98;
                        }
                        if ((uint8_t)sub_144dc0540(v4, 0) == 0) {
                            if ((uint8_t)sub_144f874e0(v4->f0x9c_32) == 0) {
                                local_228 = 0;
                                local_238 = u128(0x3f80000000000000, 0x0);
                                v76 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_158 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
                                if (sub_14195eee0(v1, ((uint64_t)(&local_158)), v9, 9, ((uint64_t)(&local_228)), ((uint64_t)(&local_238)), 0) != 0) {
                                    v78 = local_228;
                                    local_1e8 = local_238;
                                    local_1d8 = v78;
                                    sub_140970570(local_e8, v1, ((struct s_140005a50_0 *)(&local_1d8)), ((struct s_140006c10_32 *)(&local_1e8)));
                                    v75 = *(uint128_t *)&local_e8[48];
                                }
                            }
                        }
                    L_b98:
                        v79 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        v80 = (uint32_t)v75;
                        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v82 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v79))));
                        local_1f8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                        sub_144dc3790(&local_1f8, &local_168);
                        v83 = v_fsub32x4(v82, local_168);
                        v84 = sub_1414e4000(v1, v4, *(uint32_u *)&local_295[5]);
                        v85 = v_fmul32x4(v83, v83);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v84) * as_f32((uint32_t)v84) > as_f32((uint32_t)v86)) {
                            v87 = (struct s_141d52220_39 *)sub_144eb3780(v1->f0x9c_32);
                            if (v87 == NULL || (v87->f0x17_8 & 4) == 0) {
                                if (this->f0x994_32 == 0) {
                                    this->f0x994_32 = *(uint32_u *)&g_14abbef40;
                                }
                                v88 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
                                v89 = (struct s_141d52220_40 *)v88->vt->vf9(v88, v86);
                                v90 = 1;
                                if (v89->f0x3f8_32 != 1) {
                                    a2->f0xaf_8 = v90;
                                } else if ((uint32_t)sub_144dc06c0(this->f0x994_32) > 2000) {
                                    a2->f0xaf_8 = v90;
                                }
                            } else {
                                this->f0x994_32 = 0;
                                v91 = 0;
                                a2->f0xaf_8 = v91;
                            }
                        }
                        v92 = local_280;
                        if (v92 == -1) {
                            local_188 = *(uint128_t *)&local_278[48];
                            sub_14096b6e0(((struct s_1400ff690_0 *)(a2)), v1, &local_188, 1);
                        } else {
                            local_178 = 0;
                            sub_141028f90(((struct s_1400ff690_0 *)(a2)), v1, v92, &local_178);
                        }
                        if ((this->f0x9a4_8 & 8) != 0) {
                            a2->f0x90_32 = 0x3f400000;
                            a2->f0x1c0_32 = 3;
                        }
                    }
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0) {
                sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), ((uint64_t)(local_278)));
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this)   == 0 || a2->f0xaf_8 != 0) {
                this->f0x8a_8 = this->f0x8a_8 & 0x7f;
            } else {
                this->f0x8a_8 = this->f0x8a_8 | 0x80;
                a2->f0x1c0_32 = 1;
            }
        }
        v1 = (struct s_141d52220_32 *)(a2->f0x1b0_64 | 0x400000);
        a2->f0x1b0_64 = (uint64_t)v1;
        if ((this->f0x9a4_8 & 1) != 0) {
            v1 = (struct s_141d52220_32 *)((uint64_t)v1 & 0xffffffffffffd7ff);
            a2->f0x1b0_64 = (uint64_t)v1;
        }
        if ((this->f0xd3_8 & 4) != 0) {
            v1 = (struct s_141d52220_32 *)((uint64_t)v1 | 0x10000);
            a2->f0x1b0_64 = (uint64_t)v1;
        }
    } else {
        a2->f0xaf_8 = 0;
        v1 = (struct s_141d52220_32 *)v3;
    }
    return (uint64_t)v1;
}
