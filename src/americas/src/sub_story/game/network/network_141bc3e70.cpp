#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc3e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/audio/audio_141d0a090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145ecc720.h"

void class_146384d40::sub_141bc3e70(struct s_14016fd00_37 *a2)
{
    if (*(uint8_t *)&g_146d31b62 == 1) {
        this->sub_141bc3ec0(a2);
    }
    if (*(uint8_t *)&g_146d31b60 != 1) {
        return;
    }
    sub_141bc4550(this, a2); return;
}

void class_146384d40::sub_141bc3ec0(struct s_14016fd00_37 *a2)
{
    struct s_14054a180_0 *v1;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v16, v17, v20, v26, v30, v35, v36, v39, v40, v43, v47, v71,
        v76;
    int32_t v4, v14, v27, v28, v49;
    uint32_t v7, v8, v15, v19, v22, v23, v24, v25, v37, v41, v42, v45, v48, v51, v70, v74, v75;
    uint128_t v12, v13, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v68, v69, v72, v73;
    void *v18, *v29, *v31, *v32, *v33;
    uint8_t v21, v56;
    uint16_t v34;
    struct s_141bc3ec0_32 *v38;
    struct s_1408ad200_0 *v44;
    struct s_141bc3ec0_33 *v46;
    struct s_1408ad200_0 *v50;
    struct s_141bc3ec0_34 *v52;
    float v64, v65, v66, v67;
    uint32_t local_150;
    uint8_t local_14a;
    uint8_t local_149[5];
    uint8_t local_141[29];
    uint8_t local_124[12];
    uint8_t local_114[28];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_14054a180(v1, 0);
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_b8);
        v3 = sub_145288fa0(((struct s_144f86ac0_1 *)(this->f0x18_64)), local_b8);
        if ((uint32_t)v2 != 0 && (uint8_t)v3 != 0) {
            return;
        }
    }
    *(uint8_t *)local_141 = 1;
    *(uint8_t *)local_149 = 1;
    sub_1408ac900(local_141, local_149);
    if (__builtin_expect(!!(*(uint8_t *)local_141 == 0 && *(uint8_t *)local_149 != 1), 1)) {
        return;
    }
    v4 = this->f0xdc0_32;
    if (v4 >= 1) {
        v5 = (uint64_t)(uint32_t)v4 << 7;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)this)) + v6 + 2904) == 4) {
                return;
            }
            v6 = v6 + 128;
        } while (v5 != v6);
    }
    v7 = this->f0xde4_32;
    if (v7 == 0) {
        return;
    }
    *(uint64_u *)&local_141[1] = 0;
    v8 = v7;
    do {
        v9 = *(uint64_u *)&local_141[1];
        v10 = this->f0xde8_64 + v9 * 24;
        if (*(uint8_t *)(v10 + 4) != 0) goto continue_b47;
        if (*(uint8_t *)(v10 + 5) != 0) {
            return;
        }
        v11 = a2->f0x20_64 + v9 * 96;
        v12 = *(uint128_t *)(v11 + 16);
        v13 = *(uint128_t *)(v11 + 32);
        local_14a = *(uint8_t *)(v11 + 48);
        if ((uint8_t)this->sub_145ecc720() != 0) {
            v14 = this->f0xb30_32;
            if (v14 >= 1) {
                v15 = *(uint32_u *)&g_14abbef40;
                v16 = (int64_t)v14 * 44;
                v17 = 0;
                do {
                    v18 = ((char *)((void *)this)) + v17;
                    v19 = *(uint32_u *)(((char *)(v18)) + 60);
                    if (v19 == 6) {
                        if (v15 - *(uint32_u *)(((char *)(v18)) + 84) < 0xafc8) {
                            return;
                        }
                    } else if (v19 == 5) {
                        return;
                    }
                    v17 = v17 + 44;
                } while (v16 != v17);
            }
        }
        if (*(uint16_u *)(v11 + 64) == 0) goto continue_b47;
        v20 = *(uint32_u *)(v10 + 12) - 1;
        v21 = *(uint8_t *)(*(uint64_u *)(v10 + 16) + (v20 << 3));
        *(uint64_u *)&local_124[4] = v20;
        if (v21 != 0) goto continue_b47;
        sub_144defd30(((struct s_140005a50_0 *)(local_114)), this->f0xdd4_32, 0);
        v22 = *(uint32_u *)&local_114[4];
        *(uint32_u *)&local_141[13] = v22;
        if (v22 != 0) {
            v23 = *(uint32_u *)local_114;
            v24 = *(uint32_u *)&local_114[8];
            *(uint32_u *)&local_149[1] = 0;
            *(uint32_u *)&local_141[25] = v23;
            *(uint32_u *)&local_141[21] = v24;
            v25 = 0xffffffff;
            v26 = 0xffffffff;
            do {
                v27 = *(uint32_u *)&local_141[13];
                v28 = (int32_t)(*(uint32_u *)&local_141[21] * *(uint32_u *)&local_149[1] + *(uint32_u *)&local_141[25]) % v27;
                v29 = (void *)this->f0xdd8_64;
                local_150 = v25;
                v30 = (uint32_t)(((v28 >> 31) & v27) + v28);
                v31 = ((char *)(v29)) + v30 * 56;
                if (*(uint8_t *)v31 != 0) goto continue_b45;
                if (*(uint8_t *)(((char *)(v31)) + 2) != 0) goto continue_b45;
                v32 = (void *)a2->f0x30_64;
                *(uint32_u *)&local_141[9] = v26;
                v33 = ((char *)(v32)) + v30 * 96;
                v34 = *(uint16_u *)(((char *)(v33)) + 88);
                if (v34 != 0) {
                    v35 = *(uint64_u *)&g_146df5b88;
                    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                    v37 = ((uint32_t)v36 & 0x7fff) % v34;
                    v38 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                    *(uint32_u *)&local_141[17] = v34;
                    *(uint64_u *)&local_114[12] = v37;
                    v39 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                    *(uint64_u *)&g_146df5b88 = v39;
                    v40 = 0;
                    v41 = v37;
                    do {
                        *(uint64_u *)&local_114[20] = v40;
                        if (((uint8_t)v39 & 0x10) == 0) {
                            v42 = (int32_t)(v41 + v34 - (uint32_t)v40) % v34;
                        } else {
                            v42 = (v41 + (uint32_t)v40) % v34;
                        }
                        v43 = v42;
                        if (*(uint64_u *)&local_141[1] != *(uint32_u *)(*(uint64_u *)(((char *)(v33)) + 80) + v43 * 48 + 32)) goto continue_b49;
                        v44 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v38->f0x90_64 + (v43 << 3))));
                        if (v44 == NULL) goto continue_b49;
                        if ((uint8_t)sub_1408ad200(v44) != 0) goto L_b30;
                    continue_b49:
                        v41 = *(uint64_u *)&local_114[12];
                        v40 = (uint32_t)*(uint64_u *)&local_114[20] + 1;
                        v45 = *(uint32_u *)&local_141[17];
                        *(uint32_u *)&local_141[17] = v45 - 1;
                    } while (v45 != 1);
                }
                v30 = local_150;
                v43 = *(uint32_u *)&local_141[9];
            L_b30:
                if ((uint32_t)v30 == -1) break;
                v26 = (uint32_t)v43;
                v46 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v47 = *(uint64_u *)(((char *)(v33)) + 80) + v26 * 48;
                v48 = *(uint32_u *)(v47 + 40);
                v49 = (uint32_t)sub_1452afef0(v46, 2, *(uint32_u *)(v47 + 36));
                if (v49 >= 0) {
                    v50 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v46->f0x90_64 + ((uint64_t)(uint32_t)v49 << 3))));
                    if (v50 != NULL) {
                        if ((uint8_t)sub_1408ad200(v50) != 0) {
                            sub_1408ad2a0(local_124, v50);
                            v51 = *(uint32_u *)local_124;
                            if ((~v51 & 0x3fffff) != 0) {
                                v52 = (struct s_141bc3ec0_34 *)sub_144e929d0(v51);
                                if (v52 == NULL) break;
                                if (__builtin_expect(!!(local_14a != 0), 0)) {
                                    v53 = v13;
                                    v13 = v12;
                                    v12 = v53;
                                }
                                v54 = v_fsub32x4(v12, v13);
                                v55 = v_shuffle64x2(v12, v12, 1, 2);
                                v56 = *(uint8_t *)&local_141[1];
                                v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                v60 = rsqrtps(v59);
                                v61 = v_fmul32x4(v_fmul32x4(v54, u128(0x4519200045192000, 0x4519200045192000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
                                v62 = v_fadd32x4(v12, v61);
                                v63 = v_fmul32x4(v61, v61);
                                v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                                v65 = as_f32(rsqrtss(as_u32(v64)));
                                v66 = f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65);
                                v67 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(v66 * v64)), 0.12222222f, as_f32((uint32_t)v55));
                                v68 = v_shuffle32x4(v_shuffle32x4(v62, insert128(v55, as_u32(v67), 0, 32), 0, 1, 4, 3), v62, 0, 1, 2, 4);
                                v69 = insert128(0xbf000000, as_u32(v66), 0, 32);
                                v70 = 10;
                                do {
                                    v71 = *(uint64_u *)&g_146df5b88;
                                    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
                                    ((void (*)(FD_ANYARGS))sub_144f46f40)(v62, v_shuffle32x4(v62, v62, 1, 1, 3, 3), __noarg, v69,   &v72);
                                    if (as_f32((uint32_t)v72) > v67) goto continue_b51;
                                    v73 = v52->f0x2c_32;
                                    local_d8 = v68;
                                    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_d8)), v73) == 0) goto continue_b51;
                                    local_e8 = v12;
                                    v74 = *(uint64_u *)&local_124[4];
                                    local_f8 = v68;
                                    if ((uint8_t)sub_141bc5020(this, &local_f8, &local_e8, v51, v49, 4, v56, (uint32_t)v30, v74, v48) != 0) {
                                        sub_141d0a090(((void *)(this->f0xdd8_64)), ((void *)(this->f0xde8_64)), 4, v56, (uint32_t)v30, (uint32_t)*(uint64_u *)&local_124[4], 1);
                                        return;
                                    }
                                continue_b51:
                                    v69 = __clobbered_xmm3;
                                    v70 = v70 - 1;
                                } while (v70 != 0);
                                return;
                            }
                        }
                    }
                }
                local_150 = v30;
            continue_b45:
                v25 = local_150;
                v75 = *(uint32_u *)&local_149[1] + 1;
                *(uint32_u *)&local_149[1] = v75;
            } while (v75 != *(uint32_u *)&local_141[13]);
        }
        v8 = this->f0xde4_32;
    continue_b47:
        v76 = *(uint64_u *)&local_141[1] + 1;
        *(uint64_u *)&local_141[1] = v76;
    } while (v76 < v8);
    return;
}

void sub_141bc4550(struct s_141bc4550_0 *a1, void *a2)
{
    struct s_14054a180_0 *v1;
    uint64_t v2, v3, v11, v13, v24, v33, v34, v35, v37, v38, v39, v42, v43, v46, v49, v50, v59, v61, v67;
    int32_t v4, v5, v6, v7, v10, v19, v23, v25, v27, v45, v47, v51, v68;
    int32_t v8, v9, v44;
    struct s_141bc4550_32 *v12;
    void *v14, *v17, *v20, *v21, *v22, *v26, *v28, *v30, *v31, *v32, *v58, *v63, *v66;
    uint16_t v15, v29, v41, v60;
    struct s_141bc4550_33 *v16;
    uint128_t v18, v48, v65;
    struct s_141bc4550_36 *v36;
    struct s_141bc4550_37 *v40;
    v256_t v52, v53, v54, v55, v56, v57;
    struct s_141bc4550_41 *v62, *v64;
    uint32_t local_efc;
    uint64_t local_ef8;
    uint64_t local_ef0;
    uint32_t local_ee4;
    uint32_t local_ee0;
    uint32_t local_edc;
    uint64_t local_ed8;
    uint64_t local_ed0;
    uint8_t local_ec4[12];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[16];
    uint8_t local_e48[16];
    uint8_t local_e38[40];
    uint8_t local_e10[1133];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1272];

    local_ef8 = (uint64_t)a2;
    if ((uint32_t)sub_141bc4d70(a1) > 9) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_14054a180(v1, 0);
        local_e68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e68, local_e48);
        v3 = sub_145288fa0(((struct s_144f86ac0_1 *)(a1->f0x18_64)), local_e48);
        if ((uint32_t)v2 != 0 && (uint8_t)v3 != 0) {
            return;
        }
    }
    sub_144defd30(((struct s_140005a50_0 *)(local_ec4)), a1->f0xdd4_32, 0);
    v4 = *(uint32_u *)&local_ec4[4];
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)local_ec4;
    v6 = *(uint32_u *)&local_ec4[8];
    local_ef0 = (uint64_t)a1;
    local_efc = v4;
    local_edc = v5;
    local_ee0 = v6;
    v7 = 0;
    v8 = v4;
    do {
        v9 = (int32_t)(local_ee0 * v7 + local_edc) % v8;
        v10 = ((v9 >> 31) & v8) + v9;
        v11 = a1->f0xdd8_64 + (uint64_t)v10 * 56;
        if (*(uint8_t *)v11 != 0) goto continue_b7;
        if (*(uint8_t *)(v11 + 2) != 0) goto continue_b7;
        v12 = (struct s_141bc4550_32 *)local_ef8;
        v13 = (uint64_t)v10 * 96;
        local_ed0 = v13;
        v14 = (void *)v12->f0x30_64;
        v15 = *(uint16_u *)(((char *)(v14)) + v13 + 88);
        if (v15 == 0) goto continue_b7;
        v16 = (struct s_141bc4550_33 *)local_ef8;
        v17 = ((char *)(v14)) + local_ed0;
        v18 = *(uint128_t *)(((char *)(v17)) + 16);
        v19 = v16->f0x40_32;
        v20 = (void *)v16->f0x48_64;
        v21 = *(ptr_u *)(((char *)(v17)) + 80);
        local_ed8 = (uint64_t)v17;
        local_ee4 = v19;
        v22 = ((char *)(v21)) + 36;
        v23 = 0xffffffff;
        v24 = 0;
        do {
            v25 = (int32_t)sub_141bc4da0(((struct class_146384d40 *)(local_ef0)), local_ee4, v20, *(uint32_u *)v22) > 0 ? (uint32_t)v24 : v23;
            v24 = v24 + 1;
            v22 = ((char *)(v22)) + 48;
            v23 = v25;
        } while (v15 != v24);
        a1 = (struct s_141bc4550_0 *)local_ef0;
        v8 = local_efc;
        if (v25 == -1) goto continue_b7;
        v26 = (void *)(v11 + 40);
        v27 = *(uint32_u *)v26;
        if (__builtin_expect(!!(v27 == 4), 1)) {
            v28 = (void *)(v11 + 38);
            v29 = *(uint16_u *)v28;
            sub_144e71130(*(uint32_u *)(v11 + 32));
            *(uint16_u *)v28 = 0;
            *(uint32_u *)v26 = 0;
            v30 = (void *)(v11 + 8);
            v31 = *(ptr_u *)v30;
            if (__builtin_expect(!!(v31 != NULL), 1)) {
                v32 = (void *)(v11 + 36);
                memset(v31, 0, (uint32_t)*(uint16_u *)v32 << 6);
                if (*(uint16_u *)v32 != 0) {
                    v33 = 0;
                    v34 = 42;
                    do {
                        v33 = v33 + 1;
                        v35 = *(uint64_u *)v30 + v34;
                        *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v35 = 0;
                        *(uint16_u *)(v35 - 2) = 0xffff;
                        v34 = v34 + 64;
                    } while (v33 < *(uint16_u *)v32);
                }
            }
            if (__builtin_expect(!!(v29 != 0), 0)) {
                v8 = local_efc;
                goto continue_b7;
            }
            sub_144f2b0e0(local_e58);
            local_e88 = v18;
            local_e98 = v18;
            if ((uint8_t)sub_141bc5140(&local_e98, &local_e88, 0, local_e58, 0) != 0) {
                v8 = local_efc;
                goto continue_b7;
            }
            v36 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
            v37 = (uint64_t)v25 * 48;
            v38 = *(uint64_u *)(local_ed8 + 80) + v37;
            v39 = sub_1452afef0(v36, 2, *(uint32_u *)(v38 + 36));
            v8 = local_efc;
            if ((int32_t)v39 < 0) goto continue_b7;
            v40 = ((struct s_140073030_34 *)(*(ptr_u *)(v36->f0x90_64 + ((uint64_t)(uint32_t)v39 << 3))));
            if (v40 == NULL) goto continue_b7;
            v41 = v40->f0x18_16;
            if (v41 == 0) goto continue_b7;
            v42 = *(uint64_u *)&g_146df5b88;
            v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            *(uint64_u *)&g_146df5b88 = v43;
            sub_144f52410(((void *)(v40->f0x10_64)), local_e38, f32_to_i32_trunc((float)(int32_t)(uint32_t)v41 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v43 & 0x7fff)));
            v44 = *(uint32_u *)(v38 + 28);
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                *(uint64_u *)&g_146df5b88 = v46;
                v45 = *(uint32_u *)(v38 + 12 + ((uint64_t)f32_to_i32_trunc((float)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff)) << 2));
            }
            a1 = (struct s_141bc4550_0 *)local_ef0;
            v47 = *(uint32_u *)local_e38;
            v48 = *(uint128_t *)(*(uint64_u *)(local_ef8 + 48) + local_ed0 + 32);
            local_eb8 = v18;
            local_ea8 = v48;
            if ((uint8_t)sub_141bc5020(a1, &local_eb8, &local_ea8, v47, (uint32_t)v39, 0, 0xffffffff, v10, v45, 0) != 0) {
                sub_141bc5330(a1->f0xe08_32, ((void *)(a1->f0xe10_64)), *(uint32_u *)(*(uint64_u *)(local_ed8 + 80) + v37 + 36));
                sub_141d0a090(((void *)(a1->f0xdd8_64)), ((void *)(a1->f0xde8_64)), 0, 0xffffffff, v10, v45, 1);
                if ((uint32_t)sub_141bc4d70(a1) >= 10) {
                    return;
                }
            }
        } else {
            if (v27 == 3) goto continue_b7;
            *(uint32_u *)&local_998[368] = 0;
            *(uint128_u *)&local_998[376] = 0;
            *(ptr_u *)&local_998[392] = local_808;
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_808[48] = 128;
            *(uint32_u *)&local_808[568] = 0;
            sub_14010a590(((struct s_14010a590_0 *)(local_5c8)));
            if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
                memcpy(local_e38, local_5c8, 1312);
                v49 = (uint64_t)local_998;
                v50 = (uint64_t)local_e38;
            } else {
                v51 = *(uint32_u *)&local_5c8[36];
                *(v256_u *)local_e38 = *(v256_u *)local_5c8;
                *(uint64_u *)&local_e38[32] = 256;
                if (v51 != 0) {
                    if (v51 >= 257) {
                        *(uint32_u *)&local_e38[32] = v51;
                    }
                    memcpy(local_e10, local_5a0, (uint64_t)v51 << 2);
                    *(uint32_u *)&local_e38[36] = v51;
                }
                v52 = *(v256_u *)&local_5a0[1056];
                v53 = *(v256_u *)&local_5a0[1088];
                v54 = *(v256_u *)&local_5a0[1024];
                *(v256_u *)&local_e10[1101] = *(v256_u *)&local_5a0[1101];
                *(v256_u *)&local_e10[1088] = v53;
                *(v256_u *)&local_e10[1056] = v52;
                v55 = *(v256_u *)&local_5a0[1240];
                v56 = *(v256_u *)&local_5a0[1208];
                *(v256_u *)&local_e10[1024] = v54;
                *(v256_u *)&local_998[96] = v55;
                *(v256_u *)&local_998[64] = v56;
                v57 = *(v256_u *)&local_5a0[1144];
                *(v256_u *)&local_998[32] = *(v256_u *)&local_5a0[1176];
                *(v256_u *)local_998 = v57;
                v49 = (uint64_t)local_998;
                v50 = (uint64_t)local_e38;
            }
            v58 = (void *)(v11 + 8);
            *(uint64_u *)local_e38 = v49;
            *(ptr_u *)&local_998[376] = v58;
            if (*(uint32_u *)v26 == 3) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(v58)));
            }
            v59 = *(uint64_u *)v58;
            if (__builtin_expect(!!(v59 == 0), 0)) {
                sub_144ec6720();
                v60 = *(uint16_u *)(v11 + 36);
                v61 = (uint32_t)v60 << 6;
                v62 = (struct s_141bc4550_41 *)sub_144f97130(v61);
                if (__builtin_expect(!!(v60 != 0 && v62 != NULL), 1)) {
                    v63 = ((char *)((void *)v62)) + v61;
                    v64 = v62;
                    do {
                        *(v256_u *)(((char *)((void *)v64)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v64 = v256(0, 0, 0, 0);
                        v64->f0x20_64 = 0xffffffff00000000;
                        v64->f0x28_16 = 0xffff;
                        v64 = ((struct s_1400dd220_37 *)(((char *)((void *)v64)) + 64));
                    } while (v64 != v63);
                }
                *(ptr_u *)v58 = v62;
                sub_144ec6670();
                *(uint8_t *)(v11 + 44) = 1;
                v59 = *(uint64_u *)v58;
            }
            v65 = v_shuffle32x4(v18, v_fadd32x4(v18, u128(0xc1000000c1000000, 0xc1000000c1000000)), 4, 5, 2, 3);
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e38)), ((void *)(v59)), *(uint16_u *)(v11 + 36), 0);
            *(ptr_u *)(*(uint64_u *)local_e38 + 16) = v58;
            v66 = (void *)sub_144febb80(((void *)(v50)));
            *(uint128_t *)local_5c8 = v_fadd32x4(u128(0x4100000041000000, 0x4100000041000000), v_shuffle32x4(v18, v18, 0, 1, 6, 4));
            local_e78 = v_shuffle32x4(v65, v65, 0, 1, 6, 4);
            ((void (*)(FD_ANYARGS))sub_141554400)(v66, &local_e78, local_5c8, 0);
            *(uint64_u *)&local_e10[1096] = 64;
            sub_1400d0610(((struct s_140095710_0 *)(v50)), 1);
            *(uint64_u *)&local_808[48] = 128;
            *(uint32_u *)&local_998[388] = 0;
            v67 = *(uint64_u *)&local_998[392];
            if (__builtin_expect(!!((uint64_t)local_808 != v67 && v67 != 0), 1)) {
                sub_144d9c130(v67);
            }
            *(uint32_u *)&local_998[384] = 6;
            *(uint64_u *)&local_998[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(v50)));
        }
        v8 = local_efc;
    continue_b7:
        v68 = v7 + 1;
        v7 = v68;
    } while (v7 != (uint32_t)v8);
    return;
}

int32_t sub_141bc4d70(struct s_141bc4d70_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0xb30_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 * 44;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + (*(uint32_u *)(((char *)((void *)a1)) + v3 + 56) == 0);
            v3 = v3 + 44;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_141bc4da0(struct s_141bc4da0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v14, v19, v23, v27, v28, v30, v31, v34, v36, v37, v38,
        v40, v44, v46;
    uint128_t v3, v4, v8, v33;
    void *v7, *v10, *v29, *v32, *v35;
    uint32_t v15, v18, v20, v22, v41;
    uint64_t v16, v17, v21, v24, v25, v26, v42, v43, v45;
    bool v39;

    if (__builtin_expect(!!(((a2 == 0) | (sub_1400bf900(a4) == 0)) != 0), 1)) {
        return 0;
    }
    v1 = a2 - 1;
    v2 = a4 >> 7;
    v3 = (uint8_t)a4 & 0x7f;
    v4 = v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = v2;
    for (;;) {
        v6 = v5 & v1;
        v7 = ((char *)(a3)) + (uint64_t)v6 * 1744;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v4));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 108) != a4) goto continue_141bc4e34;
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 1)) {
                    return 0;
                }
                v14 = *(uint32_u *)&g_14a1e8a10;
                v15 = v14 + 1;
                v16 = (int64_t)v15 * 715827883;
                v17 = (uint64_t)a3 + (uint64_t)(v12 & 0xf) * 108 + (uint64_t)(v13 >> 4) * 1744;
                v18 = *(uint32_u *)(v17 + ((uint64_t)v14 << 3) + 24);
                v19 = ((uint32_t)(v16 >> 33) + (uint32_t)(v16 >> 63)) * 12;
                v20 = f32_to_i32_trunc(f32_fma((float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4), (float)(int32_t)(*(uint32_u *)(v17 + ((uint64_t)(v15 - v19) << 3) + 24) - v18) * 0.008333334f, (float)v18));
                v21 = ((int32_t (*)(FD_ANYARGS))sub_1452afef0)(*(uint64_u *)&g_14a9ec8e0, 2, a4, (uint8_t)v19);
                v22 = a1->f0xb30_32;
                if (v22 < 1) {
                    v23 = v20;
                } else {
                    v24 = (int64_t)v22 * 44;
                    v25 = 0;
                    v23 = v20;
                    do {
                        v26 = v25 + 44;
                        v23 = v23 - ((uint32_t)v21 == *(uint32_u *)(((char *)((void *)a1)) + v25 + 52));
                        v25 = v26;
                    } while (v24 != v25);
                }
                v27 = a1->f0xe08_32;
                if (v27 == 0) {
                    v28 = 0xffffffff;
                    v29 = (void *)a1->f0xe10_64;
                } else {
                    v30 = v27 - 1;
                    v29 = (void *)a1->f0xe10_64;
                    for (;;) {
                        v31 = v2 & v30;
                        v32 = ((char *)(v29)) + (uint64_t)v31 * 208;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v4));
                        if (__builtin_expect(!!(v34 != 0), 0)) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v35)) + (uint64_t)v37 * 12) == a4) {
                                    v28 = v37 | (v31 << 4);
                                    goto break_b25;
                                }
                                v38 = (v36 - 1) & v36;
                                v36 = v38;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            v28 = 0xffffffff;
                            break;
                        }
                        v2 = v31 + 1;
                    }
                }
            break_b25:
                v39 = v28 == -1;
                v40 = v23 - *(uint8_t *)((v39 ? 0 : (v39 ? 0 : (uint64_t)(v28 >> 4) * 208 + (uint64_t)v29 + (uint64_t)(v28 & 0xf) * 12 + 16) + 4) + 1);
                v41 = a1->f0xdc0_32;
                if (v41 < 1) {
                    return v40;
                }
                v42 = (int64_t)v41 << 7;
                v43 = 0;
                v44 = v40;
                do {
                    v45 = v43 + 128;
                    v44 = v44 - ((uint32_t)v21 == *(uint32_u *)(((char *)((void *)a1)) + v43 + 2984));
                    v43 = v45;
                } while (v42 != v43);
                return v44;
            continue_141bc4e34:
                v46 = (v11 - 1) & v11;
                v11 = v46;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v44 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v44;
}

int8_t sub_141bc5020(struct s_141bc5020_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v14;
    uint32_t v7, v8;
    void *v9;
    bool v12;
    uint64_t v13;

    v1 = a5;
    v2 = a10;
    v3 = a6;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = a1->f0xe04_32;
    if (__builtin_expect(!!(v7 == 5), 1)) {
        return 0;
    }
    v8 = a1->f0xdc0_32;
    if (v8 == 5) {
        return 0;
    }
    a1->f0xdc0_32 = v8 + 1;
    v9 = ((char *)((void *)a1)) + ((int64_t)v8 << 7);
    *(uint8_t *)(((char *)(v9)) + 2884) = 0;
    *(uint8_t *)(((char *)(v9)) + 2892) = 0;
    *(uint128_t *)(((char *)(v9)) + 2912) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v9)) + 2928) = *(uint128_t *)a3;
    *(uint32_u *)(((char *)(v9)) + 2904) = v3;
    *(uint32_u *)(((char *)(v9)) + 2896) = v4;
    *(uint32_u *)(((char *)(v9)) + 2900) = v5;
    *(uint32_u *)(((char *)(v9)) + 2992) = v6;
    v10 = *(uint32_u *)&g_147c73e14;
    *(uint32_u *)(((char *)(v9)) + 2880) = v10;
    *(uint32_u *)(((char *)(v9)) + 2984) = v1;
    *(uint32_u *)(((char *)(v9)) + 2996) = v2;
    *(uint32_u *)&g_147c73e14 = v10 + 1;
    if (v7 >= 1) {
        v11 = a4 & 0x3fffff;
        v12 = v11 != 0x3fffff;
        v13 = 0;
        do {
            v14 = *(uint32_u *)(((char *)((void *)a1)) + (v13 << 2) + 3568) & 0x3fffff;
            if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v11 == v14) & v12) : (uint32_t)(v11 == 0x3fffff)) != 0) {
                *(uint32_u *)(((char *)(v9)) + 2944) = a4;
                return 1;
            }
            v13 = v13 + 1;
        } while ((uint32_t)v7 != v13);
    }
    a1->f0xe04_32 = v7 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 3568) = a4;
    *(uint32_u *)(((char *)(v9)) + 2944) = a4;
    return 1;
}

int32_t sub_141bc5140(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v17;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14;
    struct s_141bc5140_32 *v15;
    struct s_141bc5140_33 *v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = v_fadd32x4(*(uint128_t *)a1, u128(0x41200000, 0x0));
    v1 = sub_1410479a0(&local_68, 200.0f, 700.0f, 300.0f);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    sub_1451fccf0(&local_78);
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), local_78);
    sub_1451fccf0(&local_88);
    v9 = v_shuffle32x4(v_fmul32x4(v8, local_88), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a1);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if ((uint8_t)((v_fcmp_uge32x4(u128(0x3eae147b3eae147b, 0x3eae147b3eae147b), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)(490000.0f > v14) : (uint32_t)(90000.0f > v14)) != 0) {
        return v2;
    }
    if (a3 != 0) {
        local_98 = v_fadd32x4(*(uint128_t *)a2, u128(0x41200000, 0x0));
        if ((uint8_t)sub_1410479a0(&local_98, 200.0f, 700.0f, 300.0f) != 0) {
            return v2;
        }
    }
    v15 = (struct s_141bc5140_32 *)a5;
    if (v15 != NULL) {
        v16 = (struct s_141bc5140_33 *)sub_144edc640(v15->f0x9c_32);
        if (v16 != NULL) {
            v17 = v16->f0x1c_32;
            if ((uint8_t)sub_144edc6e0(v17, 1) != 0) {
                return v2;
            }
            if ((uint32_t)sub_144edc6b0(v17, v16->f0x20_32) < 5000) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_141bc5330(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14;
    bool v2;
    uint64_t v3;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
        *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
        return v1;
    }
    v4 = a1 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) == a3) {
                    v1 = v13 | (v7 << 4);
                    v2 = v1 == -1;
                    v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
                    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
                    return v1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    v2 = v1 == -1;
    v3 = (v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 208 + (uint64_t)(v1 & 0xf) * 12 + 16) + 4) + 1;
    *(uint8_t *)v3 = *(uint8_t *)v3 + 1;
    return v1;
}
