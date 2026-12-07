#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140f45c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46e20.h"
#include "americas/src/sub_story/game/script/script_141f972a0.h"
#include "americas/src/sub_story/game/physics/physics_142680520.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456cc770.h"

int32_t class_146535930::vf45(struct s_140f45c90_1 *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_140f45ce0(this, a2->f0x34_32, a2->f0x58_16) == 0) {
            return 0;
        }
    }
    return ((struct class_146208640 *)((struct class_146208640 *)this))->vf45(a2);
}

int32_t sub_140f45ce0(struct class_146535930 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t rsi;
    uint32_t v1, v5, v7;
    struct s_140f45ce0_32 *v2;
    struct s_140f45ce0_33 *v3;
    struct s_140f45ce0_34 *v4;
    uint64_t v6;
    bool v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_140f45ce0_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0 || v2->f0xc0_16 != 12) {
        return v1;
    }
    v3 = (struct s_140f45ce0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_140f45ce0_34 *)v3->f0x40_64;
    v5 = (uint32_t)sub_140f46e20(a1, v3, a3);
    if (v5 == 0) {
        v1 = 0;
    } else {
        v6 = sub_140f45de0(a2);
        v7 = v4->f0x34_32;
        if ((uint32_t)v6 != 3) {
            if ((uint32_t)v6 != 1) {
                if (v5 != 1) {
                    v8 = (v7 & 0x202000) == 8192;
                } else {
                    v8 = (v7 & 0x210000) == 0x10000;
                }
            } else if (v5 != 1) {
                v8 = (v7 & 0x208000) == 0x8000;
            } else {
                v8 = (v7 & 0x240000) == 0x40000;
            }
        } else if (v5 == 1) {
            v8 = (v7 & 0x220000) == 0x20000;
        } else {
            v8 = (v7 & 0x204000) == 0x4000;
        }
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v8;
    }
    return v1;
}

int32_t sub_140f45de0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 15) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_14651e158 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t class_146208640::vf45(struct s_140f45c90_1 *a2)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v6, v12, v15, v18, v24, v26, v30, v31, v36, v37, v47, v52, v53, v59, v62, v64, v72, v75,
        v76, v81, v83, v87, v89, v90, v91, v92, v93, v96, v103, v115, v116, v117, v119, v121, v123, v125,
        v129, v130, v137;
    uint8_t v2, v3, v8, v11, v22, v39, v41, v50, v56, v58, v74, v79, v82, v95, v99, v102, v105, v106,
        v107, v109, v110, v124, v140;
    float v4, v7, v104, v126, v133, v134, v136;
    uint128_t v5, v10, v48, v49, v55, v120, v122, v135, v138, v139;
    bool v9, v16;
    int16_t v13, v17, v19, v25, v28, v32, v45, v61, v71, v77, v114, v132, v142;
    struct s_140f45e00_35 *v14;
    v256_t v20, v21, v65, v66, v67, v68, v84, v85, v86, v101, v111, v112;
    struct s_140f45e00_38 *v23;
    uint16_t v27, v35, v78, v88, v118;
    void *v29, *v34, *v42, *v44, *v80, *v141, *v143;
    struct s_140f45e00_39 *v33;
    struct s_140f45e00_40 *v38;
    uint32_t v40, v43, v57, v63, v94, v97, v98, v100, v108, v127, v144, v145, v146, v147;
    struct s_140f45e00_41 *v46;
    struct s_140f45e00_34 *v51, *v60, *v113;
    struct s_140f45e00_48 *v54;
    int32_t v69, v70;
    int64_t v73;
    struct s_140f45e00_43 *v128;
    struct s_140f45e00_44 *v131;
    uint8_t local_2b8[80];
    uint8_t local_268[144];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[128];
    uint8_t local_138[128];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(v1 + 5192) == 0) {
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
    }
    v2 = a2->f0x39_8;
    *(uint64_u *)&local_2b8[72] = v1;
    if (v2 != 2) {
        v3 = 0;
    } else {
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf191)(this);
    }
    v4 = a2->f0x30_f32;
    v5 = sub_142680520(v3);
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if (v4 >= as_f32((uint32_t)v5)) {
        v7 = v4;
        v8 = 1;
    } else {
        v8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf195)(this, a2->f0x34_32);
        v7 = a2->f0x30_f32;
    }
    if (!(v7 >= 20.0f)) {
        v6 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf195)(this, a2->f0x34_32);
    }
    v9 = v2 == 0;
    if (!v9) {
        v10 = *(uint32_u *)(this->f0x1a8_64 + 184);
        v11 = movemask32x4(v_eq32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) & u128(0x40000000200000, 0x2000000010000000), u128(0x40000000200000, 0x2000000010000000)));
        if ((uint8_t)sub_1426907e0(a2->f0x28_32, v11 & 1, (v11 & 2) >> 1, (v11 & 4) >> 2, v11 >> 3, v8, (uint8_t)v6, v3) != 0) goto L_b15;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf192)(this, 0xffff)   == 0 && a2->f0x5a_8 != 5) {
        v12 = 0;
        goto L_b46;
    }
L_b15:
    *(uint8_t *)&local_268[136] = v8;
    *(uint8_t *)&local_2b8[64] = v6;
    sub_1456cc770(((struct s_1456cc770_0 *)(local_268)), this);
    v13 = *(uint16_u *)&local_268[8];
    if (v13 >= *(int16_u *)&local_268[10]) {
        r12 = (uint64_t)local_268;
    } else {
        v14 = ((struct s_140f45e00_35 *)(*(ptr_u *)local_268));
        v15 = (uint16_t)v13;
        r12 = v14->f0x170_64;
        do {
            v16 = r12 == 0;
            if (v16) {
                v17 = v15;
            } else {
                v17 = *(uint16_u *)(*(uint64_u *)(r12 + 344) + (uint64_t)(uint32_t)(int16_t)v15 * 24 + 8);
            }
            v18 = *(uint64_u *)(v14->f0x1a8_64 + 32) + (int64_t)v17 * 112;
            v19 = *(uint16_u *)(v18 + 22);
            v6 = (uint32_t)v19;
            if (!v9) {
                v20 = *(v256_t *)&g_146161620;
                v21 = zext256_64(*(uint64_u *)v18);
                v22 = movemask64x4(v_eq64x4(and256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v20), v20));
                if ((uint8_t)sub_1426907e0(a2->f0x28_32, v22 & 1, (v22 & 2) >> 1, (v22 & 4) >> 2, v22 >> 3, *(uint8_t *)&local_268[136], *(uint8_t *)&local_2b8[64], v3) != 0) goto L_b26;
            }
            if (!v16) {
                v15 = *(uint16_u *)(*(uint64_u *)(r12 + 344) + (uint64_t)(uint32_t)(int16_t)v15 * 24 + 8);
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf192)(this, (uint32_t)v15)   != 0 || (v19 != -1 && (*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 384) >> ((uint32_t)(uint16_t)v19 & 0x1f)) & 1)) {
            L_b26:
                v23 = ((struct s_140117ee0_0 *)(*(ptr_u *)(*(uint64_u *)local_268 + 368)));
                if (v23 == NULL) {
                    v24 = (uint64_t)&local_268[8];
                } else {
                    v24 = v23->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)&local_268[8] * 24 + 8;
                }
                v25 = *(uint16_u *)v24;
                v26 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v25 >> 5) << 2) + 384;
                *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)1 << ((uint8_t)v25 & 0x1f));
                this->f0x1bb_8 = this->f0x1bb_8 | 0x20;
            }
            v27 = *(uint16_u *)&local_268[8];
            v15 = (uint64_t)v27 + 1;
            *(uint16_u *)&local_268[8] = v15;
            v14 = ((struct s_140f45e00_35 *)(*(ptr_u *)local_268));
            v28 = *(uint16_u *)&local_268[10];
            r12 = v14->f0x170_64;
            if ((((int16_t)v15 < v28) & (r12 != 0)) != 1) continue;
            v29 = *(ptr_u *)(r12 + 344);
            v30 = 1 - (uint32_t)(uint16_t)v28;
            v15 = (int16_t)v15;
            v31 = (uint32_t)v27 + 2;
            for (;;) {
                v32 = *(uint16_u *)(((char *)(v29)) + (uint64_t)(uint32_t)v15 * 24 + 8);
                if (v32 != -1 && *(uint16_u *)(*(uint64_u *)(r12 + 384) + ((uint64_t)(uint32_t)v32 << 1)) != 0xffff) break;
                *(uint16_u *)&local_268[8] = v31;
                if ((uint16_t)(v30 + v31 + 1) == 2) goto break_b36;
                v15 = v15 + 1;
                v31 = (uint32_t)v31 + 1;
            }
        } while ((int16_t)v15 < v28);
    }
break_b36:
    v33 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_268[24]));
    if (v33 != NULL) {
        v34 = *(ptr_u *)&local_268[32];
        v35 = *(uint16_u *)v34;
        *(uint16_u *)v34 = v35 - 1;
        if (v35 == 1) {
            v36 = v33->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)(r12 + 5184) = 1;
                v37 = sub_1400063f0();
                *(uint64_u *)(r12 + 5176) = v37;
            } else {
                v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v37 != v36) {
                sub_1402c59f0(v33);
            }
        }
        *(uint128_u *)&local_268[24] = 0;
    }
    if (*(uint64_u *)&local_268[16] == 0) {
        v12 = (uint64_t)local_138;
    } else {
        sub_14098cf70(&local_268[16]);
        v12 = (uint64_t)local_138;
    }
L_b46:
    v38 = (struct s_140f45e00_40 *)this->vt->vf138(this, v12, 0, 0, 0, a2->f0x30_32);
    if (v38 == NULL) {
        v39 = this->f0x1bb_8;
        v40 = ((uint64_t)v38 & 0xffffffffffffff00) | v39;
        v41 = v39 & 0x20;
        v42 = ((char *)((void *)this)) + 443;
        v43 = 0;
    } else {
        sub_1450bba00(v38);
        if (v12 != 0) {
            if (*(uint32_u *)v12 == 0 && *(uint32_u *)(v12 + 4) == 0 && *(uint32_u *)(v12 + 8) == 0 && *(uint32_u *)(v12 + 12) == 0 && *(uint32_u *)(v12 + 16) == 0 && *(uint32_u *)(v12 + 20) == 0 && *(uint32_u *)(v12 + 24) == 0 && *(uint32_u *)(v12 + 28) == 0) {
                if (*(uint32_u *)(v12 + 32) == 0 && *(uint32_u *)(v12 + 36) == 0 && *(uint32_u *)(v12 + 40) == 0 && *(uint32_u *)(v12 + 44) == 0 && *(uint32_u *)(v12 + 48) == 0 && *(uint32_u *)(v12 + 52) == 0 && *(uint32_u *)(v12 + 56) == 0 && *(uint32_u *)(v12 + 60) == 0 && *(uint32_u *)(v12 + 64) == 0 && *(uint32_u *)(v12 + 68) == 0 && *(uint32_u *)(v12 + 72) == 0 && *(uint32_u *)(v12 + 76) == 0 && *(uint32_u *)(v12 + 80) == 0 && *(uint32_u *)(v12 + 84) == 0 && *(uint32_u *)(v12 + 88) == 0 && *(uint32_u *)(v12 + 92) == 0 && *(uint32_u *)(v12 + 96) == 0 && *(uint32_u *)(v12 + 100) == 0 && *(uint32_u *)(v12 + 104) == 0 && *(uint32_u *)(v12 + 108) == 0 && *(uint32_u *)(v12 + 112) == 0 && *(uint32_u *)(v12 + 116) == 0 && *(uint32_u *)(v12 + 120) == 0 && *(uint32_u *)(v12 + 124) == 0) goto L_140f46325;
            }
            v38->f0x51c_8 = v38->f0x51c_8 | 4;
        }
    L_140f46325:
        v44 = (void *)(uint64_t)this->vt;
        v45 = a2->f0x58_16;
        *(uint64_u *)&local_2b8[64] = v12;
        if (((uint8_t (*)(FD_ANYARGS))((struct class_146208640_vtbl *)v44)->vf143)(this)   != 0) {
            v43 = 0;
        } else {
            v46 = ((struct s_140f45e00_41 *)(*(ptr_u *)&g_14a95dee0));
            v47 = ((fn_t)v46->f0x20df8_64)(((char *)((void *)v46)) + 0x20de0, this,   &v48,   &v49);
            if ((uint8_t)v47 == 0) {
                v43 = 0;
            } else {
                v50 = a2->f0x5a_8;
                if (v50 == 5) {
                    v43 = 0;
                } else if (v50 == 2) {
                    sub_142695960(this, ((struct s_142695960_1 *)(a2)));
                    v43 = (v6 & 0xffffffffffffff00) | 1;
                } else if (v50 != 1) {
                    if (a2->f0x58_16 == 0xffff) {
                        v51 = (struct s_140f45e00_34 *)(uint64_t)v50;
                        v43 = 0;
                    } else {
                        v52 = *(uint64_u *)&local_2b8[72] + 5192;
                        v53 = (int64_t)v45 * 112 + *(uint64_u *)(this->f0x1a8_64 + 32);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v52 == 0) {
                            *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_268 = v256(0, 0, 0, 0);
                        }
                        sub_1454f92a0(((struct s_14002ca80_1 *)(this->f0x1a8_64)), (uint32_t)v45, local_268);
                        v54 = ((struct s_14095ed30_1 *)(*(ptr_u *)&local_2b8[64]));
                        if (v54 != NULL) {
                            *(uint32_u *)local_268 = *(uint32_u *)local_268 | v54->f0x0_32;
                            *(uint32_u *)&local_268[4] = *(uint32_u *)&local_268[4] | v54->f0x4_32;
                            *(uint32_u *)&local_268[8] = *(uint32_u *)&local_268[8] | v54->f0x8_32;
                            *(uint32_u *)&local_268[12] = *(uint32_u *)&local_268[12] | v54->f0xc_32;
                            *(uint32_u *)&local_268[16] = *(uint32_u *)&local_268[16] | v54->f0x10_32;
                            *(uint32_u *)&local_268[20] = *(uint32_u *)&local_268[20] | v54->f0x14_32;
                            *(uint32_u *)&local_268[24] = *(uint32_u *)&local_268[24] | v54->f0x18_32;
                            *(uint32_u *)&local_268[28] = *(uint32_u *)&local_268[28] | v54->f0x1c_32;
                            *(uint32_u *)&local_268[32] = *(uint32_u *)&local_268[32] | v54->f0x20_32;
                            *(uint32_u *)&local_268[36] = *(uint32_u *)&local_268[36] | v54->f0x24_32;
                            *(uint32_u *)&local_268[40] = *(uint32_u *)&local_268[40] | v54->f0x28_32;
                            *(uint32_u *)&local_268[44] = *(uint32_u *)&local_268[44] | v54->f0x2c_32;
                            *(uint32_u *)&local_268[48] = *(uint32_u *)&local_268[48] | v54->f0x30_32;
                            *(uint32_u *)&local_268[52] = *(uint32_u *)&local_268[52] | v54->f0x34_32;
                            *(uint32_u *)&local_268[56] = *(uint32_u *)&local_268[56] | v54->f0x38_32;
                            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_268[60] | v54->f0x3c_32;
                            *(uint32_u *)&local_268[64] = *(uint32_u *)&local_268[64] | v54->f0x40_32;
                            *(uint32_u *)&local_268[68] = *(uint32_u *)&local_268[68] | v54->f0x44_32;
                            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_268[72] | v54->f0x48_32;
                            *(uint32_u *)&local_268[76] = *(uint32_u *)&local_268[76] | v54->f0x4c_32;
                            *(uint32_u *)&local_268[80] = *(uint32_u *)&local_268[80] | v54->f0x50_32;
                            *(uint32_u *)&local_268[84] = *(uint32_u *)&local_268[84] | v54->f0x54_32;
                            *(uint32_u *)&local_268[88] = *(uint32_u *)&local_268[88] | v54->f0x58_32;
                            *(uint32_u *)&local_268[92] = *(uint32_u *)&local_268[92] | v54->f0x5c_32;
                            *(uint32_u *)&local_268[96] = *(uint32_u *)&local_268[96] | v54->f0x60_32;
                            *(uint32_u *)&local_268[100] = *(uint32_u *)&local_268[100] | v54->f0x64_32;
                            *(uint32_u *)&local_268[104] = *(uint32_u *)&local_268[104] | v54->f0x68_32;
                            *(uint32_u *)&local_268[108] = *(uint32_u *)&local_268[108] | v54->f0x6c_32;
                            *(uint32_u *)&local_268[112] = *(uint32_u *)&local_268[112] | v54->f0x70_32;
                            *(uint32_u *)&local_268[116] = *(uint32_u *)&local_268[116] | v54->f0x74_32;
                            *(uint32_u *)&local_268[120] = *(uint32_u *)&local_268[120] | v54->f0x78_32;
                            *(uint32_u *)&local_268[124] = *(uint32_u *)&local_268[124] | v54->f0x7c_32;
                        }
                        if (a2->f0x5a_8 != 4) {
                            sub_141f972a0(this, local_268);
                        }
                        v55 = *(uint128_t *)a2;
                        *(uint64_u *)&local_2b8[72] = v53;
                        v56 = *(uint8_t *)v53;
                        v57 = a2->f0x34_32;
                        v58 = a2->f0x38_8;
                        v59 = a2->f0x28_64;
                        local_68 = v55;
                        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                        v51 = (struct s_140f45e00_34 *)this->sub_142693f50((uint32_t)v45, &local_78, &local_68, v59, v58, v57, (uint64_t)(&v48), (uint64_t)(&v49));
                        if ((v56 & 2) == 0 || (uint8_t)(uint64_t)v51 == 0) {
                            v60 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                            v61 = v60->f0x34_16;
                            if (v61 < 1) {
                                v62 = (uint16_t)v61;
                            } else {
                                v63 = 0;
                                do {
                                    if (!((*(uint32_u *)(local_2b8 + ((uint64_t)(v63 >> 5) << 2) + 80) >> (v63 & 0x1f)) & 1)) goto continue_b126;
                                    v64 = this->vt->vf145(this, v63,   &v48,   &v49);
                                    if ((uint8_t)v64 == 0) {
                                        v60 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)v52 == 0) {
                                            *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                                            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                                        }
                                        v60 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                        sub_1454f92a0(v60, v63, local_1b8);
                                        v65 = *(v256_u *)&local_1b8[32];
                                        v66 = *(v256_u *)&local_1b8[64];
                                        v67 = *(v256_u *)&local_1b8[96];
                                        *(v256_u *)local_268 = and256(not256(*(v256_u *)local_1b8), *(v256_u *)local_268);
                                        *(v256_u *)&local_268[32] = and256(not256(v65), *(v256_u *)&local_268[32]);
                                        *(v256_u *)&local_268[64] = and256(not256(v66), *(v256_u *)&local_268[64]);
                                        v68 = and256(not256(v67), *(v256_u *)&local_268[96]);
                                        *(v256_u *)&local_268[96] = v68;
                                        v49 = trunc128_256(v68);
                                        v48 = extract128_256(v68, 128);
                                    }
                                continue_b126:
                                    v69 = (int16_t)v60->f0x34_16;
                                    v70 = v63 + 1;
                                    v63 = v70;
                                } while ((int32_t)v63 < v69);
                                v62 = (uint32_t)v69;
                                r12 = (uint64_t)local_1b8;
                            }
                            v71 = (uint16_t)v62 - 1;
                            if (v71 < 0) {
                                v51 = (struct s_140f45e00_34 *)((v62 & 0xffffffffffff0000) | (uint16_t)v71);
                            } else {
                                v72 = (uint64_t)(uint16_t)v71 * 112 + 99;
                                v73 = (uint16_t)v71;
                                for (;;) {
                                    v74 = *(uint8_t *)(*(uint64_u *)(this->f0x1a8_64 + 32) + v72);
                                    if (v74 == 0) goto continue_b133;
                                    v75 = this->vt->vf146(this, (uint32_t)v73,   &v48,   &v49);
                                    if ((uint8_t)v75 == 0) goto continue_b133;
                                    if ((*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v73 >> 5) << 2) + 80) >> ((uint32_t)v73 & 0x1f)) & 1) {
                                        v76 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v74 >> 5) << 2) + 80;
                                        *(uint32_u *)v76 = *(uint32_u *)v76 | ((uint32_t)1 << (v74 & 0x1f));
                                        v49 = this->vt->vf147(this, v74,   &v48);
                                    }
                                continue_b133:
                                    r12 = v73 - 1;
                                    if (v73 > 0) {
                                        v72 = v72 - 112;
                                        v73 = r12;
                                    } else {
                                        break;
                                    }
                                }
                                v60 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                v51 = v60;
                            }
                            v77 = v60->f0x34_16;
                            if (v77 < 1) {
                                v12 = *(uint64_u *)&local_2b8[72];
                                v78 = v45;
                                v79 = 1;
                                v43 = 0;
                            } else {
                                v80 = (void *)v60->f0x20_64;
                                *(ptr_u *)&local_268[136] = v60;
                                v12 = *(uint64_u *)&local_2b8[72];
                                v51 = ((struct s_14002ca80_1 *)(((char *)(v80)) + 99));
                                v81 = 0;
                                do {
                                    v82 = v51->f0x0_8;
                                    if (v82 == 0) goto continue_b140;
                                    if (!((*(uint32_u *)(local_2b8 + ((uint64_t)((uint32_t)v82 >> 5) << 2) + 80) >> ((uint32_t)v82 & 0x1f)) & 1)) {
                                        v83 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v81 >> 5) << 2) + 80;
                                        *(uint32_u *)v83 = *(uint32_u *)v83 & rol32(0xfffffffe, (uint8_t)v81 & 0x1f);
                                    }
                                continue_b140:
                                    v81 = v81 + 1;
                                    v51 = ((struct s_14002ca80_1 *)(((char *)((void *)v51)) + 112));
                                } while ((uint16_t)v77 != v81);
                                v84 = *(v256_u *)&local_268[64];
                                v85 = *(v256_u *)&local_268[96];
                                *(uint64_u *)&local_268[128] = v45;
                                v86 = or256(or256(v84, *(v256_u *)local_268), or256(v85, *(v256_u *)&local_268[32]));
                                if (eq1_256(v86, v256(0, 0, 0, 0))) {
                                    v87 = *(uint64_u *)&local_2b8[64];
                                    v88 = v77;
                                    v49 = trunc128_256(v86);
                                    v48 = extract128_256(v86, 128);
                                } else {
                                    v89 = 0;
                                    v49 = trunc128_256(v86);
                                    v90 = 46;
                                    v87 = *(uint64_u *)&local_2b8[64];
                                    v48 = extract128_256(v86, 128);
                                    do {
                                        v91 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v89 >> 5) << 2);
                                        if (!((*(uint32_u *)(v91 + 80) >> ((uint32_t)v89 & 0x1f)) & 1)) goto continue_b147;
                                        v92 = this->vt->vf195(this, a2->f0x34_32,   &v48,   &v49);
                                        if ((uint8_t)v92 == 0) goto continue_b147;
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_268[136] + 32) + v90),   &v48,   &v49);
                                        if (as_f32((uint32_t)v49) > 0.0f) {
                                            v93 = v91 + 384;
                                            *(uint32_u *)v93 = *(uint32_u *)v93 | ((uint32_t)1 << ((uint8_t)v89 & 0x1f));
                                            v87 = (uint64_t)local_138;
                                        }
                                    continue_b147:
                                        v89 = v89 + 1;
                                        v90 = v90 + 112;
                                    } while ((uint16_t)v77 != v89);
                                    v51 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                                    v88 = v51->f0x34_16;
                                    v12 = *(uint64_u *)&local_2b8[72];
                                }
                                *(uint64_u *)&local_2b8[64] = v87;
                                if ((int16_t)v88 >= 1) {
                                    v87 = this->f0x170_64;
                                    v94 = 0;
                                    v95 = 0;
                                    do {
                                        v51 = (struct s_140f45e00_34 *)sub_144e3f970(((struct s_140007c20_0 *)(v87)), (uint16_t)v94);
                                        v96 = (uint64_t)local_2b8 + ((uint64_t)(v94 >> 5) << 2) + 80;
                                        v97 = *(uint32_u *)v96;
                                        if ((v97 >> (v94 & 0x1f)) & 1) {
                                            if ((uint8_t)(uint64_t)v51 != 0) {
                                                v98 = ~((uint32_t)1 << ((uint8_t)v94 & 0x1f)) & v97;
                                                *(uint32_u *)v96 = v98;
                                                v51 = (struct s_140f45e00_34 *)(uint64_t)v98;
                                            }
                                        } else {
                                            v99 = (uint8_t)(uint64_t)v51 ^ 1;
                                            v51 = (struct s_140f45e00_34 *)(((uint64_t)v51 & 0xffffffffffffff00) | v99);
                                            v95 = v95 | v99;
                                        }
                                        v100 = v94 + 1;
                                        v94 = v100;
                                    } while (v88 != v94);
                                    if ((v95 & 1) != 0) {
                                        v78 = *(uint64_u *)&local_268[128];
                                        v101 = or256(or256(*(v256_u *)&local_268[64], *(v256_u *)local_268), or256(*(v256_u *)&local_268[96], *(v256_u *)&local_268[32]));
                                        if (eq1_256(v101, v256(0, 0, 0, 0))) {
                                            v79 = 0;
                                            v49 = trunc128_256(v101);
                                            v43 = 0;
                                            v48 = extract128_256(v101, 128);
                                            goto L_b175;
                                        }
                                        v51 = (struct s_140f45e00_34 *)((void * (*)(FD_ANYARGS))sub_14268e570)(this, local_268, a2, *(uint64_u *)&local_2b8[64],   &v48,   &v49);
                                        v79 = 0;
                                        v43 = ((uint64_t)v100 & 0xffffffffffffff00) | (uint8_t)(v51 != NULL);
                                        goto L_b175;
                                    }
                                    v48 = 0;
                                }
                                v78 = *(uint64_u *)&local_268[128];
                                v79 = 1;
                                v43 = 0;
                            }
                        } else {
                            v12 = *(uint64_u *)&local_2b8[72];
                            v78 = v45;
                            v79 = 0;
                            v43 = (v6 & 0xffffffffffffff00) | 1;
                        }
                    L_b175:
                        if ((*(uint8_t *)v12 & 2) == 0) {
                            v102 = a2->f0x38_8;
                            v103 = a2->f0x28_64;
                            local_88 = *(uint128_t *)a2;
                            this->sub_142694040(v78, &local_88, v103, v102, (uint64_t)(&v48), (uint64_t)(&v49), (uint64_t)(&v51));
                        }
                        if (v79 == 0) goto L_b88;
                    }
                    if ((this->f0x1a_8 & 0x20) != 0) {
                        v104 = *(float_u *)(this->f0x1a8_64 + 188);
                        v105 = this->f0x155_8;
                        *(uint8_t *)local_268 = 1;
                        *(uint32_u *)&local_268[4] = 0;
                        *(uint32_u *)&local_268[7] = 0;
                        *(uint8_t *)&local_268[11] = v105 != 3;
                        ((uint64_t (*)(FD_ANYARGS))sub_1454357e0)(this, 0, local_268,   &v48,   &v49);
                        v106 = this->f0x1b8_8;
                        if ((v106 & 1) == 0) {
                            v107 = v106;
                            this->f0x1b8_8 = v107 | 1;
                            v108 = (v12 & 0xffffffffffffff00) | 1;
                        } else {
                            v108 = (v12 & 0xffffffffffffff00) | ((v104 > 0.0f) | (uint8_t)v43);
                            if (!(v104 > 0.0f)) {
                                v43 = v108;
                                goto L_b88;
                            }
                            v49 = 0;
                            v48 = 0;
                        }
                    } else {
                        v109 = this->f0x1b8_8;
                        v110 = v109;
                        if ((v109 & 1) != 0) goto L_b88;
                        this->f0x1b8_8 = v110 | 1;
                        v108 = (v12 & 0xffffffffffffff00) | 1;
                    }
                    v111 = concat256_128(v48, v49);
                    v112 = v_eq32x8(v111, v111);
                    *(v256_u *)&local_268[96] = v112;
                    *(v256_u *)&local_268[64] = v112;
                    *(v256_u *)&local_268[32] = v112;
                    *(v256_u *)local_268 = v112;
                    v113 = (struct s_140f45e00_34 *)this->f0x1a8_64;
                    v114 = v113->f0x34_16;
                    if (v114 >= 1) {
                        v115 = 0;
                        v116 = 0;
                        do {
                            if (*(uint16_u *)(v113->f0x20_64 + v115 + 22) == 0xffff) {
                                v117 = *(uint64_u *)(this->f0x1a8_64 + 32) + v115;
                                if ((*(uint8_t *)v117 & 4) != 0 && *(uint16_u *)(v38->f0x180_64 + (v116 << 1)) != 0xffff) {
                                    v118 = *(uint16_u *)(v117 + 50);
                                    v119 = a2->f0x28_64;
                                    *(uint8_t *)&local_2b8[40] = 0;
                                    *(uint32_u *)&local_2b8[32] = 0;
                                    __unknown("unlifted vcvtph2ps",   v118,   &v120);
                                    sub_142690870(this, (uint32_t)v116, v120 ^ u128(0x8000000080000000, 0x8000000080000000), v119, *(uint64_u *)&local_2b8[32], *(uint32_u *)&local_2b8[40]);
                                }
                            }
                            if (*(uint16_u *)(v38->f0x180_64 + (v116 << 1)) == 0xffff) {
                                v121 = (uint64_t)local_2b8 + ((uint64_t)((uint32_t)v116 >> 5) << 2) + 80;
                                *(uint32_u *)v121 = *(uint32_u *)v121 & rol32(0xfffffffe, (uint8_t)v116 & 0x1f);
                            }
                            v116 = v116 + 1;
                            v115 = v115 + 112;
                        } while ((uint64_t)v114 != v116);
                    }
                    this->vt->vf183(this, local_268, this, a2);
                    if (this->f0x156_8 != 2) {
                        v43 = v108;
                    } else {
                        sub_1453f8770(((struct s_14002cd70_0 *)(this)), ((struct s_140003c30_33 *)(&g_149dd7ab8)));
                        v43 = v108;
                    }
                } else {
                    v43 = (v6 & 0xffffffffffffff00) | 1;
                    sub_140489190(this, (uint16_t)v45, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 3, *(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x22f10) == 3, 1);
                }
            }
        }
    L_b88:
        this->vt->vf167(this,   &v122);
        v123 = sub_144ed86d0(this);
        v124 = (uint8_t)v123 & (uint8_t)v43;
        v125 = (v123 & 0xffffffffffffff00) | v124;
        if (v124 == 1) {
            v126 = as_f32((uint32_t)v122) * 0.4f;
            if (v126 > 0.0f) {
                if (a2->f0x50_f32 > 0.0f) {
                    v127 = a2->f0x28_32;
                    v128 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v129 = v127 >> 16;
                    v125 = (uint32_t)(uint16_t)v127 << 4;
                    v130 = v128->f0x28_64 + v125;
                    if (*(uint16_u *)(v130 + 8) == (uint16_t)(v127 >> 16)) {
                        v131 = ((struct s_140f45e00_44 *)(*(ptr_u *)v130));
                        if (v131 != NULL && v131->f0x156_8 == 1) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v131, 22))(v131, v128, v129)   != 0) {
                                if ((*(uint8_t *)(v131->f0x1a8_64 + 184) & 2) != 0) {
                                    v132 = a2->f0x58_16;
                                    if (v132 != -1) {
                                        v125 = (int64_t)v132 * 112;
                                        if ((*(uint8_t *)(*(uint64_u *)(this->f0x1a8_64 + 32) + v125) & 8) != 0) goto L_b152;
                                    }
                                }
                            }
                            v133 = v126 * a2->f0x50_f32;
                            v125 = VCALL(v131, 22)(v131);
                            if ((uint8_t)v125 == 0) {
                                v134 = 1.0f;
                            } else {
                                v135 = VCALL(v131, 167)(v131,   &v125);
                                v134 = as_f32((uint32_t)v135);
                            }
                            v136 = v133 * v134;
                            if (v136 > 0.0f) {
                                v137 = a2->f0x20_64;
                                v138 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v136), (uint128_t)as_u32(v136), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2);
                                v139 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                                local_98 = 0;
                                local_b8 = v139;
                                local_a8 = v138;
                                ((void (*)(FD_ANYARGS))sub_14444b050)(a2->f0x28_64, &local_b8, &local_a8, &local_98, v137,   &v125);
                            }
                        }
                    }
                }
            }
        }
    L_b152:
        if (*(uint64_u *)&local_2b8[64] == 0) {
            v140 = this->f0x1bb_8;
            v40 = (v125 & 0xffffffffffffff00) | v140;
            v41 = (uint8_t)v43 == 0 ? (uint32_t)(v140 & 0x20) : 32;
            v42 = ((char *)((void *)this)) + 443;
            *(uint8_t *)v42 = ((uint8_t)v40 & 0xdf) | v41;
            return v43;
        }
        this->vt->vf183(this, *(uint64_u *)&local_2b8[64], 0, a2);
        v125 = this->f0x1a8_64;
        v141 = *(ptr_u *)&local_2b8[64];
        v142 = *(uint16_u *)(v125 + 52);
        if (v142 < 1) {
            v140 = this->f0x1bb_8;
            v40 = (v125 & 0xffffffffffffff00) | v140;
            v41 = (uint8_t)v43 == 0 ? (uint32_t)(v140 & 0x20) : 32;
            v42 = ((char *)((void *)this)) + 443;
            *(uint8_t *)v42 = ((uint8_t)v40 & 0xdf) | v41;
            return v43;
        }
        v143 = ((char *)((void *)a2)) + 16;
        v144 = 0;
        do {
            v145 = *(uint32_u *)(((char *)(v141)) + ((uint64_t)(v144 >> 5) << 2));
            if ((v145 >> (v144 & 0x1f)) & 1) {
                v146 = a2->f0x34_32;
                local_1c8 = *(uint128_t *)a2;
                local_1d8 = *(uint128_t *)v143;
                this->vt->vf186(this, v144, &local_1d8, &local_1c8, v146,   &v125);
                v141 = *(ptr_u *)&local_2b8[64];
            } else {
                v125 = v145;
            }
            v147 = v144 + 1;
            v144 = v147;
        } while ((uint32_t)v142 != v144);
        v140 = this->f0x1bb_8;
        v40 = (v125 & 0xffffffffffffff00) | v140;
        v41 = (uint8_t)v43 == 0 ? (uint32_t)(v140 & 0x20) : 32;
        v42 = ((char *)((void *)this)) + 443;
    }
    *(uint8_t *)v42 = ((uint8_t)v40 & 0xdf) | v41;
    return v43;
}
