#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/task/ai_1404c7a90.h"
#include "americas/src/sub_story/game/audio/audio_1406d8cf0.h"
#include "americas/src/sub_story/game/task/ai_1409a4840.h"
#include "americas/src/sub_story/game/task/ai_1409a4960.h"
#include "americas/src/sub_story/game/system/system_140ac0720.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac0760.h"
#include "americas/src/sub_story/game/streaming/streaming_140c669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66ac0.h"
#include "americas/src/sub_story/game/system/system_14211d4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/physics/physics_14537f610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"

void class_146681bb0::vf10(struct s_1408d8fa0_1 *a2, struct s_140003fc0_0 *a3)
{
    struct s_1408d8fa0_32 *v1;
    uint32_t v2;
    struct s_1408d8fa0_33 *v3;
    uint32_t local_24;

    v1 = (struct s_1408d8fa0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v3 = (struct s_1408d8fa0_33 *)sub_144de6230(v2);
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x30_8 == 3) {
            return;
        }
    }
    local_24 = 0;
    sub_1408d9630(this, a3, a2, a3, ((uint64_t)(&local_24)));
    return;
}

int32_t class_146681bb0__vf12(uint64_t a1, struct s_1408d9010_1 *a2, void *a3)
{
    uint64_t v1, v5, v22, v23;
    struct s_1408d9010_32 *v2;
    uint16_t v3, v4, v6;
    uint8_t v7;
    struct s_1408d9010_33 *v8;
    uint32_t v9, v10, v12, v14, v20;
    struct s_1408d9010_35 *v11;
    struct s_1408d9010_34 *v13;
    struct s_1408d9010_38 *v15;
    struct s_1408d9010_39 *v16;
    struct s_1408d9010_40 *v17;
    struct s_1408d9010_36 *v18;
    struct s_1408d9010_37 *v19;
    void *v21;
    struct s_144e682e0_0 *v24;
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[40];

    if (a3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144dece10(local_9c, v2);
    sub_144dece10(local_a0, a2);
    v3 = *(uint16_u *)local_9c;
    v4 = *(uint16_u *)&local_9c[2];
    v5 = sub_144d9d7a0(v3, v4);
    v6 = *(uint16_u *)&local_a0[2];
    v7 = (uint8_t)sub_144d9d7a0(*(uint16_u *)local_a0, v6);
    if (((uint8_t)v5 | v7) == 0) {
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_88);
        if ((uint8_t)sub_1408d92c0(local_88) == 0) {
            v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
            goto L_b12;
        }
        v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
    } else if (((uint8_t)v5 & v7) != 1) {
        v8 = (struct s_1408d9010_33 *)(uint64_t)v6;
    } else {
        v9 = *(uint32_u *)local_a0;
        v10 = v9 >> 16;
        if ((((uint16_t)(v4 ^ v10) < 4) & ((uint16_t)v9 == v3)) == 1) {
            v11 = (struct s_1408d9010_35 *)sub_14520d780();
            if (v11 != NULL) {
                v12 = a2->f0xa0_32;
                if ((uint16_t)v12 != v11->f0xa4_16) {
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                } else {
                    if (((uint16_t)(v12 >> 16) ^ v11->f0xa6_16) < 4) {
                        v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                        goto L_b12;
                    }
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                }
            } else {
                if (((a2->f0xa0_32 ^ v2->f0xa0_32) & 0xfffcffff) == 0) {
                    v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
                    goto L_b12;
                }
                v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
            }
        } else {
            v8 = (struct s_1408d9010_33 *)(uint64_t)v10;
        }
    }
    if (a2->f0x30_8 == 4) {
        v13 = (struct s_1408d9010_34 *)sub_144fbbe70(a2->f0x9c_32);
        if (v13 != NULL && (v13->f0x64_8 & 4) != 0) goto L_b12;
    }
    if ((int8_t)a2->f0xa5_8 < 0 || (((uint16_t)(uint64_t)v8 > 0xfffb) | (((uint8_t)(uint64_t)v8 & 1) == 0)) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v14 = *(uint32_u *)local_a0;
    v8 = (struct s_1408d9010_33 *)sub_144f57850(v14);
    if (v8 == NULL || (v8->f0x3fc_8 & 4) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144d9d8d0((uint16_t)(v14 >> 16), local_70);
    v15 = ((struct s_1408d9010_38 *)(*(ptr_u *)(v8->f0x138_64 + ((uint64_t)*(uint32_u *)local_70 << 3))));
    v16 = (struct s_1408d9010_39 *)v15->f0x58_64;
    v17 = (struct s_1408d9010_40 *)v15->f0x60_64;
    if (v17 == NULL || v17->f0x30_8 != 0) {
        if (v16 == NULL || v16->f0x30_8 != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
L_b12:
    v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if ((a2->f0xb4_32 & 0x3e) != 42) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v18 = (struct s_1408d9010_36 *)sub_1450d9470(a2->f0x9c_32);
    if (v18 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v18->f0x30_8 != 2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v19 = (struct s_1408d9010_37 *)sub_144e68150(v18->f0x9c_32);
    if (v19 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v20 = v19->f0x314_32;
    if (v20 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v21 = (void *)v19->f0x318_64;
    v22 = (uint64_t)v20 << 3;
    v23 = 0;
    for (;;) {
        v24 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v21)) + v23)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_38();
        if ((uint8_t)sub_144e682e0(v24, ((struct s_144e68240_1 *)(local_70))) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t)sub_140ac0720(((void *)(*(uint64_u *)&local_70[32]))) == 2));
        }
        v23 = v23 + 8;
        if (v22 == v23) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

int8_t sub_1408d92c0(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_140254930(&local_18, 0, 0, 0) != 0;
    return v1;
}

int32_t class_146681d20::vf10(struct s_1408d8fa0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v19, v20, v21, v22, v23;
    uint32_t v4, v7, v10, v13;
    struct s_1408d92f0_33 *v5;
    uint8_t v6, v8;
    struct s_1408d92f0_34 *v9;
    uint16_t v11;
    void *v12, *v14, *v18;
    uint64_t v15, v16, v17;
    uint32_t local_8c;

    local_8c = 0;
    sub_1408da310(this, ((struct s_140003fc0_0 *)(((char *)(a3)) + 1552)), a2, a3, ((uint64_t)(&local_8c)));
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v4 = local_8c;
    v5 = (struct s_1408d92f0_33 *)a2->f0x8_64;
    v6 = *(uint8_t *)(a2->f0x0_64 + 228);
    if (v5 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v5->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = this->f0x58_16;
    v12 = (void *)this->f0x50_64;
    if (v11 == this->f0x5a_16) {
        v13 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(16, v13 << 5);
        if (v11 != 0) {
            memcpy(v14, v12, (uint32_t)v11 << 5);
        }
        v15 = ((uint32_t)v11 << 5) + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint128_t *)v15 = 0;
            *(uint64_u *)(v15 + 16) = 0x400000000001ffff;
            *(uint64_u *)(((char *)((void *)(v15 + 16))) + 8) = 10;
        }
        *(uint128_t *)(v15 + 32) = 0;
        *(uint64_u *)(v15 + 48) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 48))) + 8) = 10;
        *(uint128_t *)(v15 + 64) = 0;
        *(uint64_u *)(v15 + 80) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 80))) + 8) = 10;
        *(uint128_t *)(v15 + 96) = 0;
        *(uint64_u *)(v15 + 112) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 112))) + 8) = 10;
        *(uint128_t *)(v15 + 128) = 0;
        *(uint64_u *)(v15 + 144) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 144))) + 8) = 10;
        *(uint128_t *)(v15 + 160) = 0;
        *(uint64_u *)(v15 + 176) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 176))) + 8) = 10;
        *(uint128_t *)(v15 + 192) = 0;
        *(uint64_u *)(v15 + 208) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 208))) + 8) = 10;
        *(uint128_t *)(v15 + 224) = 0;
        *(uint64_u *)(v15 + 240) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 240))) + 8) = 10;
        *(uint128_t *)(v15 + 256) = 0;
        *(uint64_u *)(v15 + 272) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 272))) + 8) = 10;
        *(uint128_t *)(v15 + 288) = 0;
        *(uint64_u *)(v15 + 304) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 304))) + 8) = 10;
        *(uint128_t *)(v15 + 320) = 0;
        *(uint64_u *)(v15 + 336) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 336))) + 8) = 10;
        *(uint128_t *)(v15 + 352) = 0;
        *(uint64_u *)(v15 + 368) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 368))) + 8) = 10;
        *(uint128_t *)(v15 + 384) = 0;
        *(uint64_u *)(v15 + 400) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 400))) + 8) = 10;
        *(uint128_t *)(v15 + 416) = 0;
        *(uint64_u *)(v15 + 432) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 432))) + 8) = 10;
        *(uint128_t *)(v15 + 448) = 0;
        *(uint64_u *)(v15 + 464) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 464))) + 8) = 10;
        *(uint128_t *)(v15 + 480) = 0;
        *(uint64_u *)(v15 + 496) = 0x400000000001ffff;
        *(uint64_u *)(((char *)((void *)(v15 + 496))) + 8) = 10;
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        this->f0x5a_16 = v13;
        this->f0x50_64 = (uint64_t)v14;
        v16 = this->f0x58_16;
        v12 = v14;
    } else {
        v16 = v11;
    }
    v17 = sub_1404c7a90(v4, v6);
    this->f0x58_16 = v16 + 1;
    v18 = ((char *)(v12)) + ((uint32_t)(uint16_t)v16 << 5);
    *(uint128_t *)v18 = v1;
    *(uint32_u *)(((char *)(v18)) + 16) = v7;
    v19 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint32_u *)(((char *)(v18)) + 20) = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)) >> 96);
    *(uint32_u *)(((char *)(v18)) + 24) = v6;
    *(uint32_u *)(((char *)(v18)) + 28) = v17;
    return v17;
}

void sub_1408d9630(struct class_146681bb0 *a1, struct s_1408d9630_1 *a2, struct s_1408d9630_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v12, *v15, *v19, *v22, *v25, *v31, *v39, *v43, *v46, *v61, *v62, *v66, *v67, *v74,
        *v111, *v115, *v117, *v119, *v122, *v126, *v127;
    uint128_t v2, v8, v9, v13, v23, v45, v48, v50, v52, v54, v56, v58, v60, v69, v70, v71, v72, v73, v75,
        v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v129, v130, v131, v132,
        v133;
    uint64_t v3, v29, v30, v33, v34, v37, v41, v42, v95, v105, v109, v113, v116, v120, v121, v134;
    uint32_t v4, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v36, v38, v40, v63,
        v78, v97, v99, v100, v102, v103, v106, v107, v108, v110, v112, v114, v118, v123, v136, v137;
    struct s_144844f20_0 *v32;
    struct s_1408d9630_35 *v35;
    struct s_1408d9630_32 *v44, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v101, *v104, *v135;
    struct s_1408d9630_33 *v64, *v65, *v68, *v94, *v124, *v125, *v128;
    float v92, v93;
    int8_t v96, v98;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[17];
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[17];
    uint32_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a3)) + 32;
    v2 = *(uint128_t *)v1;
    local_1a8 = (uint64_t)a4;
    local_1a0 = (uint64_t)v1;
    local_78 = v2;
    v3 = sub_140c672e0(((struct s_1408d92f0_32 *)(a3->f0x0_64)), &local_78);
    v4 = a2->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = v4 - 1;
        v7 = (uint32_t)v3 >> 7;
        v8 = (uint8_t)v3 & 0x7f;
        v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v7;
        for (;;) {
            v11 = v10 & v6;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 0x13910;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v9));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 5008) != (uint32_t)v3) goto continue_1408d96ed;
                    if ((v17 | (v11 << 4)) == -1) goto break_b17;
                    v18 = a1->f0x8_32;
                    if (v18 == 0) {
                        return;
                    }
                    v19 = (void *)a1->f0x10_64;
                    v20 = v18 - 1;
                    for (;;) {
                        v21 = v7 & v20;
                        v22 = ((char *)(v19)) + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v9));
                        if (v24 != 0) {
                            v25 = ((char *)(v22)) + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) != (uint32_t)v3) goto continue_1408d9769;
                                if ((v27 | (v21 << 4)) == -1) {
                                    return;
                                }
                                *(uint32_u *)local_178 = v3;
                                sub_144846210(a2, ((struct s_1400155c0_1 *)(local_148)), local_178);
                                v28 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v29 = v28 >> 4;
                                    v30 = v28 & 0xf;
                                    v31 = *(ptr_u *)local_148;
                                    v32 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8));
                                } else {
                                    v30 = v28 & 0xf;
                                    v31 = *(ptr_u *)local_148;
                                    *(ptr_u *)&local_178[24] = ((char *)((void *)a1)) + 8;
                                    v29 = v28 >> 4;
                                    v33 = v30 * 5008 + (v29 * 0x13910 + (uint64_t)v31);
                                    *(uint32_u *)(v33 + 16) = v3;
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 32)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 656)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 1280)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 1904)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 2528)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 3152)))->ctor();
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 3776)))->ctor();
                                    v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_178[24]));
                                    ((struct class_146681c30 *)((struct class_146681c30 *)(v33 + 4400)))->ctor();
                                }
                                *(uint32_u *)local_178 = v3;
                                v34 = v30 * 5008 + (v29 * 0x13910 + (uint64_t)v31);
                                v35 = (struct s_1408d9630_35 *)(v34 + 32);
                                sub_144844f20(v32, ((struct s_1400155c0_1 *)(local_148)), local_178);
                                v36 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v37 = v36 >> 4;
                                    v38 = v36 & 0xf;
                                    v39 = *(ptr_u *)local_148;
                                } else {
                                    v39 = *(ptr_u *)local_148;
                                    v40 = v36 & 0xf;
                                    v37 = v36 >> 4;
                                    v41 = (v40 << 4) + (v37 * 272 + (uint64_t)v39);
                                    *(uint32_u *)(v41 + 16) = v3;
                                    *(uint8_t *)(v41 + 28) = 255;
                                    *(uint64_u *)(v41 + 20) = 0;
                                    v38 = v40;
                                }
                                if (*(uint32_u *)(v34 + 524) == 0) {
                                    return;
                                }
                                v42 = v38 << 4;
                                v43 = ((char *)(v39)) + v37 * 272;
                                v44 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if (v44 == NULL) {
                                    v45 = 0xbf800000;
                                } else {
                                    v45 = v44->f0xdc_32;
                                }
                                v46 = ((char *)(v43)) + v42 + 20;
                                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v45)   == 0) {
                                    v35 = (struct s_1408d9630_35 *)(v34 + 656);
                                    if (*(uint32_u *)(v34 + 1148) != 0) {
                                        v47 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                        if (v47 == NULL) {
                                            v48 = 0xbf800000;
                                        } else {
                                            v48 = v47->f0xdc_32;
                                        }
                                        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v48)   != 0) goto L_b94;
                                        v35 = (struct s_1408d9630_35 *)(v34 + 1280);
                                        if (*(uint32_u *)(v34 + 1772) != 0) {
                                            v49 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                            if (v49 == NULL) {
                                                v50 = 0xbf800000;
                                            } else {
                                                v50 = v49->f0xdc_32;
                                            }
                                            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v50)   != 0) goto L_b94;
                                            v35 = (struct s_1408d9630_35 *)(v34 + 1904);
                                            if (*(uint32_u *)(v34 + 2396) != 0) {
                                                v51 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                if (v51 == NULL) {
                                                    v52 = 0xbf800000;
                                                } else {
                                                    v52 = v51->f0xdc_32;
                                                }
                                                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v52)   != 0) goto L_b94;
                                                v35 = (struct s_1408d9630_35 *)(v34 + 2528);
                                                if (*(uint32_u *)(v34 + 3020) != 0) {
                                                    v53 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                    if (v53 == NULL) {
                                                        v54 = 0xbf800000;
                                                    } else {
                                                        v54 = v53->f0xdc_32;
                                                    }
                                                    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v54)   != 0) goto L_b94;
                                                    v35 = (struct s_1408d9630_35 *)(v34 + 3152);
                                                    if (*(uint32_u *)(v34 + 3644) != 0) {
                                                        v55 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                        if (v55 == NULL) {
                                                            v56 = 0xbf800000;
                                                        } else {
                                                            v56 = v55->f0xdc_32;
                                                        }
                                                        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v56)   != 0) goto L_b94;
                                                        v35 = (struct s_1408d9630_35 *)(v34 + 3776);
                                                        if (*(uint32_u *)(v34 + 4268) != 0) {
                                                            v57 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                            if (v57 == NULL) {
                                                                v58 = 0xbf800000;
                                                            } else {
                                                                v58 = v57->f0xdc_32;
                                                            }
                                                            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v58)   != 0) goto L_b94;
                                                            v35 = (struct s_1408d9630_35 *)(v34 + 4400);
                                                            if (*(uint32_u *)(v34 + 4892) != 0) {
                                                                v59 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                                                if (v59 == NULL) {
                                                                    v60 = 0xbf800000;
                                                                } else {
                                                                    v60 = v59->f0xdc_32;
                                                                }
                                                                if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf6)(a1, a3, v35, v60)   != 0) goto L_b94;
                                                                return;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v61 = ((char *)((void *)a3)) + 64;
                                    v62 = ((char *)((void *)a3)) + 48;
                                    *(uint128_t *)local_198 = v_fsub32x4(*(uint128_t *)v61, *(uint128_u *)v62);
                                    sub_1409a4960(((struct s_14013b5a0_40 *)(local_178)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
                                    if (*(uint32_u *)local_178 != 41) {
                                        v63 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(local_178)), local_198);
                                    } else {
                                        v64 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                        if (v64 == NULL) {
                                            v63 = 0x3f800000;
                                        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v64->f0x20_64)), ((struct s_14002cd70_0 *)(v64->f0x38_64))) == 0) {
                                            v63 = 0x3f800000;
                                        } else {
                                            v65 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                            v66 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v65->f0x20_64)), ((struct s_14002cd70_0 *)(v65->f0x38_64)));
                                            v63 = ((uint32_t (*)(FD_ANYARGS))VCALL(v66, 6))(v66);
                                        }
                                    }
                                    *(uint32_u *)&local_148[32] = 0;
                                    *(uint32_u *)local_e8 = 0xfffcffff;
                                    *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                    v67 = (void *)local_1a0;
                                    v68 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                    *(ptr_u *)&local_148[40] = v68;
                                    *(uint128_t *)&local_148[16] = *(uint128_t *)v67;
                                    *(uint128_t *)local_148 = *(uint128_t *)v67;
                                    v69 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v61, *(uint128_u *)v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                    v73 = rsqrtps(v72);
                                    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72)) >> 96);
                                    *(uint32_u *)&local_e8[8] = v63;
                                    *(uint128_t *)&local_148[64] = *(uint128_t *)v62;
                                    *(uint128_t *)&local_148[80] = *(uint128_t *)v61;
                                    *(uint32_u *)&local_e8[12] = 1;
                                    *(uint8_t *)&local_e8[16] = 0;
                                    local_a8 = *(uint128_t *)v67;
                                    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v68)), &local_a8);
                                    VCALL(v35, 5)(v35, local_148, a5);
                                    ((struct class_1466818f0 *)(a1))->sub_140c669c0(a3, v35, v46);
                                    goto L_b101;
                                }
                            L_b94:
                                v74 = (void *)local_1a0;
                                v75 = *(uint128_t *)(((char *)((void *)v35)) + 16);
                                v76 = *(uint128_t *)v74;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v76, v75)) & 7) == 0) {
                                    v77 = v75;
                                    v78 = 0;
                                } else {
                                    v79 = v_fsub32x4(v76, v75);
                                    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                    v83 = rsqrtps(v82);
                                    v84 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83);
                                    v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v84, v82);
                                    v86 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v35->f0x1ec_32 + 1.0f);
                                    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                                    v88 = rcpps(v87);
                                    v77 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v_fmul32x4(v_fmul32x4(v84, v79), v85), v75);
                                    v78 = v85;
                                }
                                v89 = v_fsub32x4(v77, v75);
                                *(uint32_u *)&local_148[32] = 0;
                                *(uint32_u *)local_e8 = 0xfffcffff;
                                *(uint32_u *)&local_e8[12] = 0;
                                *(uint8_t *)&local_e8[16] = 1;
                                v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                                *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                *(uint128_t *)local_148 = v77;
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                *(uint128_t *)&local_148[16] = *(uint128_t *)v74;
                                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                                v93 = as_f32(rsqrtss(as_u32(v92)));
                                *(float_u *)&local_e8[4] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(v93 * v93 * v92, -0.5f, 0.5f), v93, v93) * v92) & 0x7fffffff) * a1->f0x38_f32;
                                *(uint32_u *)&local_e8[8] = v35->f0x1f0_32;
                                *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a3)) + 48);
                                *(uint128_t *)&local_148[80] = *(uint128_t *)(((char *)((void *)a3)) + 64);
                                v94 = (struct s_1408d9630_33 *)a3->f0x8_64;
                                *(ptr_u *)&local_148[40] = v94;
                                local_98 = *(uint128_t *)v74;
                                sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v94)), &local_98);
                                v95 = a5;
                                *(uint32_u *)&local_e8[12] = v35->f0x1ec_32 + 1;
                                *(uint8_t *)&local_e8[16] = 0;
                                *(uint32_u *)&local_148[32] = v78;
                                VCALL(v35, 5)(v35, local_148, v95);
                                v96 = v35->f0x1fc_8;
                                if (v96 == -1) {
                                    v97 = ((uint64_t)v96 & 0xffffffffffffff00) | 255;
                                    ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v97);
                                } else {
                                    v98 = (uint8_t)((struct class_1466818f0 *)(a1))->sub_140c66ac0(a3);
                                    if (((v98 != -1) & (v98 < 8)) != 0) {
                                        v35->f0x1fc_8 = v96;
                                        *(uint8_t *)(((char *)(v46)) + v96) = 1;
                                        v99 = (int64_t)v96;
                                        ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v99);
                                    } else {
                                        v100 = ((uint64_t)v96 & 0xffffffffffffff00) | v35->f0x1fc_8;
                                        ((struct class_1466818f0 *)(a1))->sub_140c66e10(a3, v100);
                                    }
                                }
                            L_b101:
                                if (a3->f0x8_64 == 0) {
                                    return;
                                }
                                v101 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if (v101 == NULL) {
                                    return;
                                }
                                v102 = (uint32_t)sub_144e66270(v101->f0xa8_32);
                                if (v102 == 0 || v102 == 0xe38fcf16) {
                                    v103 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
                                    if (v103 == 0xe38fcf16 || v103 == 0) {
                                        return;
                                    }
                                }
                                v104 = (struct s_1408d9630_32 *)a3->f0x0_64;
                                if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v104->f0xe4_8 - 9) <= 1) {
                                    v105 = (__clobbered_r9 & 0xffffffffffffff00) | v35->f0x1fc_8;
                                    sub_144845220(((void *)(local_1a8 + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v104->f0x8_32, v105);
                                }
                                return;
                            continue_1408d9769:
                                v106 = (v26 - 1) & v26;
                                v26 = v106;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            return;
                        }
                        v7 = v21 + 1;
                    }
                continue_1408d96ed:
                    v107 = (v16 - 1) & v16;
                    v16 = v107;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b17:
    if (a2->f0x4_32 == v4 * 1392 / 100) {
        return;
    }
    *(uint32_u *)local_148 = v3;
    sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_178)), local_148);
    v108 = *(uint32_u *)&local_178[12];
    if (*(uint8_t *)&local_178[16] == 0) {
        v109 = v108 >> 4;
        v110 = v108 & 0xf;
        v111 = *(ptr_u *)local_178;
    } else {
        v111 = *(ptr_u *)local_178;
        v112 = v108 & 0xf;
        v109 = v108 >> 4;
        v113 = (v112 << 4) + (v109 * 272 + (uint64_t)v111);
        *(uint32_u *)(v113 + 16) = v3;
        *(uint8_t *)(v113 + 28) = 255;
        *(uint64_u *)(v113 + 20) = 0;
        v110 = v112;
    }
    *(uint32_u *)local_148 = v3;
    sub_144846210(a2, ((struct s_1400155c0_1 *)(local_198)), local_148);
    if (*(uint8_t *)&local_198[16] != 1) {
        return;
    }
    v114 = *(uint32_u *)&local_198[12];
    v115 = ((char *)(v111)) + v109 * 272 + (v110 << 4) + 20;
    v116 = (uint64_t)(v114 & 0xf) * 5008 + ((uint64_t)(v114 >> 4) * 0x13910 + *(uint64_u *)local_198);
    *(uint32_u *)(v116 + 16) = v3;
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 32)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 656)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 1280)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 1904)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 2528)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 3152)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 3776)))->ctor();
    ((struct class_146681c30 *)((struct class_146681c30 *)(v116 + 4400)))->ctor();
    v117 = ((char *)((void *)a3)) + 64;
    v118 = *(uint32_u *)&local_198[12];
    v119 = ((char *)((void *)a3)) + 48;
    v120 = (uint64_t)(v118 >> 4) * 0x13910 + *(uint64_u *)local_198;
    local_158 = v_fsub32x4(*(uint128_t *)v117, *(uint128_u *)v119);
    v121 = (uint64_t)(v118 & 0xf) * 5008 + v120;
    v122 = (void *)(v121 + 32);
    sub_1409a4960(((struct s_14013b5a0_40 *)(&local_c0)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
    if (local_c0 != 41) {
        v123 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(&local_c0)), &local_158);
    } else {
        v124 = (struct s_1408d9630_33 *)a3->f0x8_64;
        if (v124 == NULL) {
            v123 = 0x3f800000;
        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v124->f0x20_64)), ((struct s_14002cd70_0 *)(v124->f0x38_64))) == 0) {
            v123 = 0x3f800000;
        } else {
            v125 = (struct s_1408d9630_33 *)a3->f0x8_64;
            v126 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v125->f0x20_64)), ((struct s_14002cd70_0 *)(v125->f0x38_64)));
            v123 = ((uint32_t (*)(FD_ANYARGS))VCALL(v126, 6))(v126);
        }
    }
    *(uint32_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_148[88] = 0xff7fffffff7fffff;
    *(uint32_u *)local_e8 = 0xfffcffff;
    *(uint64_u *)&local_148[48] = a3->f0x0_64;
    v127 = (void *)local_1a0;
    v128 = (struct s_1408d9630_33 *)a3->f0x8_64;
    *(ptr_u *)&local_148[40] = v128;
    *(uint128_t *)&local_148[16] = *(uint128_t *)v127;
    *(uint128_t *)local_148 = *(uint128_t *)v127;
    v129 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v117, *(uint128_u *)v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = rsqrtps(v132);
    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v132)) >> 96);
    *(uint32_u *)&local_e8[8] = v123;
    *(uint32_u *)&local_e8[12] = 1;
    *(uint8_t *)&local_e8[16] = 0;
    local_88 = *(uint128_t *)v127;
    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v128)), &local_88);
    v134 = a5;
    *(uint128_t *)&local_148[64] = *(uint128_t *)v119;
    *(uint128_t *)&local_148[80] = *(uint128_t *)v117;
    VCALL(v122, 5)(v122, local_148, v134);
    ((struct class_1466818f0 *)(a1))->sub_140c669c0(a3, ((struct s_1408d9630_35 *)(v122)), v115);
    if (a3->f0x8_64 == 0) {
        return;
    }
    v135 = (struct s_1408d9630_32 *)a3->f0x0_64;
    if (v135 == NULL) {
        return;
    }
    v136 = (uint32_t)sub_144e66270(v135->f0xa8_32);
    if (v136 == 0 || v136 == 0xe38fcf16) {
        v137 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
        if (v137 == 0xe38fcf16 || v137 == 0) {
            return;
        }
    }
    v104 = (struct s_1408d9630_32 *)a3->f0x0_64;
    if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v104->f0xe4_8 - 9) <= 1) {
        v105 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v121 + 540);
        sub_144845220(((void *)(local_1a8 + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v104->f0x8_32, v105);
    }
    return;
}

void sub_1408da310(struct class_146681d20 *a1, struct s_1408da310_1 *a2, struct s_1408da310_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v12, *v15, *v19, *v22, *v25, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v53, *v57, *v60, *v75, *v77, *v81, *v82, *v89, *v117,
        *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139,
        *v140, *v141, *v142, *v143, *v145, *v148, *v153, *v154;
    uint128_t v2, v8, v9, v13, v23, v59, v62, v64, v66, v68, v70, v72, v74, v84, v85, v86, v87, v88, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v156, v157,
        v158, v159, v160;
    uint64_t v3, v30, v48, v51, v55, v56, v76, v110, v118, v121, v125, v146, v147, v150;
    uint32_t v4, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v24, v26, v27, v29, v47, v50, v52, v54,
        v78, v93, v112, v114, v115, v116, v119, v120, v124, v144, v149, v162, v163;
    struct class_146681d20 *v28;
    struct s_1408da310_35 *v49;
    struct s_1408da310_32 *v58, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v161, *v164;
    struct s_1408da310_33 *v79, *v80, *v83, *v109, *v151, *v152, *v155;
    float v107, v108;
    int8_t v111, v113;
    uint8_t v122, v123;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[17];
    uint8_t local_180[40];
    uint128_t local_158;
    uint8_t local_148[96];
    uint8_t local_e8[17];
    uint32_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)((void *)a3)) + 32;
    v2 = *(uint128_t *)v1;
    local_1a0 = (uint64_t)v1;
    local_78 = v2;
    v3 = sub_140c672e0(((struct s_1408d92f0_32 *)(a3->f0x0_64)), &local_78);
    v4 = a2->f0x0_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = v4 - 1;
        v7 = (uint32_t)v3 >> 7;
        v8 = (uint8_t)v3 & 0x7f;
        v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v7;
        for (;;) {
            v11 = v10 & v6;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 0x13910;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v9));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 5008) != (uint32_t)v3) goto continue_1408da3cb;
                    if ((v17 | (v11 << 4)) == -1) goto break_b17;
                    v18 = a1->f0x8_32;
                    if (v18 == 0) {
                        return;
                    }
                    v19 = (void *)a1->f0x10_64;
                    v20 = v18 - 1;
                    for (;;) {
                        v21 = v7 & v20;
                        v22 = ((char *)(v19)) + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v9));
                        if (v24 != 0) {
                            v25 = ((char *)(v22)) + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(((char *)(v25)) + (v27 << 4)) != (uint32_t)v3) goto continue_1408da448;
                                if ((v27 | (v21 << 4)) == -1) {
                                    return;
                                }
                                *(uint32_u *)local_180 = v3;
                                sub_144844a50(a2, ((struct s_1400155c0_1 *)(local_148)), local_180);
                                if (*(uint8_t *)&local_148[16] != 1) {
                                    v28 = a1;
                                } else {
                                    v29 = *(uint32_u *)&local_148[12];
                                    local_1b0 = (uint64_t)a3;
                                    v30 = (uint64_t)(v29 & 0xf) * 5008 + ((uint64_t)(v29 >> 4) * 0x13910 + *(uint64_u *)local_148);
                                    v31 = (void *)(v30 + 32);
                                    *(uint32_u *)(v30 + 16) = v3;
                                    ((struct class_146681970 *)((struct class_146681970 *)v31))->ctor_3();
                                    *(ptr_u *)v31 = (void *)&g_146681da0;
                                    v32 = (void *)(v30 + 566);
                                    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 560)), 0);
                                    *(uint64_u *)(v30 + 568) = 0;
                                    local_1a8 = (uint64_t)a1;
                                    *(uint64_u *)(v30 + 576) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 584) = 0;
                                    *(uint64_u *)(v30 + 592) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 600)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 616)));
                                    *(uint64_u *)(v30 + 632) = 0;
                                    *(uint8_t *)(v30 + 640) = 0;
                                    *(uint32_u *)(v30 + 504) = 1;
                                    v33 = (void *)(v30 + 656);
                                    ((struct class_146681970 *)((struct class_146681970 *)v33))->ctor_3();
                                    *(ptr_u *)v33 = (void *)&g_146681da0;
                                    v34 = (void *)(v30 + 1190);
                                    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 1184)), 0);
                                    *(uint64_u *)(v30 + 1192) = 0;
                                    *(uint64_u *)(v30 + 1200) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 1208) = 0;
                                    *(uint64_u *)(v30 + 1216) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 1224)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 1240)));
                                    *(uint64_u *)(v30 + 1256) = 0;
                                    *(uint8_t *)(v30 + 1264) = 0;
                                    *(uint32_u *)(v30 + 1128) = 1;
                                    v35 = (void *)(v30 + 1280);
                                    ((struct class_146681970 *)((struct class_146681970 *)v35))->ctor_3();
                                    *(ptr_u *)v35 = (void *)&g_146681da0;
                                    v36 = (void *)(v30 + 1814);
                                    *(uint8_t *)v36 = *(uint8_t *)v36 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 1808)), 0);
                                    *(uint64_u *)(v30 + 1816) = 0;
                                    *(uint64_u *)(v30 + 1824) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 1832) = 0;
                                    *(uint64_u *)(v30 + 1840) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 1848)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 1864)));
                                    *(uint64_u *)(v30 + 1880) = 0;
                                    *(uint8_t *)(v30 + 1888) = 0;
                                    *(uint32_u *)(v30 + 1752) = 1;
                                    v37 = (void *)(v30 + 1904);
                                    ((struct class_146681970 *)((struct class_146681970 *)v37))->ctor_3();
                                    *(ptr_u *)v37 = (void *)&g_146681da0;
                                    v38 = (void *)(v30 + 2438);
                                    *(uint8_t *)v38 = *(uint8_t *)v38 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 2432)), 0);
                                    *(uint64_u *)(v30 + 2440) = 0;
                                    *(uint64_u *)(v30 + 2448) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 2456) = 0;
                                    *(uint64_u *)(v30 + 2464) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 2472)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 2488)));
                                    *(uint64_u *)(v30 + 2504) = 0;
                                    *(uint8_t *)(v30 + 2512) = 0;
                                    *(uint32_u *)(v30 + 2376) = 1;
                                    v39 = (void *)(v30 + 2528);
                                    ((struct class_146681970 *)((struct class_146681970 *)v39))->ctor_3();
                                    *(ptr_u *)v39 = (void *)&g_146681da0;
                                    v40 = (void *)(v30 + 3062);
                                    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 3056)), 0);
                                    *(uint64_u *)(v30 + 3064) = 0;
                                    *(uint64_u *)(v30 + 3072) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 3080) = 0;
                                    *(uint64_u *)(v30 + 3088) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 3096)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 3112)));
                                    *(uint64_u *)(v30 + 3128) = 0;
                                    *(uint8_t *)(v30 + 3136) = 0;
                                    *(uint32_u *)(v30 + 3000) = 1;
                                    v41 = (void *)(v30 + 3152);
                                    ((struct class_146681970 *)((struct class_146681970 *)v41))->ctor_3();
                                    *(ptr_u *)v41 = (void *)&g_146681da0;
                                    v42 = (void *)(v30 + 3686);
                                    *(uint8_t *)v42 = *(uint8_t *)v42 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 3680)), 0);
                                    *(uint64_u *)(v30 + 3688) = 0;
                                    *(uint64_u *)(v30 + 3696) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 3704) = 0;
                                    *(uint64_u *)(v30 + 3712) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 3720)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 3736)));
                                    *(uint64_u *)(v30 + 3752) = 0;
                                    *(uint8_t *)(v30 + 3760) = 0;
                                    *(uint32_u *)(v30 + 3624) = 1;
                                    v43 = (void *)(v30 + 3776);
                                    ((struct class_146681970 *)((struct class_146681970 *)v43))->ctor_3();
                                    *(ptr_u *)v43 = (void *)&g_146681da0;
                                    v44 = (void *)(v30 + 4310);
                                    *(uint8_t *)v44 = *(uint8_t *)v44 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 4304)), 0);
                                    *(uint64_u *)(v30 + 4312) = 0;
                                    *(uint64_u *)(v30 + 4320) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 4328) = 0;
                                    *(uint64_u *)(v30 + 4336) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 4344)));
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 4360)));
                                    *(uint64_u *)(v30 + 4376) = 0;
                                    *(uint8_t *)(v30 + 4384) = 0;
                                    *(uint32_u *)(v30 + 4248) = 1;
                                    v45 = (void *)(v30 + 4400);
                                    ((struct class_146681970 *)((struct class_146681970 *)v45))->ctor_3();
                                    *(ptr_u *)v45 = (void *)&g_146681da0;
                                    v46 = (void *)(v30 + 4934);
                                    *(uint8_t *)v46 = *(uint8_t *)v46 & 0xef;
                                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v30 + 4928)), 0);
                                    v28 = (struct class_146681d20 *)local_1a8;
                                    *(uint64_u *)(v30 + 4936) = 0;
                                    *(uint64_u *)(v30 + 4944) = 0xffffffff00000000;
                                    *(uint32_u *)(v30 + 4952) = 0;
                                    *(uint64_u *)(v30 + 4960) = 10;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 4968)));
                                    a3 = (struct s_1408da310_2 *)local_1b0;
                                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v30 + 4984)));
                                    *(uint64_u *)(v30 + 5000) = 0;
                                    *(uint8_t *)(v30 + 5008) = 0;
                                    *(uint32_u *)(v30 + 4872) = 1;
                                }
                                v47 = *(uint32_u *)&local_148[12];
                                *(uint32_u *)local_180 = v3;
                                v48 = (uint64_t)(v47 & 0xf) * 5008 + ((uint64_t)(v47 >> 4) * 0x13910 + *(uint64_u *)local_148);
                                v49 = (struct s_1408da310_35 *)(v48 + 32);
                                sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_148)), local_180);
                                v50 = *(uint32_u *)&local_148[12];
                                if (*(uint8_t *)&local_148[16] == 0) {
                                    v51 = v50 >> 4;
                                    v52 = v50 & 0xf;
                                    v53 = *(ptr_u *)local_148;
                                } else {
                                    v53 = *(ptr_u *)local_148;
                                    v54 = v50 & 0xf;
                                    v51 = v50 >> 4;
                                    v55 = (v54 << 4) + (v51 * 272 + (uint64_t)v53);
                                    *(uint32_u *)(v55 + 16) = v3;
                                    *(uint8_t *)(v55 + 28) = 255;
                                    *(uint64_u *)(v55 + 20) = 0;
                                    v52 = v54;
                                }
                                if (*(uint32_u *)(v48 + 524) == 0) {
                                    return;
                                }
                                v56 = v52 << 4;
                                v57 = ((char *)(v53)) + v51 * 272;
                                v58 = (struct s_1408da310_32 *)a3->f0x0_64;
                                if (v58 == NULL) {
                                    v59 = 0xbf800000;
                                } else {
                                    v59 = v58->f0xdc_32;
                                }
                                v60 = ((char *)(v57)) + v56 + 20;
                                if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v59)   == 0) {
                                    v49 = (struct s_1408da310_35 *)(v48 + 656);
                                    if (*(uint32_u *)(v48 + 1148) != 0) {
                                        v61 = (struct s_1408da310_32 *)a3->f0x0_64;
                                        if (v61 == NULL) {
                                            v62 = 0xbf800000;
                                        } else {
                                            v62 = v61->f0xdc_32;
                                        }
                                        if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v62)   != 0) goto L_b94;
                                        v49 = (struct s_1408da310_35 *)(v48 + 1280);
                                        if (*(uint32_u *)(v48 + 1772) != 0) {
                                            v63 = (struct s_1408da310_32 *)a3->f0x0_64;
                                            if (v63 == NULL) {
                                                v64 = 0xbf800000;
                                            } else {
                                                v64 = v63->f0xdc_32;
                                            }
                                            if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v64)   != 0) goto L_b94;
                                            v49 = (struct s_1408da310_35 *)(v48 + 1904);
                                            if (*(uint32_u *)(v48 + 2396) != 0) {
                                                v65 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                if (v65 == NULL) {
                                                    v66 = 0xbf800000;
                                                } else {
                                                    v66 = v65->f0xdc_32;
                                                }
                                                if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v66)   != 0) goto L_b94;
                                                v49 = (struct s_1408da310_35 *)(v48 + 2528);
                                                if (*(uint32_u *)(v48 + 3020) != 0) {
                                                    v67 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                    if (v67 == NULL) {
                                                        v68 = 0xbf800000;
                                                    } else {
                                                        v68 = v67->f0xdc_32;
                                                    }
                                                    if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v68)   != 0) goto L_b94;
                                                    v49 = (struct s_1408da310_35 *)(v48 + 3152);
                                                    if (*(uint32_u *)(v48 + 3644) != 0) {
                                                        v69 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                        if (v69 == NULL) {
                                                            v70 = 0xbf800000;
                                                        } else {
                                                            v70 = v69->f0xdc_32;
                                                        }
                                                        if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v70)   != 0) goto L_b94;
                                                        v49 = (struct s_1408da310_35 *)(v48 + 3776);
                                                        if (*(uint32_u *)(v48 + 4268) != 0) {
                                                            v71 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                            if (v71 == NULL) {
                                                                v72 = 0xbf800000;
                                                            } else {
                                                                v72 = v71->f0xdc_32;
                                                            }
                                                            if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v72)   != 0) goto L_b94;
                                                            v49 = (struct s_1408da310_35 *)(v48 + 4400);
                                                            if (*(uint32_u *)(v48 + 4892) != 0) {
                                                                v73 = (struct s_1408da310_32 *)a3->f0x0_64;
                                                                if (v73 == NULL) {
                                                                    v74 = 0xbf800000;
                                                                } else {
                                                                    v74 = v73->f0xdc_32;
                                                                }
                                                                if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf6)(v28, a3, v49, v74)   != 0) goto L_b94;
                                                                return;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v75 = ((char *)((void *)a3)) + 64;
                                    v76 = a5;
                                    v77 = ((char *)((void *)a3)) + 48;
                                    *(uint128_t *)local_198 = v_fsub32x4(*(uint128_t *)v75, *(uint128_u *)v77);
                                    sub_1409a4960(((struct s_14013b5a0_40 *)(local_180)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
                                    if (*(uint32_u *)local_180 != 41) {
                                        v78 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(local_180)), local_198);
                                    } else {
                                        v79 = (struct s_1408da310_33 *)a3->f0x8_64;
                                        if (v79 == NULL) {
                                            v78 = 0x3f800000;
                                        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v79->f0x20_64)), ((struct s_14002cd70_0 *)(v79->f0x38_64))) == 0) {
                                            v78 = 0x3f800000;
                                        } else {
                                            v80 = (struct s_1408da310_33 *)a3->f0x8_64;
                                            v81 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v80->f0x20_64)), ((struct s_14002cd70_0 *)(v80->f0x38_64)));
                                            v78 = ((uint32_t (*)(FD_ANYARGS))VCALL(v81, 6))(v81);
                                        }
                                    }
                                    *(uint32_u *)&local_148[32] = 0;
                                    *(uint32_u *)local_e8 = 0xfffcffff;
                                    *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                    v82 = (void *)local_1a0;
                                    v83 = (struct s_1408da310_33 *)a3->f0x8_64;
                                    *(ptr_u *)&local_148[40] = v83;
                                    *(uint128_t *)&local_148[16] = *(uint128_t *)v82;
                                    *(uint128_t *)local_148 = *(uint128_t *)v82;
                                    v84 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v75, *(uint128_u *)v77), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                    v88 = rsqrtps(v87);
                                    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87)) >> 96);
                                    *(uint32_u *)&local_e8[8] = v78;
                                    *(uint128_t *)&local_148[64] = *(uint128_t *)v77;
                                    *(uint128_t *)&local_148[80] = *(uint128_t *)v75;
                                    *(uint32_u *)&local_e8[12] = 1;
                                    *(uint8_t *)&local_e8[16] = 1;
                                    local_a8 = *(uint128_t *)v82;
                                    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v83)), &local_a8);
                                    VCALL(v49, 5)(v49, local_148, v76);
                                    ((struct class_1466818f0 *)(v28))->sub_140c669c0(a3, v49, v60);
                                    return;
                                }
                            L_b94:
                                v89 = (void *)local_1a0;
                                v90 = *(uint128_t *)(((char *)((void *)v49)) + 16);
                                v91 = *(uint128_t *)v89;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v91, v90)) & 7) == 0) {
                                    v92 = v90;
                                    v93 = 0;
                                } else {
                                    v94 = v_fsub32x4(v91, v90);
                                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                    v98 = rsqrtps(v97);
                                    v99 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98);
                                    v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v99, v97);
                                    v101 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v49->f0x1ec_32 + 1.0f);
                                    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                                    v103 = rcpps(v102);
                                    v92 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v_fmul32x4(v_fmul32x4(v99, v94), v100), v90);
                                    v93 = v100;
                                }
                                v104 = v_fsub32x4(v92, v90);
                                *(uint32_u *)&local_148[32] = 0;
                                *(uint32_u *)local_e8 = 0xfffcffff;
                                *(uint32_u *)&local_e8[12] = 0;
                                *(uint8_t *)&local_e8[16] = 1;
                                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                                *(uint64_u *)&local_148[48] = a3->f0x0_64;
                                *(uint128_t *)local_148 = v92;
                                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                                *(uint128_t *)&local_148[16] = *(uint128_t *)v89;
                                v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                                v108 = as_f32(rsqrtss(as_u32(v107)));
                                *(float_u *)&local_e8[4] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v107) & as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107) & 0x7fffffff) * v28->f0x38_f32;
                                *(uint32_u *)&local_e8[8] = v49->f0x1f0_32;
                                *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)((void *)a3)) + 48);
                                *(uint128_t *)&local_148[80] = *(uint128_t *)(((char *)((void *)a3)) + 64);
                                v109 = (struct s_1408da310_33 *)a3->f0x8_64;
                                *(ptr_u *)&local_148[40] = v109;
                                local_98 = *(uint128_t *)v89;
                                sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v109)), &local_98);
                                v110 = a5;
                                *(uint32_u *)&local_e8[12] = v49->f0x1ec_32 + 1;
                                *(uint8_t *)&local_e8[16] = 1;
                                *(uint32_u *)&local_148[32] = v93;
                                VCALL(v49, 5)(v49, local_148, v110);
                                v111 = v49->f0x1fc_8;
                                if (v111 == -1) {
                                    v112 = ((uint64_t)v111 & 0xffffffffffffff00) | 255;
                                } else {
                                    v113 = (uint8_t)((struct class_1466818f0 *)(v28))->sub_140c66ac0(a3);
                                    if (((v113 != -1) & (v113 < 8)) != 0) {
                                        v49->f0x1fc_8 = v111;
                                        *(uint8_t *)(((char *)(v60)) + v111) = 1;
                                        v112 = (int64_t)v111;
                                    } else {
                                        v112 = ((uint64_t)v111 & 0xffffffffffffff00) | v49->f0x1fc_8;
                                    }
                                }
                                ((struct class_1466818f0 *)(v28))->sub_140c66e10(a3, v112);
                                return;
                            continue_1408da448:
                                v114 = (v26 - 1) & v26;
                                v26 = v114;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            return;
                        }
                        v7 = v21 + 1;
                    }
                continue_1408da3cb:
                    v115 = (v16 - 1) & v16;
                    v16 = v115;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b17:
    if (a2->f0x4_32 == v4 * 1392 / 100) {
        return;
    }
    *(ptr_u *)&local_180[32] = a4;
    local_1a8 = (uint64_t)a1;
    *(uint32_u *)local_148 = v3;
    sub_144844f20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_180)), local_148);
    v116 = *(uint32_u *)&local_180[12];
    if (*(uint8_t *)&local_180[16] == 0) {
        v117 = *(ptr_u *)local_180;
        v118 = v116 >> 4;
        v119 = v116 & 0xf;
    } else {
        v117 = *(ptr_u *)local_180;
        v120 = v116 & 0xf;
        v118 = v116 >> 4;
        v121 = (v120 << 4) + (v118 * 272 + (uint64_t)v117);
        *(uint32_u *)(v121 + 16) = v3;
        *(uint8_t *)(v121 + 28) = 255;
        *(uint64_u *)(v121 + 20) = 0;
        v119 = v120;
    }
    *(uint32_u *)local_148 = v3;
    sub_144844a50(a2, ((struct s_1400155c0_1 *)(local_198)), local_148);
    v122 = *(uint8_t *)&local_198[16];
    if (v122 != 1) {
        v123 = v122;
    } else {
        v124 = *(uint32_u *)&local_198[12];
        v125 = (uint64_t)(v124 & 0xf) * 5008 + ((uint64_t)(v124 >> 4) * 0x13910 + *(uint64_u *)local_198);
        v126 = (void *)(v125 + 32);
        *(uint32_u *)(v125 + 16) = v3;
        ((struct class_146681970 *)((struct class_146681970 *)v126))->ctor_3();
        *(ptr_u *)v126 = (void *)&g_146681da0;
        v127 = (void *)(v125 + 566);
        *(uint8_t *)v127 = *(uint8_t *)v127 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 560)), 0);
        *(uint64_u *)(v125 + 568) = 0;
        *(ptr_u *)&local_180[24] = v117;
        *(uint64_u *)(v125 + 576) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 584) = 0;
        *(uint64_u *)(v125 + 592) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 600)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 616)));
        *(uint64_u *)(v125 + 632) = 0;
        *(uint8_t *)(v125 + 640) = 0;
        local_1b0 = (uint64_t)a3;
        *(uint32_u *)(v125 + 504) = 1;
        v128 = (void *)(v125 + 656);
        ((struct class_146681970 *)((struct class_146681970 *)v128))->ctor_3();
        *(ptr_u *)v128 = (void *)&g_146681da0;
        v129 = (void *)(v125 + 1190);
        *(uint8_t *)v129 = *(uint8_t *)v129 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 1184)), 0);
        *(uint64_u *)(v125 + 1192) = 0;
        *(uint64_u *)(v125 + 1200) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 1208) = 0;
        *(uint64_u *)(v125 + 1216) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 1224)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 1240)));
        *(uint64_u *)(v125 + 1256) = 0;
        *(uint8_t *)(v125 + 1264) = 0;
        *(uint32_u *)(v125 + 1128) = 1;
        v130 = (void *)(v125 + 1280);
        ((struct class_146681970 *)((struct class_146681970 *)v130))->ctor_3();
        *(ptr_u *)v130 = (void *)&g_146681da0;
        v131 = (void *)(v125 + 1814);
        *(uint8_t *)v131 = *(uint8_t *)v131 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 1808)), 0);
        *(uint64_u *)(v125 + 1816) = 0;
        *(uint64_u *)(v125 + 1824) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 1832) = 0;
        *(uint64_u *)(v125 + 1840) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 1848)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 1864)));
        *(uint64_u *)(v125 + 1880) = 0;
        *(uint8_t *)(v125 + 1888) = 0;
        *(uint32_u *)(v125 + 1752) = 1;
        v132 = (void *)(v125 + 1904);
        ((struct class_146681970 *)((struct class_146681970 *)v132))->ctor_3();
        *(ptr_u *)v132 = (void *)&g_146681da0;
        v133 = (void *)(v125 + 2438);
        *(uint8_t *)v133 = *(uint8_t *)v133 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 2432)), 0);
        *(uint64_u *)(v125 + 2440) = 0;
        *(uint64_u *)(v125 + 2448) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 2456) = 0;
        *(uint64_u *)(v125 + 2464) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 2472)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 2488)));
        *(uint64_u *)(v125 + 2504) = 0;
        *(uint8_t *)(v125 + 2512) = 0;
        *(uint32_u *)(v125 + 2376) = 1;
        v134 = (void *)(v125 + 2528);
        ((struct class_146681970 *)((struct class_146681970 *)v134))->ctor_3();
        *(ptr_u *)v134 = (void *)&g_146681da0;
        v135 = (void *)(v125 + 3062);
        *(uint8_t *)v135 = *(uint8_t *)v135 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 3056)), 0);
        *(uint64_u *)(v125 + 3064) = 0;
        *(uint64_u *)(v125 + 3072) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 3080) = 0;
        *(uint64_u *)(v125 + 3088) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 3096)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 3112)));
        *(uint64_u *)(v125 + 3128) = 0;
        *(uint8_t *)(v125 + 3136) = 0;
        *(uint32_u *)(v125 + 3000) = 1;
        v136 = (void *)(v125 + 3152);
        ((struct class_146681970 *)((struct class_146681970 *)v136))->ctor_3();
        *(ptr_u *)v136 = (void *)&g_146681da0;
        v137 = (void *)(v125 + 3686);
        *(uint8_t *)v137 = *(uint8_t *)v137 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 3680)), 0);
        *(uint64_u *)(v125 + 3688) = 0;
        *(uint64_u *)(v125 + 3696) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 3704) = 0;
        *(uint64_u *)(v125 + 3712) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 3720)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 3736)));
        *(uint64_u *)(v125 + 3752) = 0;
        *(uint8_t *)(v125 + 3760) = 0;
        *(uint32_u *)(v125 + 3624) = 1;
        v138 = (void *)(v125 + 3776);
        ((struct class_146681970 *)((struct class_146681970 *)v138))->ctor_3();
        *(ptr_u *)v138 = (void *)&g_146681da0;
        v139 = (void *)(v125 + 4310);
        *(uint8_t *)v139 = *(uint8_t *)v139 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 4304)), 0);
        *(uint64_u *)(v125 + 4312) = 0;
        *(uint64_u *)(v125 + 4320) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 4328) = 0;
        *(uint64_u *)(v125 + 4336) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 4344)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 4360)));
        *(uint64_u *)(v125 + 4376) = 0;
        *(uint8_t *)(v125 + 4384) = 0;
        *(uint32_u *)(v125 + 4248) = 1;
        v140 = (void *)(v125 + 4400);
        ((struct class_146681970 *)((struct class_146681970 *)v140))->ctor_3();
        *(ptr_u *)v140 = (void *)&g_146681da0;
        v141 = (void *)(v125 + 4934);
        *(uint8_t *)v141 = *(uint8_t *)v141 & 0xef;
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v125 + 4928)), 0);
        v117 = *(ptr_u *)&local_180[24];
        *(uint64_u *)(v125 + 4936) = 0;
        *(uint64_u *)(v125 + 4944) = 0xffffffff00000000;
        *(uint32_u *)(v125 + 4952) = 0;
        *(uint64_u *)(v125 + 4960) = 10;
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 4968)));
        sub_1450c1870(((struct s_140d5b1e0_0 *)(v125 + 4984)));
        *(uint64_u *)(v125 + 5000) = 0;
        *(uint8_t *)(v125 + 5008) = 0;
        a3 = (struct s_1408da310_2 *)local_1b0;
        *(uint32_u *)(v125 + 4872) = 1;
        v123 = *(uint8_t *)&local_198[16];
    }
    if ((v123 & 1) == 0) {
        return;
    }
    v142 = ((char *)((void *)a3)) + 64;
    v143 = ((char *)((void *)a3)) + 48;
    v144 = *(uint32_u *)&local_198[12];
    v145 = ((char *)(v117)) + v118 * 272 + (v119 << 4) + 20;
    v146 = (uint64_t)(v144 >> 4) * 0x13910 + *(uint64_u *)local_198;
    local_158 = v_fsub32x4(*(uint128_t *)v142, *(uint128_u *)v143);
    v147 = (uint64_t)(v144 & 0xf) * 5008 + v146;
    v148 = (void *)(v147 + 32);
    sub_1409a4960(((struct s_14013b5a0_40 *)(&local_c0)), ((struct s_14003aff0_32 *)(a3->f0x0_64)), 0);
    if (local_c0 != 41) {
        v149 = (uint32_t)sub_1409a4840(((struct s_140126b20_36 *)(&local_c0)), &local_158);
        v150 = a5;
    } else {
        v151 = (struct s_1408da310_33 *)a3->f0x8_64;
        v150 = a5;
        if (v151 == NULL) {
            v149 = 0x3f800000;
        } else if (sub_144dd1490(((struct s_14002cd70_0 *)(v151->f0x20_64)), ((struct s_14002cd70_0 *)(v151->f0x38_64))) == 0) {
            v149 = 0x3f800000;
        } else {
            v152 = (struct s_1408da310_33 *)a3->f0x8_64;
            v153 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(v152->f0x20_64)), ((struct s_14002cd70_0 *)(v152->f0x38_64)));
            v149 = ((uint32_t (*)(FD_ANYARGS))VCALL(v153, 6))(v153);
        }
    }
    *(uint32_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_148[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_148[88] = 0xff7fffffff7fffff;
    *(uint32_u *)local_e8 = 0xfffcffff;
    *(uint64_u *)&local_148[48] = a3->f0x0_64;
    v154 = (void *)local_1a0;
    v155 = (struct s_1408da310_33 *)a3->f0x8_64;
    *(ptr_u *)&local_148[40] = v155;
    *(uint128_t *)&local_148[16] = *(uint128_t *)v154;
    *(uint128_t *)local_148 = *(uint128_t *)v154;
    v156 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v142, *(uint128_u *)v143), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = rsqrtps(v159);
    *(uint32_u *)&local_e8[4] = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v159)) >> 96);
    *(uint32_u *)&local_e8[8] = v149;
    *(uint32_u *)&local_e8[12] = 1;
    *(uint8_t *)&local_e8[16] = 1;
    local_88 = *(uint128_t *)v154;
    sub_14211d4e0(((struct s_1401decb0_0 *)(local_e8)), ((struct s_1401aded0_32 *)(v155)), &local_88);
    *(uint128_t *)&local_148[64] = *(uint128_t *)v143;
    *(uint128_t *)&local_148[80] = *(uint128_t *)v142;
    VCALL(v148, 5)(v148, local_148, v150);
    ((struct class_1466818f0 *)(local_1a8))->sub_140c669c0(a3, ((struct s_1408d9630_35 *)(v148)), v145);
    if (a3->f0x8_64 == 0) {
        return;
    }
    v161 = (struct s_1408da310_32 *)a3->f0x0_64;
    if (v161 == NULL) {
        return;
    }
    v162 = (uint32_t)sub_144e66270(v161->f0xa8_32);
    if (v162 == 0 || v162 == 0xe38fcf16) {
        v163 = (uint32_t)sub_144e66270(*(uint32_u *)(a3->f0x0_64 + 208));
        if (v163 == 0xe38fcf16 || v163 == 0) {
            return;
        }
    }
    v164 = (struct s_1408da310_32 *)a3->f0x0_64;
    if ((*(uint8_t *)(a3->f0x10_64 + 82) & 1) == 0 || (uint8_t)(v164->f0xe4_8 - 9) <= 1) {
        sub_144845220(((void *)(*(uint64_u *)&local_180[32] + 16)), ((struct s_14003d350_38 *)(a3->f0x8_64)), v164->f0x8_32, *(uint8_t *)(v147 + 540));
    }
    return;
}
