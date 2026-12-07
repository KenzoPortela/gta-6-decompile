#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144924980.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/text/text_1444f5f50.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14700.h"

void class_14669bcd0::vf9(struct s_144924980_1 *a2)
{
    uint32_t v1, v16, v38, v39, v40, v49, v56, v70, v71, v81, v91;
    void *v2, *v5, *v6, *v17, *v35, *v57, *v58, *v67, *v74, *v75, *v78;
    uint64_t v3, v9, v12, v13, v15, v24, v32, v45, v46, v48, v52, v53, v55, v63, v64, v83, v85, v88;
    struct s_144f62a80_2 *v4;
    struct s_144924980_36 *v7;
    struct s_144924980_38 *v8;
    struct s_144924980_40 *v10, *v19, *v33, *v36, *v43, *v50, *v60, *v65, *v68, *v80;
    int32_t v11, v18, v44, v51, v59;
    struct s_144924980_48 *v14;
    struct s_144924980_49 *v20;
    struct s_144924980_41 *v21, *v62, *v84;
    struct s_144924980_50 *v22;
    uint8_t v23, v37, v69, v90, v92;
    uint128_t v25, v26, v27, v28, v29, v30, v79;
    struct s_145a14700_0 *v31;
    struct s_144924980_51 *v34;
    struct s_144924980_53 *v41;
    struct s_144924980_52 *v42;
    struct s_144924980_42 *v47;
    struct s_144924980_43 *v54;
    struct s_144924980_44 *v61;
    struct s_144924980_45 *v66;
    struct s_144924980_47 *v72;
    struct s_144924980_46 *v73;
    struct s_144924980_55 *v76;
    struct s_144924980_56 *v77;
    struct s_144924980_58 *v82;
    float v86, v87;
    struct s_144924980_59 *v89;
    struct s_144924980_61 *v93;
    struct s_144924980_60 *v94;
    uint64_t local_3ca0;
    uint8_t local_3c98[12];
    uint8_t local_3c88[32];
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint8_t local_3c48[48];
    uint64_t local_3c08;
    uint8_t local_3bf8[15168];

    __chkstk();
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 != 0) {
        if (v1 != 3) {
            return;
        }
        if ((this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0x3ecccccd00000001;
            a2->f0x18_64 = (uint64_t)this;
        }
        this->f0x2a4_8 = this->f0x2a4_8 | 8;
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v3 != 0) {
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c08))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v7 = (struct s_144924980_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v8 = (struct s_144924980_38 *)v7->f0x90_64;
        v9 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v9 == 0 || v9 != *(uint64_u *)(a2->f0x30_64 + 32)) {
            if (v8 == NULL) goto L_b79;
            if ((this->f0x2a9_8 & 0x20) == 0) goto L_b79;
            if (v8->f0x376_8 != 0) goto L_b79;
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v10 = (struct s_144924980_40 *)a2->f0x38_64;
            if (v10 == NULL) goto L_b79;
            *(ptr_u *)&local_3c88[24] = v8;
            *(ptr_u *)&local_3c88[16] = ((char *)((void *)v8)) + 848;
            local_3ca0 = (uint64_t)&a2->f0x38_64;
            for (;;) {
                v11 = a2->f0x8_32;
                if (lshr32(v10->f0x8c_32, (uint32_t)(v11 != 0)) & 1) {
                    v12 = 0xffff000000000000;
                } else {
                    v12 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v11 << 1) + 240) << 48;
                }
                v13 = ((uint64_t (*)(FD_ANYARGS))sub_1401c0010)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v11 << 3) + 40), *(uint16_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)v11 << 1) + 40), 0xffff000000000000);
                v14 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = v14->f0x10_32;
                    v15 = v16 + (v16 == 0);
                }
                sub_140193c00(((uint64_t)(local_3c98)), ((struct s_140193c00_1 *)(&local_3c08)), ((uint64_t)(uint16_t)v13 << 32) | (v15 | v12));
                v17 = *(ptr_u *)local_3c98;
                if (((uint64_t)0x78001 >> (VCALL(v17, 52)(v17, *(uint32_u *)&local_3c98[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v18 = a2->f0x14_32;
                    if (v18 >= 1) {
                        v19 = (struct s_144924980_40 *)a2->f0x38_64;
                        v20 = (struct s_144924980_49 *)((void * (*)(FD_ANYARGS))sub_145165400)(1);
                        v21 = (struct s_144924980_41 *)(v19->f0x70_16 * v20->f0x14_32 + v20->f0x8_64);
                        v22 = ((struct s_1444f5f50_33 *)(*(ptr_u *)&local_3c88[24]));
                        a2->f0x40_64 = (uint64_t)v21;
                        v23 = v22->f0x376_8;
                        v24 = 0;
                        do {
                            if (v23 == 0) {
                                v25 = *(uint128_t *)(((char *)((void *)v21)) + 64);
                                if (a2->f0x8_32 != 0) {
                                    v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v26 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.35f) {
                                    local_3c58 = v25;
                                    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3c08))->vf22(local_3c88);
                                    v28 = *(uint32_u *)local_3c88;
                                    v29 = *(uint32_u *)&local_3c88[4];
                                    v30 = *(uint32_u *)&local_3c88[8];
                                    VCALL(&local_3c08, 17)(&local_3c08, local_3c48);
                                    v31 = ((struct s_145a14700_0 *)(*(ptr_u *)&local_3c88[16]));
                                    local_3c68 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_3c48[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_3c48[16], v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_3c48)));
                                    sub_145a14700(v31, &local_3c68, &local_3c58, 1);
                                    break;
                                }
                            }
                            v32 = v24 + 1;
                            a2->f0x10_32 = v32;
                            if (v32 < (uint64_t)v18) {
                                v33 = (struct s_144924980_40 *)a2->f0x38_64;
                                v34 = (struct s_144924980_51 *)sub_145165400();
                                v21 = (struct s_144924980_41 *)(*(uint16_u *)(((char *)((void *)v33)) + (v24 << 1) + 114) * v34->f0x14_32 + v34->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v21;
                            }
                            v24 = v32;
                        } while (v24 < (uint64_t)v18);
                    }
                }
                v35 = (void *)local_3ca0;
                v36 = ((struct s_144924980_40 *)(*(ptr_u *)v35));
                if (v36 == NULL) goto L_b79;
                v10 = (struct s_144924980_40 *)v36->f0x20_64;
                *(ptr_u *)v35 = v10;
                if (v10 == NULL) goto L_b79;
                a2->f0x10_32 = 0;
                v37 = v10->f0x8b_8;
                a2->f0x14_32 = v37;
                if (v37 == 0) {
                    v38 = 1;
                    for (;;) {
                        v39 = v10->f0x8b_8;
                        if (v38 < v39) break;
                        v10 = (struct s_144924980_40 *)v10->f0x20_64;
                        if (v10 == NULL || a2->f0x18_8 == 0) goto continue_b74;
                        while (v10->f0x8b_8 == 0 || v10->f0x4c_8 == 1) {
                            v10 = (struct s_144924980_40 *)v10->f0x20_64;
                            if (v10 == NULL) {
                                v40 = v37;
                                goto break_b78;
                            }
                        }
                    continue_b74:
                        if (v10 == NULL) {
                            v40 = v37;
                            goto break_b78;
                        }
                        v38 = 0;
                    }
                    a2->f0x10_32 = v38;
                    v41 = (struct s_144924980_53 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v10)) + ((uint64_t)v38 << 1) + 112) * v41->f0x14_32 + v41->f0x8_64;
                    a2->f0x14_32 = v39;
                    a2->f0x38_64 = (uint64_t)v10;
                } else {
                    v42 = (struct s_144924980_52 *)sub_145165400();
                    a2->f0x40_64 = v10->f0x70_16 * v42->f0x14_32 + v42->f0x8_64;
                }
            }
        } else {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v43 = (struct s_144924980_40 *)a2->f0x38_64;
            if (v43 == NULL) goto L_b79;
            local_3ca0 = (uint64_t)&a2->f0x38_64;
            for (;;) {
                v44 = a2->f0x8_32;
                if (lshr32(v43->f0x8c_32, (uint32_t)(v44 != 0)) & 1) {
                    v45 = 0xffff000000000000;
                } else {
                    v45 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v44 << 1) + 240) << 48;
                }
                v46 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v44 << 3) + 40))), *(uint16_u *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)v44 << 1) + 40));
                v47 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v47 == NULL) {
                    v48 = 0;
                } else {
                    v49 = v47->f0x10_32;
                    v48 = v49 + (v49 == 0);
                }
                sub_140193c00(((uint64_t)(local_3c48)), ((struct s_140193c00_1 *)(&local_3c08)), ((uint64_t)(uint16_t)v46 << 32) | (v48 | v45));
                v50 = (struct s_144924980_40 *)a2->f0x38_64;
                v51 = a2->f0xc_32;
                if (lshr32(v50->f0x8c_32, (uint32_t)(v51 != 0)) & 1) {
                    v52 = 0xffff000000000000;
                } else {
                    v52 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v51 << 1) + 240) << 48;
                }
                v53 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v51 << 3) + 40))), *(uint16_u *)(((char *)((void *)v50)) + ((uint64_t)(uint32_t)v51 << 1) + 40));
                v54 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v54 == NULL) {
                    v55 = 0;
                } else {
                    v56 = v54->f0x10_32;
                    v55 = v56 + (v56 == 0);
                }
                sub_140193c00(((uint64_t)(local_3c98)), ((struct s_140193c00_1 *)(&local_3c08)), ((uint64_t)(uint16_t)v53 << 32) | (v55 | v52));
                v57 = *(ptr_u *)local_3c48;
                if (!(((uint64_t)0x4400 >> (VCALL(v57, 52)(v57, *(uint32_u *)&local_3c48[8])   & 0x3f)) & 1)) {
                    v58 = *(ptr_u *)local_3c98;
                    if (!(((uint64_t)0x4400 >> (VCALL(v58, 52)(v58, *(uint32_u *)&local_3c98[8])   & 0x3f)) & 1)) goto L_b27;
                }
                a2->f0x10_32 = 0;
                v59 = a2->f0x14_32;
                if (v59 >= 1) {
                    v60 = (struct s_144924980_40 *)a2->f0x38_64;
                    v61 = (struct s_144924980_44 *)((void * (*)(FD_ANYARGS))sub_145165400)(0);
                    v62 = (struct s_144924980_41 *)(v60->f0x70_16 * v61->f0x14_32 + v61->f0x8_64);
                    a2->f0x40_64 = (uint64_t)v62;
                    v63 = 0;
                    do {
                        v64 = v63 + 1;
                        v62->f0x2c_f32 = f32_min_x86(v62->f0x2c_f32, 0.001f);
                        a2->f0x10_32 = v64;
                        if (v64 < (uint64_t)v59) {
                            v65 = (struct s_144924980_40 *)a2->f0x38_64;
                            v66 = (struct s_144924980_45 *)sub_145165400();
                            v62 = (struct s_144924980_41 *)(*(uint16_u *)(((char *)((void *)v65)) + (v63 << 1) + 114) * v66->f0x14_32 + v66->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v62;
                        }
                        v63 = v64;
                    } while (v63 < (uint64_t)v59);
                }
            L_b27:
                v67 = (void *)local_3ca0;
                v68 = ((struct s_144924980_40 *)(*(ptr_u *)v67));
                if (v68 == NULL) goto L_b79;
                v43 = (struct s_144924980_40 *)v68->f0x20_64;
                *(ptr_u *)v67 = v43;
                if (v43 == NULL) goto L_b79;
                a2->f0x10_32 = 0;
                v69 = v43->f0x8b_8;
                a2->f0x14_32 = v69;
                if (v69 == 0) {
                    v70 = 1;
                    for (;;) {
                        v71 = v43->f0x8b_8;
                        if (v70 < v71) break;
                        v43 = (struct s_144924980_40 *)v43->f0x20_64;
                        if (v43 == NULL || a2->f0x18_8 == 0) goto continue_b39;
                        while (v43->f0x8b_8 == 0 || v43->f0x4c_8 == 1) {
                            v43 = (struct s_144924980_40 *)v43->f0x20_64;
                            if (v43 == NULL) {
                                v40 = v69;
                                goto break_b78;
                            }
                        }
                    continue_b39:
                        if (v43 == NULL) {
                            v40 = v69;
                            goto break_b78;
                        }
                        v70 = 0;
                    }
                    a2->f0x10_32 = v70;
                    v72 = (struct s_144924980_47 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v43)) + ((uint64_t)v70 << 1) + 112) * v72->f0x14_32 + v72->f0x8_64;
                    a2->f0x14_32 = v71;
                    a2->f0x38_64 = (uint64_t)v43;
                } else {
                    v73 = (struct s_144924980_46 *)sub_145165400();
                    a2->f0x40_64 = v43->f0x70_16 * v73->f0x14_32 + v73->f0x8_64;
                }
            }
        }
    break_b78:
        v74 = (void *)local_3ca0;
        a2->f0x10_32 = v40;
        *(uint64_u *)v74 = 0;
    L_b79:
        local_3c08 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3bf8);
    }
    if ((this->f0x2a0_8 & 2) == 0) {
        return;
    }
    v75 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v76 = (struct s_144924980_55 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v75)) + ((uint64_t)*(uint8_t *)(((char *)(v75)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v77 = (struct s_144924980_56 *)v76->f0x90_64;
    if (v77 != NULL) {
        if (v77->f0x6f8_f32 > 0.0f && v77->f0x6f0_32 != 0) {
            return;
        }
    }
    v78 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v79 = sub_14435e9a0(((struct s_14004c170_16 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v78)) + ((uint64_t)*(uint8_t *)(((char *)(v78)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128))));
    if (!(0.5f > as_f32((uint32_t)v79))) {
        return;
    }
    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
    v80 = (struct s_144924980_40 *)a2->f0x38_64;
    if (v80 == NULL) {
        return;
    }
    v81 = a2->f0x14_32;
    for (;;) {
        a2->f0x10_32 = 0;
        if ((int32_t)v81 >= 1) {
            v82 = (struct s_144924980_58 *)sub_145165400();
            v83 = v81;
            v84 = (struct s_144924980_41 *)(v80->f0x70_16 * v82->f0x14_32 + v82->f0x8_64);
            a2->f0x40_64 = (uint64_t)v84;
            v85 = 0;
            do {
                v86 = this->f0x48_f32;
                v87 = v84->f0xc_f32;
                v88 = v85 + 1;
                v84->f0xc_f32 = f32_min_x86(f32_min_x86(f32_max_x86(v86 + v86, 0.0f), 1.0f) * v87, v87);
                a2->f0x10_32 = v88;
                if (v88 < v83) {
                    v89 = (struct s_144924980_59 *)sub_145165400();
                    v84 = (struct s_144924980_41 *)(*(uint16_u *)(((char *)((void *)v80)) + (v85 << 1) + 114) * v89->f0x14_32 + v89->f0x8_64);
                    a2->f0x40_64 = (uint64_t)v84;
                }
                v85 = v88;
            } while (v85 < v83);
        }
        v80 = (struct s_144924980_40 *)v80->f0x20_64;
        a2->f0x38_64 = (uint64_t)v80;
        if (v80 == NULL) {
            return;
        }
        a2->f0x10_32 = 0;
        v90 = v80->f0x8b_8;
        a2->f0x14_32 = v90;
        if (v90 == 0) {
            v91 = 1;
            for (;;) {
                v92 = v80->f0x8b_8;
                if (v91 < v92) break;
                v80 = (struct s_144924980_40 *)v80->f0x20_64;
                if (v80 == NULL || a2->f0x18_8 == 0) goto continue_b103;
                while (v80->f0x8b_8 == 0 || v80->f0x4c_8 == 1) {
                    v80 = (struct s_144924980_40 *)v80->f0x20_64;
                    if (v80 == NULL) goto break_b106;
                }
            continue_b103:
                if (v80 == NULL) goto break_b106;
                v91 = 0;
            }
            a2->f0x10_32 = v91;
            v93 = (struct s_144924980_61 *)sub_145165400();
            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v80)) + ((uint64_t)v91 << 1) + 112) * v93->f0x14_32 + v93->f0x8_64;
            a2->f0x14_32 = v92;
            a2->f0x38_64 = (uint64_t)v80;
            v81 = v92;
        } else {
            v94 = (struct s_144924980_60 *)sub_145165400();
            a2->f0x40_64 = v80->f0x70_16 * v94->f0x14_32 + v94->f0x8_64;
            v81 = v90;
        }
    }
break_b106:
    a2->f0x10_32 = v90;
    a2->f0x38_64 = 0;
    return;
}
