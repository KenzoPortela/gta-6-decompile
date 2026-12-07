#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/system/system_140271360.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/system/system_14238f500.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3a80.h"
#include "americas/src/sub_story/game/system/system_1427f3b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3f10.h"
#include "americas/src/sub_story/game/system/system_1427f4030.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4050.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_140b19020(void)
{
    sub_140bbaf50(((struct s_1403da910_40 *)(*(uint64_u *)&g_1474fc248)));
    sub_140b19050(((struct s_140b19050_0 *)(*(uint64_u *)&g_1474f8aa8)));
    return 1;
}

void sub_140b19050(struct s_140b19050_0 *a1)
{
    struct s_140b19050_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_140b19050_33 *v3;
    struct s_140b19050_34 *v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_14ab760c8;
    v3 = (struct s_140b19050_33 *)sub_140b19180(v1);
    if (v3 == NULL) {
        local_28 = 0;
        local_30 = 0;
        v3 = NULL;
        v4 = (uint64_t)&local_28;
        v5 = (uint64_t)&local_30;
    } else {
        v6 = (struct s_140b19050_34 *)v3->f0x78_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x28_64;
        }
        local_28 = v7;
        local_30 = (uint64_t)v6;
        v4 = (uint64_t)&local_28;
        v5 = (uint64_t)&local_30;
    }
    sub_140b19100(v1->f0x9c_32, v3, ((void *)(v4)), ((void *)(v5)));
    sub_140b19260(a1, &local_20, v1, ((struct s_140b19260_3 *)(local_28)), local_30, v2);
    a1->f0x3c_64 = local_20;
    return;
}

int8_t sub_140b19100(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_140b19100_32 *v1;
    struct s_140b19100_33 *v2;
    struct s_140b19100_34 *v3;
    uint64_t v4, v5;

    if (a2 == NULL || *(uint64_u *)&g_14ab760c8 == 0) {
        return 0;
    }
    v1 = (struct s_140b19100_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b19100_33 *)sub_140b1c590(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140b19100_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x28_64;
    }
    *(uint64_u *)a3 = v4;
    v5 = v2->f0x28_64;
    *(uint64_u *)a4 = v5;
    return (v5 != 0) & (*(uint64_u *)a3 != 0);
}

void *sub_140b19180(struct s_140b19180_0 *a1)
{
    uint32_t v1, v3;
    struct s_140b19180_32 *v2;
    struct s_140b19180_33 *v4, *v5;
    void *v6;
    struct s_140b19180_34 *v7;
    struct s_140b19180_35 *v8;
    struct s_140b19180_36 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140b19180_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_140b19180_33 *)v2->f0x88_64;
        v5 = v4 != NULL ? v4 : (struct s_140b19180_33 *)&g_14abb6900;
        if (v5->f0x0_64 == 0 || v5->f0x8_64 == 0) {
            v3 = v1;
        } else {
            v6 = (void *)sub_140c59a30(v1, v5);
            if (v6 != NULL) {
                return v6;
            }
            v3 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_140b19180_34 *)sub_1450ab0d0(v3);
    if (v7 == NULL) {
        return NULL;
    }
    v8 = (struct s_140b19180_35 *)sub_140b19220(v3);
    if (v8->f0x0_64 == 0 || v8->f0x8_64 == 0) {
        return NULL;
    }
    v9 = (struct s_140b19180_36 *)v7->f0x10_64;
    return sub_140c59a70(v9->f0x60_32, ((void *)(v9->f0x68_64)), v8);
}

uint64_t sub_140b19220(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450ab0d0(a1)));
    if (v1 == 0) {
        return (uint64_t)&g_14abb6900;
    }
    return ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)(v1 + 400)))->vf30()));
}

void *class_1466315c0::vf30()
{
    return ((char *)((void *)this)) + 680;
}

void sub_140b19260(struct s_140b19260_0 *a1, void *a2, struct s_140b19260_2 *a3, struct s_140b19260_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v40, *v62;
    uint128_t v2, v3, v29, v30, v32, v33, v34, v36, v37, v44, v53, v63, v64;
    uint32_t v4, v11, v21, v25, v26;
    struct s_140b19260_32 *v5;
    struct s_140b19260_33 *v6;
    struct s_140b19260_34 *v7;
    struct s_140b19260_35 *v8;
    struct s_140b19260_36 *v9;
    uint8_t v10, v15, v39;
    struct s_140b19260_37 *v12;
    struct s_140b19260_47 *v13;
    struct s_140b19260_48 *v14;
    uint64_t v16, v17, v22, v27, v28, v41;
    struct s_140b19260_38 *v18;
    struct s_140b19260_39 *v19;
    struct s_140b19260_40 *v20;
    struct s_140b19260_42 *v23;
    struct s_144fa0c80_0 *v24;
    float v31, v35, v38, v43, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58;
    struct s_140b19260_41 *v42;
    struct s_140b19260_43 *v59;
    struct s_140b19260_44 *v60;
    struct s_140b19260_45 *v61;
    uint8_t local_fc[12];
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    sub_144ec8b40();
    v1 = (void *)sub_140cab810();
    a1->f0x88_64 = 0x3f0000003f000000;
    if ((uint8_t)sub_140b1c5d0(a1, 1, &local_ec) == 0) {
        if ((uint8_t)sub_140b1c5d0(a1, 2, local_fc) == 0) {
            *(uint32_u *)local_e8 = 0;
            *(uint32_u *)local_d8 = 0;
            *(ptr_u *)&local_d8[24] = v1;
            v2 = a1->f0x3c_64;
            VCALL(v1, 6)(v1, local_e8, local_d8);
            v3 = v_fadd32x4((uint128_t)a1->f0x88_64, v_fdiv32x4(v2, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)*(uint32_u *)local_e8, *(uint32_u *)local_d8, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
            *(uint64_u *)local_d8 = v3;
            v4 = a3->f0x9c_32;
            v5 = (struct s_140b19260_32 *)sub_144da6540(v4);
            *(ptr_u *)&local_d8[16] = v5;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_140b19260_33 *)v5->f0x10b8_64;
            }
            v7 = (struct s_140b19260_34 *)sub_144da6540(v4);
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_140b19260_35 *)v7->f0x10c8_64;
            }
            v9 = (struct s_140b19260_36 *)sub_14048d720(a3);
            *(ptr_u *)&local_fc[4] = v8;
            if (v6 == NULL) {
                v10 = 0;
            } else if ((v6->f0x14_8 & 8) != 0) {
                if ((uint8_t)sub_14501bbd0(v8->f0xfc0_32, v8->f0x1010_8) == 0) {
                    v10 = 0;
                } else if ((uint8_t)sub_143521c80(a3, ((struct s_1400b2bd0_32 *)(a5)), 0) != 0) {
                    v10 = 0;
                } else if ((uint8_t)sub_143508040(a3) == 0) {
                    v10 = 1;
                } else {
                    v11 = a3->f0x9c_32;
                    v12 = (struct s_140b19260_37 *)sub_144fa1860(v11);
                    if (v12 == NULL) {
                        v10 = 0;
                    } else {
                        v10 = v12->f0xe58_8 >> 1;
                    }
                    v13 = (struct s_140b19260_47 *)sub_144da6540(v11);
                    if (v13 != NULL) {
                        v14 = (struct s_140b19260_48 *)v13->f0x10a8_64;
                        if (v14 != NULL) {
                            v15 = v14->f0xcb2_8;
                            if ((v15 & 4) != 0) {
                                v10 = 1;
                            } else {
                                v10 = (v15 & 8) == 0 ? (uint32_t)v10 : 1;
                            }
                        }
                    }
                    v16 = sub_144f3aef0(v11);
                    if (v16 != 0) {
                        v17 = sub_1450e52e0(((void *)(v16 + 16)), 45);
                        v10 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v17, 45)   > 999 ? (uint32_t)v10 : 1;
                    }
                }
            } else {
                v10 = 0;
            }
            v18 = (struct s_140b19260_38 *)a6;
            *(ptr_u *)&local_d8[8] = a4;
            if (a4 != NULL) {
                v19 = (struct s_140b19260_39 *)a4->f0x10_64;
                if ((v19->f0x34e_8 & 2) != 0) {
                    a1->f0x88_64 = v19->f0x24c_64;
                    goto L_b36;
                }
            }
            if (v9 == NULL || (v9->f0x5d9_8 & 1) == 0) {
                if ((v10 & 1) != 0) {
                    v20 = ((struct s_14012abe0_0 *)(*(ptr_u *)&local_fc[4]));
                    local_b8 = 0;
                    v21 = v20->f0xfc0_32;
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) {
                            v24 = NULL;
                        } else {
                            v25 = v23->f0x30_32;
                            v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                            v24 = (struct s_144fa0c80_0 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0);
                        }
                    } else {
                        v24 = NULL;
                    }
                    sub_144fa0c80(v24, &local_b8, a3, 0);
                    sub_1427f3a80(&local_b8, ((char *)((void *)a1)) + 136);
                    a1->f0xce_16 = 1;
                    v27 = a1->f0x88_64;
                    v28 = a1->f0xb8_64;
                    v29 = v_fsub32x4((uint128_t)v28, (uint128_t)v27);
                    v30 = v_fmul32x4(v29, v29);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.010000001f)) {
                        a1->f0xb8_64 = v27;
                    } else {
                        v31 = *(float_u *)&g_14abbef4c * 15.0f;
                        v32 = v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 1, 1, 3, 3);
                        if (!(v31 > 0.0f)) {
                            v33 = v28;
                        } else {
                            v34 = v_select32x4(insert128((uint128_t)v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v27)), 0, 32), (uint128_t)v28, (uint128_t)v27);
                            v35 = f32_fma(v31, as_f32((uint32_t)v27) - as_f32((uint32_t)v28), as_f32((uint32_t)v28));
                            if (as_f32((uint32_t)v27) > as_f32((uint32_t)v28)) {
                                v36 = v27;
                            } else {
                                v36 = v28;
                            }
                            v37 = v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 1, 1, 3, 3);
                            v33 = v_select32x4(insert128((uint128_t)v27, (uint32_t)-(int32_t)(v35 < as_f32((uint32_t)v34)), 0, 32), v34, insert128(v36, as_u32(f32_min_x86(as_f32((uint32_t)v36), v35)), 0, 32));
                            a1->f0xb8_32 = v33;
                            v38 = f32_fma(v31, as_f32((uint32_t)v37) - as_f32((uint32_t)v32), as_f32((uint32_t)v32));
                            if (!(as_f32((uint32_t)v37) > as_f32((uint32_t)v32))) {
                                v32 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 < as_f32((uint32_t)v37)), 0, 32), v37, insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v38)), 0, 32));
                            } else {
                                v32 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 < as_f32((uint32_t)v32)), 0, 32), v32, insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), v38)), 0, 32));
                            }
                        }
                        a1->f0xbc_32 = v32;
                        a1->f0x88_32 = v33;
                        a1->f0x8c_32 = v32;
                    }
                    if ((uint8_t)sub_140271360(a1) != 0) goto L_b68;
                    v39 = 1;
                    goto L_b67;
                }
                v40 = (void *)a5;
                if (v40 != NULL) {
                    if ((uint8_t)sub_1450e1330(v40, 7) == 0) {
                        v41 = sub_1450e1330(v40, 107);
                        if (*(uint64_u *)&local_fc[4] == 0 || v18 != NULL || (uint8_t)v41 == 0) goto L_b43;
                    } else if (*(uint64_u *)&local_fc[4] == 0) goto L_b43;
                    v42 = ((struct s_14048b700_56 *)(*(ptr_u *)&local_fc[4]));
                    if ((uint8_t)sub_14501bbd0(v42->f0xfc0_32, v42->f0x1010_8) != 0) {
                        local_88 = *(uint128_t *)(((char *)((void *)v42)) + 5104);
                        sub_1427f3a80(&local_88, ((char *)((void *)a1)) + 136);
                        goto L_b36;
                    }
                    v43 = a1->f0x88_f32;
                    v44 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
                    if (as_f32((uint32_t)v3) >= v43 + -0.001f) {
                        if (v43 + 0.001f >= as_f32((uint32_t)v3)) {
                            v45 = a1->f0x8c_f32;
                            if (as_f32((uint32_t)v44) >= v45 + -0.001f) {
                                if (v45 + 0.001f >= as_f32((uint32_t)v44)) goto L_b36;
                            }
                        }
                    }
                    v46 = *(float_u *)&g_14abbef4c * 9.9f;
                    if (!(v46 > 0.0f)) {
                        a1->f0x88_32 = v3;
                    } else {
                        v47 = f32_min_x86(as_f32((uint32_t)v3), v43);
                        v48 = f32_fma(v46, v43 - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
                        a1->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v48 < v47), insert128(v3, as_u32(v47), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v43, as_f32((uint32_t)v3)), v48)));
                        v49 = a1->f0x8c_f32;
                        v50 = f32_fma(v46, v49 - as_f32((uint32_t)v44), as_f32((uint32_t)v44));
                        if (!(v49 > as_f32((uint32_t)v44))) {
                            v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < v49), (uint128_t)as_u32(v49), insert128(v44, as_u32(f32_min_x86(as_f32((uint32_t)v44), v50)), 0, 32));
                        } else {
                            v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v50 < as_f32((uint32_t)v44)), v44, (uint128_t)as_u32(f32_min_x86(v49, v50)));
                        }
                    }
                    a1->f0x8c_32 = v44;
                    goto L_b36;
                }
            L_b43:
                if (a1->f0xce_8 == 1) {
                    a1->f0xcf_8 = 1;
                    v51 = *(float_u *)&g_14abbef4c * 15.0f;
                    v52 = a1->f0xb8_f32;
                    if (!(v51 > 0.0f)) {
                        v53 = (uint128_t)as_u32(v52);
                        v54 = a1->f0xbc_f32;
                    } else {
                        v55 = f32_min_x86(v52, 0.5f);
                        v56 = f32_fma(v51, 0.5f - v52, v52);
                        v53 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v56 < v55), 0, 32), (uint128_t)as_u32(v55), insert128(0x3f000000, as_u32(f32_min_x86(f32_max_x86(0.5f, v52), v56)), 0, 32));
                        a1->f0xb8_32 = v53;
                        v57 = a1->f0xbc_f32;
                        v58 = f32_fma(v51, 0.5f - v57, v57);
                        if (!(0.5f > v57)) {
                            v54 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v58 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)as_u32(f32_min_x86(v57, v58))));
                        } else {
                            v54 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v58 < v57), 0, 32), (uint128_t)as_u32(v57), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v58)), 0, 32)));
                        }
                    }
                    a1->f0xbc_f32 = v54;
                    a1->f0x88_32 = v53;
                    a1->f0x8c_f32 = v54;
                    if (as_f32((uint32_t)v53) >= 0.49f) {
                        if (0.51f >= as_f32((uint32_t)v53) && v54 >= 0.49f && 0.51f >= v54) {
                            a1->f0xce_16 = 0;
                        }
                    }
                }
            } else if ((uint8_t)sub_141a483d0(v9, local_e8) != 0) {
                local_78 = *(uint128_t *)local_e8;
                sub_1427f3a80(&local_78, ((char *)((void *)a1)) + 136);
            }
        L_b36:
            if ((uint8_t)sub_140271360(a1) != 0) {
                v39 = 0;
            L_b67:
                sub_14238f500(sub_14103b9f0(), v39);
            }
        L_b68:
            if (*(uint64_u *)&local_d8[16] != 0) {
                sub_1427f3b30(a1, local_e8, a3, *(uint64_u *)&local_d8[8], ((uint64_t)(local_d8)));
                a1->f0x88_64 = *(uint64_u *)local_e8;
                sub_1427f3f10(&local_a0, a3);
                a1->f0x88_64 = v_fadd32x4((uint128_t)local_a0, (uint128_t)a1->f0x88_64);
                sub_1427f4030(local_e8, a3);
                a1->f0x88_64 = v_fadd32x4((uint128_t)a1->f0x88_64, (uint128_t)*(uint64_u *)local_e8);
            }
            if (v18 == NULL) {
                v1 = *(ptr_u *)&local_d8[24];
            } else if (sub_14518cf10(v18->f0x9c_32) == 0) {
                v1 = *(ptr_u *)&local_d8[24];
            } else {
                v59 = (struct s_140b19260_43 *)sub_144f3a1d0(a3->f0x9c_32);
                if (v59 == NULL) {
                    v1 = *(ptr_u *)&local_d8[24];
                } else {
                    v60 = (struct s_140b19260_44 *)sub_144f3f430(((struct s_1400016d0_33 *)(v59->f0x1420_64)), v59->f0x14c0_32);
                    if (v60 == NULL) {
                        v1 = *(ptr_u *)&local_d8[24];
                    } else {
                        v61 = (struct s_140b19260_45 *)VCALL(v60, 25)(v60);
                        v62 = (void *)VCALL(v60, 26)(v60);
                        if (v61 == NULL || (*(uint8_t *)(v61->f0x10_64 + 846) & 2) == 0) {
                            if (v62 != NULL) {
                                if ((uint8_t)sub_1450e1330(v62, 7) != 0) {
                                    v1 = *(ptr_u *)&local_d8[24];
                                    goto L_b80;
                                }
                            }
                            sub_1427f4050(local_98, v60);
                            sub_1427f3a80(local_98, ((char *)((void *)a1)) + 136);
                            v1 = *(ptr_u *)&local_d8[24];
                        } else {
                            v1 = *(ptr_u *)&local_d8[24];
                        }
                    }
                }
            }
        } else {
            a1->f0x8c_32 = *(uint32_u *)local_fc;
        }
    } else {
        a1->f0x88_32 = local_ec;
        if ((uint8_t)sub_140b1c5d0(a1, 2, local_fc) != 0) {
            a1->f0x8c_32 = *(uint32_u *)local_fc;
        }
    }
L_b80:
    *(uint32_u *)local_e8 = 0;
    *(uint32_u *)local_d8 = 0;
    v63 = v_fadd32x4((uint128_t)a1->f0x88_64, u128(0xbf000000bf000000, 0xbf000000bf000000));
    VCALL(v1, 6)(v1, local_e8, local_d8);
    v64 = v_fmul32x4(v63, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)*(uint32_u *)local_e8, (uint128_t)*(uint32_u *)local_d8, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    *(uint64_u *)a2 = v64;
    if ((v_sext32to64x2((uint64_t)v_sgt32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        *(uint64_u *)a2 = 0;
    }
    return;
}
