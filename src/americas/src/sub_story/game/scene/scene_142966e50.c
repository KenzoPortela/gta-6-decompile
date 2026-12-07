#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061c920.h"
#include "americas/src/sub_story/game/control/control_14061ca10.h"
#include "americas/src/sub_story/game/control/control_14061ca70.h"
#include "americas/src/sub_story/game/audio/audio_1407ebf10.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/network/network_1412e68e0.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7470.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff950.h"
#include "americas/src/sub_story/game/control/control_142001480.h"
#include "americas/src/sub_story/game/physics/physics_142001f20.h"
#include "americas/src/sub_story/game/scene/scene_142966d30.h"
#include "americas/src/sub_story/game/animation/animation_142bc6060.h"
#include "americas/src/sub_story/game/script/script_143177110.h"
#include "americas/src/sub_story/game/animation/animation_1431a6340.h"
#include "americas/src/sub_story/game/animation/animation_1431a66e0.h"
#include "americas/src/sub_story/game/control/control_1431a8860.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int8_t sub_142966e50(uint16_t a1, uint32_t a2)
{
    return (a2 != 0) | (a1 != 0);
}

void sub_142966e60(struct s_142966e60_0 *a1, uint8_t a2, uint8_t a3)
{
    if (a2 != 0) {
        a1->f0x1d0_32 = 0;
        a1->f0x1e8_32 = 0;
        a1->f0x1c0_32 = 0;
        a1->f0x1c8_32 = 0xffffffff;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x1c4_32 = 0;
        a1->f0x1cc_32 = 0xffffffff;
        a1->f0x18_8 = a1->f0x18_8 & 0xf7;
    }
    return;
}

void sub_142966eb0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_147bb8884 = 0xc4b055a300000003;
    v1 = *(uint64_u *)&g_14ab73b70;
    *(uint64_u *)&g_147bb888c = v1;
    return;
}

void sub_142966ed0(struct s_142966ed0_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x12_16, 1);
    return;
}

uint64_t sub_142966ee0(struct s_142966ee0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    bool v3;

    v1 = a1->f0x12_16;
    for (;;) {
        if ((uint16_t)v1 == 0) break;
        v2 = atomic_cas16((uint64_t)&a1->f0x12_16, (uint16_t)v1, (uint16_t)(v1 - 1));
        v3 = (uint16_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffff0000) | v2;
        if ((uint16_t)v1 == v2) {
            v1 = v4;
            break;
        }
        v1 = v4;
    }
    return v1;
}

void sub_142966f00(struct s_142966f00_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x14_16, 1);
    return;
}

uint64_t sub_142966f10(struct s_142966f10_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    bool v3;

    v1 = a1->f0x14_16;
    for (;;) {
        if ((uint16_t)v1 == 0) break;
        v2 = atomic_cas16((uint64_t)&a1->f0x14_16, (uint16_t)v1, (uint16_t)(v1 - 1));
        v3 = (uint16_t)v1 == v2;
        v4 = v3 ? v1 : (v1 & 0xffffffffffff0000) | v2;
        if ((uint16_t)v1 == v2) {
            v1 = v4;
            break;
        }
        v1 = v4;
    }
    return v1;
}

void sub_142966f30(struct s_142966f30_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8;
    void *v2, *v3;
    uint32_t v4;
    uint8_t v6;
    struct s_144d9e2f0_0 *v7;

    v1 = a2;
    v2 = (void *)a1 + v1;
    v3 = v2 + 742;
    if (*(uint8_t *)v3 != 0) {
        return;
    }
    *(uint8_t *)v3 = 1;
    v4 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 568);
    v5 = v1 << 2;
    if ((*(uint32_u *)(g_14631fc40 + v5) & v4) == 0) {
        if ((*(uint32_u *)(g_146303290 + v5) & v4) == 0) {
            if (__builtin_expect(!!((*(uint32_u *)(g_1463032b0 + v5) & v4) == 0), 0)) {
                v6 = 1;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
            v7 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, a1->f0x158_64, a2);
            if (v7 == NULL) {
                v6 = 0;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
        } else {
            v7 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, a1->f0x158_64, a2);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v6 = 1;
                *(uint8_t *)(v2 + 740) = v6;
                return;
            }
        }
        v8 = sub_142001480(v7);
        v6 = (uint8_t)v8 ^ 1;
        *(uint8_t *)(v2 + 740) = v6;
        return;
    }
    v6 = 0;
    *(uint8_t *)(v2 + 740) = v6;
    return;
}

void sub_142966ff0(struct s_142966ff0_0 *a1)
{
    uint64_t v1, v3, v5, v8, v11, v12, v18, v20, v24, v26, v28, v30, v31, v32, v47, v51, v52, v59, v61,
        v67, v69, v72, v74, v78, v81, v84, v93, v107, v109, v115, v116, v118, v124;
    struct s_142966ff0_32 *v2;
    uint8_t v4, v33, v34, v35, v36, v37, v38, v40, v41, v43, v44, v45;
    float v6, v7;
    uint32_t v9, v14, v15, v16, v17, v19, v21, v22, v23, v25, v27, v29, v39, v48, v50, v54, v55, v57,
        v58, v60, v63, v64, v71, v73, v76, v79, v82, v85, v90, v92, v95, v101, v103, v104, v111, v113,
        v120, v121;
    void *v10, *v49, *v53, *v70, *v77, *v80, *v83, *v86, *v96, *v100, *v102, *v110, *v119;
    struct s_144d9e2f0_0 *v13;
    bool v42;
    struct s_142966ff0_33 *v46;
    struct s_142966ff0_46 *v56;
    struct s_142966ff0_34 *v62;
    uint16_t v65, v105, v112;
    struct s_142966ff0_35 *v66, *v68, *v106, *v108, *v114, *v117;
    struct s_142966ff0_36 *v75;
    struct s_142966ff0_37 *v87;
    struct s_142966ff0_38 *v88;
    struct s_142966ff0_39 *v89;
    struct s_142966ff0_40 *v91;
    struct s_142966ff0_41 *v94;
    struct s_142966ff0_42 *v97;
    struct s_142966ff0_43 *v98;
    struct s_142966ff0_44 *v99;
    struct s_142966ff0_45 *v122;
    struct s_142001f20_0 *v123;
    uint8_t local_ac2;
    uint8_t local_ac1[73];
    uint8_t local_a78[36];
    uint8_t local_a48[258];
    uint32_t local_940;

    v1 = a1->f0x8_64;
    v2 = (struct s_142966ff0_32 *)(v1 & 0xfffffffffffffff0);
    v3 = sub_142966e50(a1->f0x12_16, a1->f0x58_32);
    v4 = v3;
    *(uint16_u *)&local_ac1[9] = a1->f0x14_16;
    sub_144f97b70(sub_144d9fa40(v2->f0x9c_32), local_ac1);
    v5 = sub_142967ae0(v1);
    v6 = (float)(int32_t)v5;
    *(uint32_u *)&local_ac1[13] = 0xffffffff;
    *(ptr_u *)&local_ac1[41] = v2;
    local_ac2 = v3;
    v7 = f32_fma(v6, 0.001f, 0.1f);
    if ((uint8_t)v3 != 0) {
        v8 = sub_1407ebf10(a1, *(uint8_t *)local_ac1);
        v9 = a1->f0x154_32;
        *(uint32_u *)&local_ac1[13] = v8;
        if (v9 != 0) {
            v10 = (void *)a1->f0x158_64;
            *(ptr_u *)&local_ac1[1] = a1;
            v11 = (uint64_t)v9 << 4;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v10 + v12);
                if (v13 == NULL) goto continue_b8;
                sub_1431a8860(v13, &local_940);
                v14 = local_940;
                if (v14 == 0) goto continue_b8;
                sub_1403b5a30(v13, &local_940);
                v15 = local_940;
                if (v15 == 0x45835226) goto continue_b8;
                *(uint32_u *)local_a48 = 0;
                if ((uint8_t)sub_142bc6060(v15, local_a48) != 0) {
                    sub_1431ad770(*(uint32_u *)local_a48, v14, v7, *(uint32_u *)&local_ac1[13]);
                }
            continue_b8:
                v12 = v12 + 16;
            } while (v11 != v12);
            a1 = *(ptr_u *)&local_ac1[1];
            v2 = *(ptr_u *)&local_ac1[41];
            v4 = local_ac2;
        }
    }
    v16 = a1->f0x1d4_32;
    if (v16 != -1) {
        v17 = v16;
    } else {
        v18 = *(uint64_u *)&g_146df5b88;
        v19 = *(uint32_u *)&g_14abbef40 - (uint32_t)v5;
        v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v21 = v19 + f32_to_i32_trunc(v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
        a1->f0x1d4_32 = v21;
        v17 = v21;
    }
    v22 = a1->f0x1dc_32;
    if (v22 != -1) {
        v23 = v22;
    } else {
        v24 = *(uint64_u *)&g_146df5b88;
        v25 = *(uint32_u *)&g_14abbef40 - (uint32_t)v5;
        v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = v25 + f32_to_i32_trunc(v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff));
        a1->f0x1dc_32 = v27;
        v23 = v27;
    }
    v28 = sub_144ef6280(v2->f0x9c_32);
    if (v28 == 0) {
        *(uint32_u *)&local_ac1[1] = (v28 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_ac1 > 1);
    } else if ((*(uint8_t *)(v28 + 102) & 0x40) != 0 || (*(uint8_t *)(v28 + 242) & 0x40) != 0) {
        *(uint32_u *)&local_ac1[1] = 0;
    } else {
        *(uint32_u *)&local_ac1[1] = (v28 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_ac1 > 1);
    }
    v29 = a1->f0x18_32;
    v30 = sub_142967b50((uint16_t)v29, v17, (uint32_t)v5);
    v31 = sub_142967b70((uint16_t)v29, v23, (uint32_t)v5);
    v32 = sub_142967b90((uint8_t)v29);
    v33 = (uint8_t)v30 ^ 1;
    v34 = v33;
    v35 = (uint8_t)v32 ^ 1;
    v36 = v33 | v35;
    if (__builtin_expect(!!((v4 | v36) == 0), 0)) {
        v37 = (v29 & 2) >> 1;
    } else {
        v37 = v36 ^ 1;
    }
    v38 = (uint8_t)v31 ^ 1;
    v39 = ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | v38;
    v40 = v35 | v38;
    v41 = v40 ^ 1;
    if (__builtin_expect(!!((v4 | v40) == 0 && *(uint16_u *)&local_ac1[9] == 0), 0)) {
        v41 = (v29 & 4) >> 2;
    }
    v42 = *(uint8_t *)&local_ac1[1] != 0;
    v43 = v42 ? (uint32_t)v37 : (uint32_t)(uint8_t)v30;
    v44 = v41 & v37;
    v45 = (v44 ^ 1) & (uint8_t)(v42 ? (uint32_t)v41 : (uint32_t)(uint8_t)v31);
    if (v43 != 0 || v45 != 0) {
        *(uint8_t *)&local_ac1[9] = v38;
        sub_142966e60(a1, v43, v45);
        v46 = (struct s_142966ff0_33 *)sub_142966d30(a1, 0);
        if ((v37 | v41) == 1) {
            *(v256_u *)local_a78 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a78[32] = 19;
            if (v46 != NULL) {
                v47 = *(uint64_u *)&local_ac1[41];
                *(ptr_u *)&local_ac1[17] = v46;
                *(uint16_u *)local_a48 = 0;
                *(uint8_t *)&local_a48[2] = 1;
                *(v256_u *)&local_a48[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_a48[72] = 0;
                *(v256_u *)&local_a48[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_a48[112] = 0;
                *(v256_u *)&local_a48[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_a48[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_a48, 0, v47);
                v48 = a1->f0x218_32;
                *(uint8_t *)&local_ac1[12] = v33;
                if (v48 != 0) {
                    v49 = (void *)a1->f0x220_64;
                    v50 = v48 - 1;
                    v51 = v50 & 0xccaba3d1;
                    for (;;) {
                        v52 = v51 << 3;
                        v53 = v49 + v52;
                        v54 = *(uint32_u *)v53;
                        if (__builtin_expect(!!(v54 == 0xccaba3d1), 0)) {
                            v55 = *(uint32_u *)(v53 + 4);
                            if (v55 == 0x1ffff) break;
                            v56 = *(ptr_u *)&g_14abb6918;
                            v57 = v55 & 0x1ffff;
                            v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
                            if ((~v58 & v56->f0x30_32) != 0) {
                                v59 = 0;
                                goto L_b39;
                            }
                            if ((v58 & 0x7fe0000) != (v55 & 0xfffe0000)) {
                                v59 = 0;
                                goto L_b39;
                            }
                            v59 = v57 * v56->f0x8_32 + v56->f0x0_64;
                            goto L_b39;
                        }
                        if (v54 == 0) break;
                        v51 = (uint32_t)((v52 + 8) >> 3) & v50;
                    }
                }
                v60 = a1->f0x1f0_32;
                v61 = (uint64_t)v60 & 0x1ffff;
                if (v61 != 0x1ffff) {
                    v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3));
                    if (v62 == NULL) {
                        v59 = 0;
                    } else {
                        v63 = v62->f0x30_32;
                        v64 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                        v59 = (((v60 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v63) ^ v63)) == 0 ? v62->f0x8_32 * (uint32_t)v61 + v62->f0x0_64 : 0;
                    }
                } else {
                    v59 = 0;
                }
            L_b39:
                sub_144ed0120(local_a48, 1, v59);
                ((void * (*)(FD_ANYARGS))sub_144ed0150)(&local_940, 1);
                v46 = *(ptr_u *)&local_ac1[17];
                *(ptr_u *)&local_a48[120] = &local_940;
                v34 = *(uint8_t *)&local_ac1[12];
                v65 = v46->f0x10_16;
                if (v65 != 0) {
                    v66 = (struct s_142966ff0_35 *)v46->f0x8_64;
                    v67 = v65;
                    v68 = v66;
                    do {
                        v69 = v67 >> 1;
                        v70 = (void *)v68 + ((v69 + (v67 & 0xfffffffffffffffe)) << 3);
                        v71 = *(uint32_u *)v70;
                        v67 = v71 > 0x839abc00 ? v69 : ~v69 + v67;
                        v68 = (struct s_142966ff0_35 *)(v71 < 0x839abc01 ? (uint64_t)v70 + 24 : (uint64_t)v68);
                    } while ((int64_t)v67 > 0);
                    if ((uint64_t)v68 != (uint64_t)v66 + (uint64_t)v65 * 24 && v68->f0x0_32 == 0x839abc01) {
                        v72 = *(uint8_t *)&local_ac1[1];
                        if (v37 != 0) {
                            v73 = *(uint32_u *)((void *)v68 + (v72 << 3) + 4);
                            if (v73 != 0) {
                                *(uint64_u *)&local_ac1[1] = v72;
                                v74 = sub_1431775b0(v73);
                                if (v74 == 0) {
                                    v72 = *(uint64_u *)&local_ac1[1];
                                    v46 = *(ptr_u *)&local_ac1[17];
                                } else {
                                    *(uint64_u *)local_a78 = v74;
                                    sub_1431a66e0(local_a78);
                                    sub_1431a6340(local_a78, (void *)a1 + 416);
                                    *(ptr_u *)&local_a78[8] = local_a48;
                                    v75 = (struct s_142966ff0_36 *)sub_141fff950(local_a78);
                                    if (v75 == NULL) {
                                        v72 = *(uint64_u *)&local_ac1[1];
                                        v46 = *(ptr_u *)&local_ac1[17];
                                    } else {
                                        v76 = v75->f0x4_32;
                                        v77 = (void *)v75->f0x8_64;
                                        *(uint32_u *)&local_ac1[29] = v76;
                                        *(ptr_u *)&local_ac1[33] = v77;
                                        v78 = sub_140c39df0(v76, v77, 0xafe1e142);
                                        v79 = *(uint32_u *)&local_ac1[29];
                                        v80 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[65] = v78;
                                        v81 = sub_140c39df0(v79, v80, 0x5272751e);
                                        v82 = *(uint32_u *)&local_ac1[29];
                                        v83 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[57] = v81;
                                        v84 = sub_140c39df0(v82, v83, 0x23a73f89);
                                        v85 = *(uint32_u *)&local_ac1[29];
                                        v86 = *(ptr_u *)&local_ac1[33];
                                        *(uint64_u *)&local_ac1[49] = v84;
                                        v87 = (struct s_142966ff0_37 *)sub_140c39df0(v85, v86, 0x38733f42);
                                        v88 = *(ptr_u *)&local_ac1[65];
                                        v72 = *(uint64_u *)&local_ac1[1];
                                        v89 = *(ptr_u *)&local_ac1[57];
                                        v46 = *(ptr_u *)&local_ac1[17];
                                        if (((v89 == NULL) | (v88 == NULL)) == 0) {
                                            v90 = v88->f0x10_32;
                                            a1->f0x1c0_32 = v90;
                                            a1->f0x1c8_32 = v89->f0x10_32;
                                            v91 = *(ptr_u *)&local_ac1[49];
                                            if (v91 != NULL) {
                                                a1->f0x1d0_32 = v91->f0x10_32;
                                            }
                                            if (v87 != NULL) {
                                                a1->f0x1e8_32 = v87->f0x10_32;
                                            }
                                            if (((v43 ^ 1) | (v90 == 0xdd6b109)) == 0 && v90 != 0 && v90 != 0x2cbca648) {
                                                sub_1431ad770(0, v90, v7, *(uint32_u *)&local_ac1[13]);
                                                v72 = *(uint64_u *)&local_ac1[1];
                                                v46 = *(ptr_u *)&local_ac1[17];
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (v41 != v44) {
                            v92 = *(uint32_u *)((void *)v68 + (v72 << 3) + 8);
                            if (v92 != 0) {
                                v93 = sub_1431775b0(v92);
                                if (v93 == 0) {
                                    v46 = *(ptr_u *)&local_ac1[17];
                                } else {
                                    *(uint64_u *)local_a78 = v93;
                                    sub_1431a66e0(local_a78);
                                    sub_1431a6340(local_a78, (void *)a1 + 432);
                                    *(ptr_u *)&local_a78[8] = local_a48;
                                    v94 = (struct s_142966ff0_41 *)sub_141fff950(local_a78);
                                    if (v94 == NULL) {
                                        v46 = *(ptr_u *)&local_ac1[17];
                                    } else {
                                        v95 = v94->f0x4_32;
                                        v96 = (void *)v94->f0x8_64;
                                        *(uint64_u *)&local_ac1[1] = sub_140c39df0(v95, v96, 0x8fcf01a5);
                                        *(uint64_u *)&local_ac1[33] = sub_140c39df0(v95, v96, 0x990de52f);
                                        v97 = (struct s_142966ff0_42 *)sub_140c39df0(v95, v96, 0x4af9cab1);
                                        v98 = *(ptr_u *)&local_ac1[1];
                                        v99 = *(ptr_u *)&local_ac1[33];
                                        v46 = *(ptr_u *)&local_ac1[17];
                                        if (((v99 == NULL) | (v98 == NULL)) == 0) {
                                            a1->f0x1c4_32 = v98->f0x10_32;
                                            a1->f0x1cc_32 = v99->f0x10_32;
                                            if (v97 != NULL && v97->f0x10_8 == 1) {
                                                a1->f0x18_8 = a1->f0x18_8 | 8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v100 = *(ptr_u *)&local_a78[24];
                v101 = *(uint32_u *)&local_a78[20];
                v102 = v100;
                v103 = v101;
                while (v103 != 0) {
                    if (*(uint32_u *)v102 != 0) {
                        v104 = v103 - 1;
                        *(uint32_u *)v102 = 0;
                        *(uint32_u *)&local_a78[20] = v104;
                        v103 = v104;
                    }
                    v102 = v102 + 8;
                }
                if (v100 != NULL) {
                    sub_144d9c130(v100);
                    v46 = *(ptr_u *)&local_ac1[17];
                }
            }
        }
        if (v43 != 0) {
            if (__builtin_expect(!!(((local_ac2 ^ 1) | (v46 == NULL)) == 0), 0)) {
                v105 = v46->f0x10_16;
                if (v105 != 0) {
                    v106 = (struct s_142966ff0_35 *)v46->f0x8_64;
                    *(ptr_u *)&local_ac1[1] = (void *)a1 + 568;
                    v107 = v105;
                    v108 = v106;
                    do {
                        v109 = v107 >> 1;
                        v110 = (void *)v108 + ((v109 + (v107 & 0xfffffffffffffffe)) << 3);
                        v111 = *(uint32_u *)v110;
                        v107 = v111 > 0x839abc00 ? v109 : ~v109 + v107;
                        v108 = (struct s_142966ff0_35 *)(v111 < 0x839abc01 ? (uint64_t)v110 + 24 : (uint64_t)v108);
                    } while ((int64_t)v107 > 0);
                    if ((uint64_t)v108 == (uint64_t)v106 + (uint64_t)v105 * 24 || v108->f0x0_32 != 0x839abc01) {
                        v112 = v105;
                    } else {
                        if (v108->f0x4_32 != 0) {
                            if (v37 == 0) {
                                v112 = v105;
                                goto L_b87;
                            }
                            if ((uint8_t)sub_14061ca10(a1, 0) != 0) {
                                v112 = v105;
                                goto L_b87;
                            }
                        }
                        sub_14061ca70((int64_t)(int32_t)a1->f0x2e0_32 * 52 + *(uint64_u *)&local_ac1[1], &local_940, 0);
                        v113 = local_940;
                        if (v113 == 0) {
                            v112 = v105;
                        } else if (v113 == 0xdd6b109 || v113 == 0x2cbca648) {
                            v112 = v105;
                        } else {
                            sub_1431ad770(0, v113, v7, *(uint32_u *)&local_ac1[13]);
                            v112 = v46->f0x10_16;
                        }
                    }
                L_b87:
                    if (v112 != 0) {
                        v114 = (struct s_142966ff0_35 *)v46->f0x8_64;
                        v115 = v112;
                        v116 = v115;
                        v117 = v114;
                        do {
                            v118 = v116 >> 1;
                            v119 = (void *)v117 + ((v118 + (v116 & 0xfffffffffffffffe)) << 3);
                            v120 = *(uint32_u *)v119;
                            v116 = v120 > 0x68ee4fac ? v118 : ~v118 + v116;
                            v117 = (struct s_142966ff0_35 *)(v120 < 0x68ee4fad ? (uint64_t)v119 + 24 : (uint64_t)v117);
                        } while ((int64_t)v116 > 0);
                        if ((uint64_t)v117 != (uint64_t)v114 + v115 * 24 && v117->f0x0_32 == 0x68ee4fad) {
                            if (v117->f0x4_32 == 0) {
                                sub_14061ca70(*(uint64_u *)&local_ac1[1] + (int64_t)(int32_t)a1->f0x2e0_32 * 52, &local_940, 1);
                                v121 = local_940;
                                if (v121 != 0 && v121 != 0xdd6b109 && v121 != 0x2cbca648) {
                                    sub_1431ad770(1, v121, v7, *(uint32_u *)&local_ac1[13]);
                                }
                            }
                        }
                    }
                }
            }
            a1->f0x1d4_64 = *(uint64_u *)&g_14abbef40;
            a1->f0x18_8 = a1->f0x18_8 & 0xfd;
        }
        if (v45 != 0) {
            a1->f0x1dc_64 = *(uint64_u *)&g_14abbef40;
            v122 = *(ptr_u *)&local_ac1[41];
            a1->f0x18_8 = a1->f0x18_8 & 0xfb;
            v123 = (struct s_142001f20_0 *)sub_1409e3b90(v122->f0x9c_32);
            if (v123 != NULL) {
                if ((uint8_t)sub_141375790(a1) != 0) {
                    sub_142001f20(v123);
                }
            }
        }
        sub_141fb7470(a1, v43 & v45);
        v39 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_ac1[9];
    }
    if ((v43 | v34) == 0) {
        if (local_ac2 != 0) {
            if ((uint8_t)sub_14061ca10(a1, 0) == 0) {
                sub_14061ca70((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 568, &local_940, 0);
                v124 = local_940;
            } else {
                v124 = a1->f0x1c0_32;
            }
            v39 = v39;
            if ((uint32_t)v124 != 0 && (uint32_t)v124 != 0xdd6b109 && (uint32_t)v124 != 0x2cbca648) {
                sub_1431ad770(0, v124, v7, *(uint32_u *)&local_ac1[13]);
            }
        }
        a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    }
    if ((v44 | (v45 | (uint8_t)v39)) == 0) {
        a1->f0x18_8 = a1->f0x18_8 & 0xfb;
    }
    return;
}

int32_t sub_142967ae0(uint64_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = 100;
    } else {
        v3 = (void *)sub_144d9fa40(v1);
        sub_144f97b70(v3, &local_11);
        if (local_11 == 2) {
            v2 = 2000;
        } else {
            sub_144f97b70(v3, &local_12);
            v2 = local_12 > 2 ? (uint32_t)5000 : 250;
        }
    }
    return v2;
}

int8_t sub_142967b50(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (*(uint32_u *)&g_14abbef40 - a2 > a3) | (uint8_t)(((uint32_t)a1 & 2) >> 1);
}

int8_t sub_142967b70(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (*(uint32_u *)&g_14abbef40 - a2 > a3) | (uint8_t)(((uint32_t)a1 & 4) >> 2);
}

int8_t sub_142967b90(uint8_t a1)
{
    return (a1 & 0x40) == 0;
}
