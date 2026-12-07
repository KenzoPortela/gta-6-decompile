#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f7800.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/text/text_1444f5f50.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14700.h"

uint64_t class_1466985d0::vf9(struct s_1448f7800_1 *a2)
{
    uint64_t v1, v3, v9, v11, v12, v14, v22, v23, v26, v47, v94, v107, v108, v110, v119, v129, v131, v136;
    uint128_t v2, v45, v46, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v112, v113, v114, v116, v117, v118;
    struct s_1448f7800_32 *v4;
    void *v5, *v7, *v16, *v42, *v52, *v90, *v97, *v98, *v101, *v103, *v115, *v128, *v130, *v133, *v134,
        *v135;
    struct s_144f62a80_2 *v6;
    struct s_1448f7800_37 *v8, *v19, *v27, *v29, *v100, *v105, *v120;
    int32_t v10, v18, v106;
    struct s_1448f7800_39 *v13;
    uint32_t v15, v31, v32, v33, v40, v44, v111, v123, v124;
    float v17, v25;
    struct s_1448f7800_40 *v20;
    struct s_1448f7800_42 *v21;
    struct s_1448f7800_38 *v24;
    struct s_1448f7800_43 *v28;
    uint8_t v30, v36, v37, v38, v39, v95, v99, v102, v121, v132, v137;
    struct s_1448f7800_45 *v34;
    struct s_1448f7800_44 *v35;
    struct s_1448f7800_51 *v41, *v126;
    struct s_1448f7800_57 *v43;
    struct s_1448f7800_47 *v91;
    struct s_1448f7800_48 *v92;
    struct s_1448f7800_41 *v93;
    bool v96;
    struct s_1448f7800_52 *v104;
    struct s_1448f7800_53 *v109;
    struct s_1448f7800_54 *v122;
    struct s_1448f7800_55 *v125;
    struct s_1448f7800_56 *v127;
    uint64_t local_3ca0;
    uint8_t local_3c98[12];
    uint8_t local_3c88[12];
    uint8_t local_3c78[64];
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint8_t local_3c08[12];
    uint8_t local_3bf8[13];

    __chkstk();
    v1 = VCALL(a2, 1)(a2,   &v2);
    if ((uint32_t)v1 > 15) {
        return v1;
    }
    v3 = (uint32_t)v1;
    v1 = *(int32_u *)(g_14676e8c8 + (v3 << 2)) + (uint64_t)g_14676e8c8;
    switch (v3) {
    case 0:
        v4 = (struct s_1448f7800_32 *)this->f0x20_64;
        if (v4->f0x35_8 != 1) {
            return v1;
        }
        if ((this->f0x9d_8 & 1) != 0) {
            return v1;
        }
        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v1 = *(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
        if (*(uint8_t *)(v1 + 121) == 255) {
            return v1;
        }
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(v5);
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        local_3ca0 = (uint64_t)&a2->f0x8_32;
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v8 = (struct s_1448f7800_37 *)a2->f0x38_64;
        if (v8 == NULL) {
            *(ptr_u *)local_3c08 = (void *)&g_146696f80;
            v9 = (uint64_t)local_3bf8;
            v1 = sub_144e2aa90(((void *)(v9)));
            return v1;
        }
        for (;;) {
            v10 = *(uint32_u *)local_3ca0;
            if (lshr32(v8->f0x8c_32, (uint32_t)(v10 != 0)) & 1) {
                v11 = 0xffff000000000000;
            } else {
                v11 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v10 << 1) + 240) << 48;
            }
            v12 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v10 << 3) + 40))), *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v10 << 1) + 40));
            v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = v13->f0x10_32;
                v14 = v15 + (v15 == 0);
            }
            sub_140193c00(((uint64_t)(local_3c78)), ((struct s_140193c00_1 *)(local_3c08)), ((uint64_t)(uint16_t)v12 << 32) | (v14 | v11));
            v16 = *(ptr_u *)local_3c78;
            if (((uint64_t)0x7ffe >> (VCALL(v16, 52)(v16, *(uint32_u *)&local_3c78[8])   & 0x3f)) & 1) {
                v17 = v4->f0x30_f32;
                a2->f0x10_32 = 0;
                v18 = a2->f0x14_32;
                if (v18 >= 1) {
                    v19 = (struct s_1448f7800_37 *)a2->f0x38_64;
                    v20 = (struct s_1448f7800_40 *)((void * (*)(FD_ANYARGS))sub_145165400)(254);
                    a2->f0x40_64 = v19->f0x70_16 * v20->f0x14_32 + v20->f0x8_64;
                    v21 = (struct s_1448f7800_42 *)a2->f0x30_64;
                    v22 = *(uint64_u *)(a2->f0x28_64 + 32);
                    v23 = 0;
                    do {
                        if (v22 == 0 || v22 != v21->f0x20_64) {
                            v24 = (struct s_1448f7800_38 *)a2->f0x40_64;
                            v25 = f32_min_x86(v24->f0x2c_f32, v17);
                        } else {
                            v25 = as_f32(v4->f0x2c_32);
                            v24 = (struct s_1448f7800_38 *)a2->f0x40_64;
                        }
                        v26 = v23 + 1;
                        v24->f0x2c_f32 = v25;
                        a2->f0x10_32 = v26;
                        if (v26 < (uint64_t)v18) {
                            v27 = (struct s_1448f7800_37 *)a2->f0x38_64;
                            v28 = (struct s_1448f7800_43 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v27)) + (v23 << 1) + 114) * v28->f0x14_32 + v28->f0x8_64;
                        }
                        v23 = v26;
                    } while (v23 < (uint64_t)v18);
                }
            }
            v29 = (struct s_1448f7800_37 *)a2->f0x38_64;
            if (v29 == NULL) {
                *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                v9 = (uint64_t)local_3bf8;
                v1 = sub_144e2aa90(((void *)(v9)));
                return v1;
            }
            v8 = (struct s_1448f7800_37 *)v29->f0x20_64;
            a2->f0x38_64 = (uint64_t)v8;
            if (v8 == NULL) {
                *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                v9 = (uint64_t)local_3bf8;
                v1 = sub_144e2aa90(((void *)(v9)));
                return v1;
            }
            a2->f0x10_32 = 0;
            v30 = v8->f0x8b_8;
            a2->f0x14_32 = v30;
            if (v30 == 0) {
                v31 = 1;
                for (;;) {
                    v32 = v8->f0x8b_8;
                    if (v31 < v32) break;
                    v8 = (struct s_1448f7800_37 *)v8->f0x20_64;
                    if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b33;
                    while (v8->f0x8b_8 == 0 || v8->f0x4c_8 == 1) {
                        v8 = (struct s_1448f7800_37 *)v8->f0x20_64;
                        if (v8 == NULL) {
                            v33 = v30;
                            goto L_b103;
                        }
                    }
                continue_b33:
                    if (v8 == NULL) {
                        v33 = v30;
                        goto L_b103;
                    }
                    v31 = 0;
                }
                a2->f0x10_32 = v31;
                v34 = (struct s_1448f7800_45 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v31 << 1) + 112) * v34->f0x14_32 + v34->f0x8_64;
                a2->f0x14_32 = v32;
                a2->f0x38_64 = (uint64_t)v8;
            } else {
                v35 = (struct s_1448f7800_44 *)sub_145165400();
                a2->f0x40_64 = v8->f0x70_16 * v35->f0x14_32 + v35->f0x8_64;
            }
        }
        break;
    case 1:
        v36 = this->f0x61_8;
        if (v36 != 255) {
            v1 = v36;
        } else {
            v1 = this->f0x60_32;
        }
        if ((uint8_t)v1 == 1) {
            *(uint64_u *)local_3c08 = 0;
            *(uint32_u *)&local_3c08[8] = 0;
            *(uint64_u *)local_3bf8 = 0xffffffff00000000;
            *(uint32_u *)&local_3bf8[8] = 0;
            *(uint32_u *)local_3c78 = 3;
            *(uint8_t *)&local_3bf8[12] = 0;
            *(uint64_u *)&local_3c78[4] = 0x3f40000000000000;
            v1 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c78)), ((struct s_140077fc0_33 *)(local_3c08)), 0);
            this->f0x9d_8 = this->f0x9d_8 | 1;
            this->f0x61_8 = 0;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 2:
        v37 = this->f0x61_8;
        if (v37 != 255) {
            v1 = v37;
        } else {
            v1 = this->f0x60_32;
        }
        if ((uint8_t)v1 == 0) {
            this->f0x61_8 = 1;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        if ((this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
        v38 = a2->f0x20_8;
        v39 = this->f0x61_8;
        if (v39 != 255) {
            v1 = v39;
        } else {
            v1 = this->f0x60_32;
        }
        if (v38 != 1) {
            if ((uint8_t)v1 == 0) {
                this->f0x9c_32 = this->f0x9c_32 | 0x1020;
                this->f0x61_8 = 1;
                this->f0x62_8 = this->f0x62_8 & 0xfd;
            }
        } else if ((uint8_t)v1 != 1) {
            v40 = (this->f0x9c_32 & 0xffffff9f) | 0x40;
            this->f0x9c_32 = v40;
            v1 = v40;
            this->f0x61_8 = 1;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 4: case 5: case 6: case 8: case 9: case 10: case 12: case 13: case 14:
        break;
    case 7:
        v41 = (struct s_1448f7800_51 *)this->f0x88_64;
        if (v41 == NULL) {
            return v1;
        }
        v42 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146696f80 *)((struct class_146696f80 *)local_3c08))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v42)) + ((uint64_t)*(uint8_t *)(((char *)(v42)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v41);
        VCALL(local_3c08, 3)(local_3c08, local_3c98, 0);
        v43 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c98));
        v44 = *(uint32_u *)&local_3c98[8];
        if (v44 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v43->f0x8_64)))) {
            v45 = u128(0x3f80000000000000, 0x0);
            v46 = 0;
        } else {
            v47 = VCALL(v43, 30)(v43, v44);
            VCALL(v43, 34)(v43, (uint32_t)v47, local_3c78);
            v45 = *(uint128_t *)local_3c78;
            v46 = *(uint128_t *)&local_3c78[16];
        }
        v48 = v_fadd32x4(v45, v45);
        v49 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
        v50 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v52 = *(ptr_u *)local_3c08;
        v53 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v51, v48, v_fmul32x4(v53, v49));
        v56 = *(uint128_t *)&a2->f0x30_64;
        v57 = v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v50, v48));
        v58 = *(uint128_t *)&a2->f0x10_32;
        v59 = (uint32_t)v55;
        v60 = v_fmuladd32x4(v_fneg32x4(v54), v51, v_fneg32x4(v_fmuladd32x4(v50, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v61 = *(uint128_t *)&a2->f0x20_8;
        v62 = (uint32_t)v60;
        v63 = (uint32_t)v57;
        v64 = (uint32_t)v46;
        v65 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&a2->f0x40_64);
        *(uint128_t *)local_3c78 = v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v58)));
        *(uint128_t *)&local_3c78[16] = v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v58)));
        *(uint128_t *)&local_3c78[32] = v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v58)));
        *(uint128_t *)&local_3c78[48] = v_fmuladd32x4(v56, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v65));
        VTCALL(v52, 3)(local_3c08, local_3c98, 0, v58);
        sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_3c98)), *(uint32_u *)&local_3c98[8], ((struct s_140118050_0 *)(local_3c78)));
        v66 = *(uint128_t *)&a2->f0x10_32;
        v67 = *(uint128_t *)&a2->f0x20_8;
        v68 = *(uint128_t *)&a2->f0x30_64;
        v69 = v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
        v71 = v_fadd32x4(v70, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
        v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v70), v71, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = (uint32_t)v_fcmp_olt32x4(0, v71);
        v74 = rsqrtps(v72);
        v75 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v66, 2, 0, 5, 4);
        v76 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v68, 0, 5, 2, 3);
        v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
        v78 = v_fadd32x4(v75, v77);
        v79 = v_fsub32x4(v75, v77);
        v80 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        v81 = a2->f0x38_32;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = v_shuffle32x4(v78, v79, 4, 1, 2, 3);
        v84 = v_shuffle32x4(v78, v79, 0, 5, 2, 3);
        v85 = (uint32_t)v80;
        v86 = a2->f0x10_32;
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = a2->f0x24_32;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        local_3c18 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v_shuffle32x4(v79, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v87, v82) & v_fcmp_olt32x4(v89, v82), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v78, v79, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v87, v89), v_fmul32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 4), v72, 4, 1, 2, 3)))));
        sub_1408c9240(((struct class_146696f80 *)(local_3c08)), ((struct s_14007c4d0_32 *)(&local_3c18)));
        *(ptr_u *)local_3c08 = (void *)&g_146696f80;
        v9 = (uint64_t)local_3bf8;
        v1 = sub_144e2aa90(((void *)(v9)));
        break;
    case 11:
        v90 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v91 = (struct s_1448f7800_47 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v90)) + ((uint64_t)*(uint8_t *)(((char *)(v90)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v92 = (struct s_1448f7800_48 *)v91->f0x90_64;
        v93 = (struct s_1448f7800_41 *)a2->f0x28_64;
        v94 = v93->f0x20_64;
        v95 = v94 == 0;
        v1 = ((uint64_t)v93 & 0xffffffffffffff00) | v95;
        v96 = v94 != *(uint64_u *)(a2->f0x30_64 + 32);
        if (v92 == NULL) {
            return v1;
        }
        v97 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v98 = (void *)(*(uint64_u *)(((char *)(v97)) + ((uint64_t)*(uint8_t *)(((char *)(v97)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
        if (*(uint8_t *)(*(uint64_u *)v98 + 121) == 255) {
            return v1;
        }
        if (this->f0x60_8 != 2) {
            return v1;
        }
        v99 = v95 | v96;
        v1 = ((uint64_t)v93 & 0xffffffffffffff00) | v99;
        if (v99 == 0 || v92->f0x376_8 != 0) {
            return v1;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->ctor(((struct class_146696f80 *)(v98)), ((struct s_140034e90_1 *)(this->f0x88_64)));
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v100 = (struct s_1448f7800_37 *)a2->f0x38_64;
        if (v100 == NULL) {
            *(ptr_u *)local_3c08 = (void *)&g_146696f80;
            v9 = (uint64_t)local_3bf8;
            v1 = sub_144e2aa90(((void *)(v9)));
            return v1;
        }
        v101 = ((char *)((void *)v92)) + 848;
        v102 = (int32_t)a2->f0x14_32 > 0;
        for (;;) {
            for (;;) {
                a2->f0x10_32 = 0;
                if ((v102 & 1) != 0) {
                    v103 = ((char *)((void *)v100)) + 112;
                    for (;;) {
                        v104 = (struct s_1448f7800_52 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)v103 * v104->f0x14_32 + v104->f0x8_64;
                        v105 = (struct s_1448f7800_37 *)a2->f0x38_64;
                        v106 = a2->f0x8_32;
                        if (lshr32(v105->f0x8c_32, (uint32_t)(v106 != 0)) & 1) {
                            v107 = 0xffff000000000000;
                        } else {
                            v107 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v106 << 1) + 240) << 48;
                        }
                        v108 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v106 << 3) + 40))), *(uint16_u *)(((char *)((void *)v105)) + ((uint64_t)(uint32_t)v106 << 1) + 40));
                        v109 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                        if (v109 == NULL) {
                            v110 = 0;
                        } else {
                            v111 = v109->f0x10_32;
                            v110 = v111 + (v111 == 0);
                        }
                        sub_140cf2ee0(((uint64_t)(local_3c98)), ((struct s_140193c00_1 *)(local_3c08)), ((uint64_t)(uint16_t)v108 << 32) | (v110 | v107));
                        v112 = *(uint128_t *)(a2->f0x40_64 + 64);
                        if (a2->f0x8_32 != 0) {
                            v112 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v113 = v_shuffle32x4(v_fmul32x4(v112, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > 0.35f) {
                            v115 = *(ptr_u *)local_3c98;
                            if (((uint64_t)0x78001 >> (VCALL(v115, 52)(v115, *(uint32_u *)&local_3c98[8])   & 0x3f)) & 1) {
                                local_3c28 = v112;
                                ((struct class_146699e40 *)((struct class_146699e40 *)local_3c08))->vf22(local_3c88);
                                v116 = *(uint32_u *)local_3c88;
                                v117 = *(uint32_u *)&local_3c88[4];
                                v118 = *(uint32_u *)&local_3c88[8];
                                VCALL(local_3c08, 17)(local_3c08, local_3c78);
                                local_3c38 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)&local_3c78[16], v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_3c78)));
                                sub_145a14700(((struct s_145a14700_0 *)(v101)), &local_3c38, &local_3c28, 1);
                                if (this->f0x60_8 == 0) break;
                                this->f0x61_8 = 0;
                                this->f0x62_8 = this->f0x62_8 & 0xfd;
                                break;
                            }
                        }
                        v119 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                        a2->f0x10_32 = v119;
                        if ((int32_t)v119 >= (int32_t)a2->f0x14_32) break;
                        v103 = (void *)(a2->f0x38_64 + (v119 << 1) + 112);
                    }
                }
                v120 = (struct s_1448f7800_37 *)a2->f0x38_64;
                if (v120 == NULL) {
                    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                    v9 = (uint64_t)local_3bf8;
                    v1 = sub_144e2aa90(((void *)(v9)));
                    return v1;
                }
                v100 = (struct s_1448f7800_37 *)v120->f0x20_64;
                a2->f0x38_64 = (uint64_t)v100;
                if (v100 == NULL) {
                    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
                    v9 = (uint64_t)local_3bf8;
                    v1 = sub_144e2aa90(((void *)(v9)));
                    return v1;
                }
                a2->f0x10_32 = 0;
                v121 = v100->f0x8b_8;
                a2->f0x14_32 = v121;
                if (v121 == 0) break;
                v122 = (struct s_1448f7800_54 *)sub_145165400();
                a2->f0x40_64 = v100->f0x70_16 * v122->f0x14_32 + v122->f0x8_64;
                v102 = 1;
            }
            v123 = 1;
            for (;;) {
                v124 = v100->f0x8b_8;
                if (v123 < v124) break;
                v100 = (struct s_1448f7800_37 *)v100->f0x20_64;
                if (v100 == NULL || a2->f0x18_8 == 0) goto continue_b71;
                while (v100->f0x8b_8 == 0 || v100->f0x4c_8 == 1) {
                    v100 = (struct s_1448f7800_37 *)v100->f0x20_64;
                    if (v100 == NULL) {
                        v33 = v121;
                        goto L_b103;
                    }
                }
            continue_b71:
                if (v100 == NULL) {
                    v33 = v121;
                    goto L_b103;
                }
                v123 = 0;
            }
            a2->f0x10_32 = v123;
            local_3ca0 = v123;
            v125 = (struct s_1448f7800_55 *)sub_145165400();
            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v100)) + (local_3ca0 << 1) + 112) * v125->f0x14_32 + v125->f0x8_64;
            a2->f0x14_32 = v124;
            a2->f0x38_64 = (uint64_t)v100;
            v102 = 1;
        }
        break;
    case 15:
        v126 = (struct s_1448f7800_51 *)this->f0x88_64;
        if (v126 == NULL) {
            return v1;
        }
        v127 = (struct s_1448f7800_56 *)v126->f0x8_64;
        if (v127 == NULL) {
            return v1;
        }
        v128 = (void *)v127->f0x0_64;
        v129 = ((uint64_t)(sub_1401cfe60(v128, v127->f0x30_32, 0x103ca38a, 0)));
        if (v129 != 0) {
            v1 = v126->f0x0_64;
            v130 = ((char *)(v128)) + (uint64_t)((uint32_t)((v129 - (uint64_t)v128) >> 2) * 0xaaaaaaab) * 12;
            v131 = *(uint16_u *)(((char *)(v130)) + 10);
            v132 = *(uint8_t *)(((char *)(v130)) + 8);
            if (v132 == 3) {
                *(uint64_u *)(v1 + (v131 << 2)) = 0xffffffffffffffff;
            } else if (v132 != 4) {
                v2 = v_eq32x4(v2, v2);
                *(uint128_t *)(v1 + (v131 << 2)) = v2;
                v126 = (struct s_1448f7800_51 *)this->f0x88_64;
                v127 = (struct s_1448f7800_56 *)v126->f0x8_64;
                if (v127 == NULL) break;
            } else {
                *(uint32_u *)(v1 + (v131 << 2)) = 0xffffffff;
            }
        }
        v133 = (void *)v127->f0x0_64;
        v1 = ((uint64_t)(sub_1401cfe60(v133, v127->f0x30_32, 0x7e58c0a0, 0)));
        if (v1 == 0) {
            return v1;
        }
        v134 = (void *)v126->f0x0_64;
        v135 = ((char *)(v133)) + (uint64_t)((uint32_t)((v1 - (uint64_t)v133) >> 2) * 0xaaaaaaab) * 12;
        v136 = *(uint16_u *)(((char *)(v135)) + 10);
        v137 = *(uint8_t *)(((char *)(v135)) + 8);
        if (v137 == 3) {
            *(uint64_u *)(((char *)(v134)) + (v136 << 2)) = 0xffffffffffffffff;
            v1 = (uint64_t)v134;
        } else if (v137 != 4) {
            *(uint128_t *)(((char *)(v134)) + (v136 << 2)) = v_eq32x4(v2, v2);
            v1 = (uint64_t)v134;
        } else {
            *(uint32_u *)(((char *)(v134)) + (v136 << 2)) = 0xffffffff;
            v1 = (uint64_t)v134;
        }
        break;
    default:
        __unreachable();
    }
    return v1;
L_b103:
    a2->f0x10_32 = v33;
    a2->f0x38_64 = 0;
    *(ptr_u *)local_3c08 = (void *)&g_146696f80;
    v9 = (uint64_t)local_3bf8;
    v1 = sub_144e2aa90(((void *)(v9)));
    return v1;
}
