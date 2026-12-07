#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9ed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/script/script_141fbf810.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/audio/audio_1422d3340.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/peds/peds_142847240.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142ab15b0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/renderer/renderer_143759c80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/physics/physics_14488f3a0.h"
#include "americas/src/sub_story/game/audio/audio_144c3c280.h"
#include "americas/src/sub_story/game/audio/audio_144c3c5d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_144c9ed30(void)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;
    struct s_144c9ed30_32 *v5;
    struct s_144c9ed30_33 *v9;

    v1 = *(ptr_u *)&g_14ab44378;
    v2 = *(uint32_u *)&g_14ab44374;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_146716440 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5->f0x98_32 == 4) {
                sub_144c3c670(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14ab44378;
    }
    v6 = *(uint32_u *)&g_14ab44374;
    if (v6 == 0) {
        return;
    }
    v7 = (uint64_t)v6 << 3;
    v8 = 0;
    for (;;) {
        v9 = ((struct class_146707380 *)(*(ptr_u *)(((char *)(v1)) + v8)));
        if (v9->f0x98_32 == 1) {
            sub_144c9edb0(v9);
        }
        v8 = v8 + 8;
        if (v7 == v8) break;
    }
    return;
}

void sub_144c9edb0(struct s_144c9edb0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v17, v57, v59, v60, v61, v64, v65, v66, v67, v71;
    float v5, v16, v55, v56, v58, v62, v68, v69, v70;
    struct s_144c9edb0_32 *v7, *v11, *v19;
    uint64_t v8, v10, v12, v13, v18, v20, v21, v28, v40, v63;
    void *v9, *v22, *v23, *v29, *v30;
    struct s_140662c00_0 *v14;
    struct s_144c9edb0_33 *v15;
    struct s_144c9edb0_35 *v24;
    uint32_t v25, v31, v37, v38, v41, v43, v45;
    struct s_144c9edb0_37 *v26;
    struct s_144c9edb0_38 *v27;
    v256_t v32, v33;
    struct s_1453588a0_0 *v34;
    struct s_144c9edb0_39 *v35;
    struct s_144c9edb0_40 *v36;
    bool v39, v42, v47, v51;
    int64_t v44, v46, v48, v49, v50;
    struct s_144c9edb0_41 *v52;
    struct s_142a919e0_1 *v53;
    struct s_144c9edb0_42 *v54;
    struct s_1414194c0_0 *v72;
    struct s_1411e2830_0 *v73;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[77];
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[77];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
    v5 = a1->f0x40_f32;
    ((void (*)(FD_ANYARGS))sub_142ab15b0)(  &v6);
    if ((a1->f0x88_8 & 0x20) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
        return;
    }
    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v1) - as_f32((uint32_t)v2) - as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), v5)))) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
        return;
    }
    a1->f0x98_32 = 3;
    if (a1->f0xa4_32 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_228);
    v7 = (struct s_144c9edb0_32 *)a1->f0x8_64;
    v8 = v7->f0x48_64;
    v9 = (void *)((int8_t)v7->f0x57_8 < 0 ? (uint64_t)&v7->f0x48_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v9,   &v10);
    v11 = (struct s_144c9edb0_32 *)a1->f0x8_64;
    v12 = v11->f0x38_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v11->f0x47_8 < 0 ? (uint64_t)&v11->f0x38_64 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12),   &v13);
    if ((uint8_t)sub_14375e5f0((uint32_t)v13, (uint32_t)v10) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
        return;
    }
    v14 = (struct s_140662c00_0 *)local_228;
    sub_140662c00(v14, &local_190);
    v15 = (struct s_144c9edb0_33 *)local_190;
    if (v15 != NULL) {
        if ((uint8_t)sub_14488f3a0(((struct s_14488f3a0_0 *)(v15->f0x108_64))) != 0) {
            v16 = *(float_u *)(g_14ab7ec80 + ((uint64_t)*(uint8_t *)&g_14ab7ec8c << 2));
            if (v16 >= 0.0f) {
                sub_1450fcdd0(v14, local_188);
                local_108 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)local_188 + 8) + 64);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_108,   &v17);
                if (as_f32((uint32_t)v17) >= v16 * v16) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
                    return;
                }
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v9,   &v18);
    v19 = (struct s_144c9edb0_32 *)a1->f0x8_64;
    v20 = v19->f0x38_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v19->f0x47_8 < 0 ? (uint64_t)&v19->f0x38_64 : (v20 == 0 ? (uint64_t)&g_14678d1bb : v20),   &v21);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_218))->ctor_4((uint32_t)v21, (uint32_t)v18);
    v22 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_218[8])), ((void *)(__noarg)));
    if (v22 != NULL && *(uint8_t *)v22 != 0) {
        v23 = ((char *)((void *)a1)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v23)), 12) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v23)), local_188);
            v24 = ((struct s_144c9edb0_35 *)(*(ptr_u *)local_188));
            if (v24 != NULL) {
                v25 = *(uint32_u *)(v24->f0x8_64 + 56);
                goto L_b16;
            }
        }
        v26 = (struct s_144c9edb0_37 *)sub_14503fa30(((struct s_1403805c0_0 *)(v23)));
        if (v26 == NULL) {
            v25 = 3;
        } else {
            v25 = ((uint64_t)((uint8_t)sub_144da28f0(v26->f0x9c_32) ^ 1) << 1) + 1;
        }
    L_b16:
        sub_144ec8b40();
        v27 = (struct s_144c9edb0_38 *)sub_1422d3340();
        v28 = v27->f0x8_64;
        v29 = (void *)((int8_t)v27->f0x17_8 < 0 ? (uint64_t)&v27->f0x8_64 : (v28 != 0 ? v28 : (uint64_t)&g_14678d1bb));
        sub_144fc2180(0, v29);
        sub_141fbf810(((struct s_141fbf810_0 *)(local_188)));
        v30 = (void *)sub_14161fd90();
        if (v30 != NULL) {
            sub_142847240(v30, local_208, *(uint32_u *)(a1->f0x8_64 + 88));
            v31 = *(uint32_u *)local_208;
            if (v31 != 0) {
                sub_142a91b50(((struct s_142a91b50_0 *)(local_208)), 2, 0xffffffff, v22, v31, 0xb5ee7624);
                *(uint128_t *)local_188 = *(uint128_t *)local_208;
                sub_14047eb00(((struct s_140008d40_0 *)(local_178)), ((struct s_140008d40_0 *)(local_1f8)));
                v32 = *(v256_u *)&local_1f8[45];
                *(v256_u *)&local_178[16] = *(v256_u *)&local_1f8[16];
                *(v256_u *)&local_178[45] = v32;
                sub_1403c9020(((struct s_140008d40_0 *)(local_1f8)));
                sub_14375a350(&local_21c, 0x1ffff, *(uint32_u *)(a1->f0x8_64 + 88));
                ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)local_188))->vf10(local_21c);
                goto L_b20;
            }
        }
        sub_142a918d0(((struct s_142a918d0_0 *)(local_208)), 2, 0xffffffff, v22);
        *(uint128_t *)local_188 = *(uint128_t *)local_208;
        sub_14047eb00(((struct s_140008d40_0 *)(local_178)), ((struct s_140008d40_0 *)(local_1f8)));
        v33 = *(v256_u *)&local_1f8[45];
        *(v256_u *)&local_178[16] = *(v256_u *)&local_1f8[16];
        *(v256_u *)&local_178[45] = v33;
        sub_1403c9020(((struct s_140008d40_0 *)(local_1f8)));
    L_b20:
        sub_142a91960(((struct s_140036d30_32 *)(local_188)), v25);
        sub_141419f70(((struct s_140361f70_0 *)(local_188)), 512);
        v34 = (struct s_1453588a0_0 *)a1->f0x48_64;
        sub_1453588a0(v34, local_208);
        if ((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_208))) == 0) {
            sub_1453588a0(v34, &local_1a0);
            sub_140cb5060(&local_198, ((struct class_1463cd830 *)(local_1a0)), 0);
            v35 = (struct s_144c9edb0_39 *)local_198;
            if (v35 != NULL) {
                v36 = (struct s_144c9edb0_40 *)v35->f0x108_64;
                if (v36 != NULL) {
                    v37 = *(uint32_u *)&g_14ab45ca8;
                    for (;;) {
                    continue_b24:
                        if ((v37 & 0x1ff0000) == 0) {
                            v38 = atomic_cas32((uint64_t)&g_14ab45ca8, v37, v37 + 1);
                            v39 = v37 == v38;
                            if (v37 == v38) break;
                            v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                        } else {
                            v40 = v37;
                            v41 = atomic_cas32((uint64_t)&g_14ab45ca8, v37, v37 + 256);
                            v42 = v37 == v41;
                            if (v37 != v41) {
                                v37 = v42 ? v40 : (uint64_t)v41;
                                continue;
                            }
                            v43 = ((uint32_t)*(uint64_u *)&g_14ab45cb0 >> 7) & 0xffffff;
                            v44 = *(uint64_u *)&g_14ab45cb0;
                            v45 = v43;
                            while (v45 != 0) {
                                if (v44 < 4294967296) {
                                    pause();
                                    v44 = *(uint64_u *)&g_14ab45cb0;
                                } else {
                                    v46 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                                    v47 = v44 == v46;
                                    v48 = v47 ? v44 : v46;
                                    if (v44 == v48) {
                                        v37 = v40;
                                        goto continue_b24;
                                    }
                                    v44 = v48;
                                }
                                v45 = v45 - 1;
                            }
                            v49 = *(uint64_u *)&g_14ab45cb0;
                            do {
                                *(uint64_u *)local_208 = v49;
                                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_208) {
                                    if ((uint8_t)sub_140006180(&g_14ab45cb0, 1, local_208) != 0) {
                                        v37 = v40;
                                        goto continue_b24;
                                    }
                                }
                                v50 = atomic_cas64((uint64_t)&g_14ab45cb0, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                v51 = v49 == v50;
                                v49 = v51 ? v49 : v50;
                            } while (*(uint64_u *)local_208 != (uint64_t)v49);
                            v37 = v40;
                        }
                    }
                    v52 = (struct s_144c9edb0_41 *)sub_142441340(v36->f0x9c_32);
                    if (v52 == NULL) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                    } else {
                        v53 = (struct s_142a919e0_1 *)v52->f0xc8_64;
                        if (v53 == NULL) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                        } else {
                            sub_142a919e0(((struct s_140068c00_35 *)(local_188)), v53);
                            sub_144ec37c0(local_208);
                            v54 = (struct s_144c9edb0_42 *)sub_1452ccf50(v53);
                            if (v54 == NULL) {
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                            } else {
                                v55 = *(float_u *)(g_14ab7ec90 + ((uint64_t)*(uint8_t *)&g_14ab7ec9c << 2));
                                v56 = *(float_u *)(g_14ab45d20 + ((uint64_t)*(uint8_t *)&g_14ab45d2c << 2));
                                v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v55), (uint128_t)as_u32(v56 * v56), (uint128_t)as_u32(v55 * v55));
                                v58 = 1.0f - v54->f0xb40_f32;
                                if ((v54->f0x320_8 & 1) == 0) {
                                    local_128 = *(uint128_t *)(((char *)((void *)v53)) + 112);
                                    sub_144dc3790(&local_128, &local_118);
                                    v59 = v_fsub32x4(local_118, *(uint128_u *)local_208);
                                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                } else {
                                    v63 = v54->f0xc_64;
                                    v64 = v54->f0x8_32;
                                    v65 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v64, v63, 64, 64), (uint128_t)v63, 0, 2, 5, 7), v64, 0, 1, 2, 4), *(uint128_u *)local_208);
                                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) + v54->f0x2b0_f32;
                                }
                                v68 = (as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v57), v62))) * (*(float_u *)(g_14ab45d10 + ((uint64_t)*(uint8_t *)&g_14ab45d1c << 2)) + -1.0f) / as_f32((uint32_t)v57) + 1.0f) * v58;
                                v69 = as_f32((as_u32(v68) & 0x7fffff) | 0x3f800000);
                                v70 = *(float_u *)(g_14ab45d80 + ((uint64_t)*(uint8_t *)&g_14ab45d8c << 2));
                                v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v69, f32_fma(v69, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v68) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab45ca8)));
                                if (v70 > as_f32((uint32_t)v71)) {
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_178)));
                                    goto L_b48;
                                }
                            }
                        }
                    }
                }
            }
        }
        v72 = ((struct s_14050ee90_32 *)(*(ptr_u *)&g_14ab7eca0));
        sub_141419580(((struct s_141419580_0 *)(local_f8)), ((struct s_141419580_1 *)(local_188)));
        a1->f0xa4_32 = (uint32_t)sub_141419460(v72, ((struct s_1400776a0_33 *)(local_f8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_178)));
    }
L_b48:
    *(ptr_u *)local_218 = (void *)&g_1467165d0;
    v73 = ((struct class_1465018d0 *)(*(ptr_u *)&local_218[8]));
    if (v73 != NULL) {
        sub_1411e2830(v73);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
    return;
}
