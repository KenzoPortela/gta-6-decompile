#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int8_t sub_140c4efb0(struct s_140c4efb0_0 *a1, struct s_140c4efb0_1 *a2)
{
    uint32_t v1, v2, v3, v7;
    struct s_140c4efb0_33 *v4;
    uint64_t v5;
    void *v6;
    struct s_140c4efb0_32 *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = a1->f0x328_32;
    v3 = a1->f0x378_32;
    v2 = *(uint32_u *)&g_1477b1088;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return (v2 & v3) != 0;
        }
    }
    v4 = (struct s_140c4efb0_33 *)sub_14526e4b0();
    if (__builtin_expect(!!(v4->f0x54_32 == 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40 + 250;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        v5 = sub_14526e410(&local_78, (void *)v4 + 80);
    }
    a1->f0x328_32 = v5;
    sub_140c4f120((void *)a1 + 540);
    v6 = (void *)a2 + 112;
    local_88 = *(uint128_t *)v6;
    v7 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint32_t)sub_140c4f190(&local_88, v7) != 0 || (*(uint32_u *)&g_1477b1088 & a1->f0x378_32) == 0), 0)) {
        sub_140996990(a1);
    } else {
        sub_140c4f250(a1, a2);
        v8 = (struct s_140c4efb0_32 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = VCALL(&v8->f0x410_64, 1)((void *)v8 + 1040);
            *(uint64_u *)&local_50[16] = VCALL(&v8->f0x410_64, 2)((void *)v8 + 1040);
            sub_140c4f3d0(a1, a2, local_50);
        }
    }
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, &local_68);
    *(uint128_t *)((void *)a1 + 768) = local_68;
    return (v2 & v3) != 0;
}

void sub_140c4f120(struct s_140c4f120_0 *a1)
{
    int32_t v1, v6, v8;
    uint32_t v2, v3, v9, v10;
    uint64_t v4, v5, v7;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_1477af088;
    v4 = 0;
    v5 = a1->f0x24_32;
    v6 = v1;
    for (;;) {
        v7 = v4 + v5;
        v8 = v7 + 1;
        if (v2 - *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(v8 - ((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v7 + 4)) & 0xfffffffc)) << 3) + 4) <= v3) {
            v4 = (uint32_t)v4 + 1;
        } else {
            v9 = v6 - 1;
            a1->f0x28_32 = v9;
            v10 = (uint32_t)v5 == 3 ? 0 : (uint32_t)v5 + 1;
            a1->f0x24_32 = v10;
            v6 = v9;
            v5 = v10;
        }
        if ((int32_t)v4 >= v6) break;
    }
    return;
}

int32_t sub_140c4f190(void *a1, uint32_t a2)
{
    uint128_t v1, v4, v5, v6, v7;
    uint32_t v2;
    struct s_140c4f190_32 *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_144f987b0(a2) == 0), 0)) {
        v2 = 3;
    } else {
        v3 = (struct s_140c4f190_32 *)sub_144fa1860(a2);
        if (v3 == NULL) {
            return 0;
        }
        local_58 = v1;
        sub_144dc3790(&local_58, &local_38);
        sub_144ee74d0(&local_48);
        v4 = v_fsub32x4(local_48, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!((int8_t)v3->f0xe42_8 > -1), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v7) > 900.0f), 1)) {
                return 2;
            }
        } else if (as_f32((uint32_t)v7) > 10000.0f) {
            return 1;
        }
        v2 = 0;
    }
    return v2;
}

void sub_140c4f250(void *a1, struct s_14062e730_0 *a2)
{
    void *v1, *v3, *v5, *v8;
    uint64_t v2, v14, v16, v18;
    struct s_140c4f250_32 *v4;
    struct s_14062eaa0_1 *v6;
    struct s_14062c590_0 *v7;
    struct s_14048ab40_0 *v9;
    struct s_140c4f250_33 *v10;
    uint32_t v11, v12, v13, v15, v17;
    bool v19;

    v1 = a1 + 192;
    v2 = 0;
    do {
        v3 = v1 + v2 * 24;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b2;
        v5 = (void *)sub_144ed0b20(v4->f0xc_32);
        if (v5 == NULL) goto continue_b2;
        v6 = (struct s_14062eaa0_1 *)VCALL(v5, 2)(v5);
        if (v6 == NULL) goto continue_b2;
        v7 = *(ptr_u *)v3;
        v8 = v3 + 16;
        if ((uint8_t)sub_14062c590(v7, *(uint32_u *)v8) == 0) goto continue_b2;
        if ((uint8_t)sub_14062e730(a2, v7) == 0) goto continue_b2;
        sub_14062eaa0(a1 + 540, v6);
        v9 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_14048aae0(v9);
            v10 = *(ptr_u *)&g_14a02df88;
            v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v14 = v10->f0x20_64;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v13 & 0x1ffff;
            v17 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v14 == v18;
                if (v14 != v18) {
                    v14 = v19 ? v14 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v9);
            }
        }
        *(uint64_u *)v8 = 0;
        *(uint128_u *)v3 = 0;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 4);
    return;
}

void sub_140c4f3d0(struct s_140c4f3d0_0 *a1, void *a2, struct s_140c4f3d0_2 *a3)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6;
    void *v7, *v8, *v19, *v36, *v37, *v50, *v52, *v60;
    uint32_t v9, v12, v13, v14, v17, v18, v20, v21, v27, v28, v32, v33, v38, v39, v42, v43, v45, v48,
        v49, v51, v54, v59, v64, v68, v69, v71, v72, v74, v77, v78, v82, v87, v88, v90, v91, v93, v98,
        v99, v102, v107, v112, v117;
    uint64_t v10, v15, v22, v26, v29, v31, v35, v40, v44, v46, v55, v62, v65, v70, v73, v75, v80, v89,
        v92, v94, v103, v104, v108, v109, v113, v114, v118, v119;
    struct s_140c4f3d0_32 *v11;
    struct s_140c4f3d0_33 *v16;
    struct s_14534bdb0_1 *v23;
    struct s_14534bf70_1 *v24;
    uint32_t v25, v34, v53, v56, v57, v79;
    struct s_14534be60_0 *v30;
    struct s_140c4f3d0_34 *v41;
    struct s_140c4f3d0_35 *v47;
    bool v58, v76, v95;
    struct s_1401ee370_0 *v61;
    struct s_140c4f3d0_36 *v63;
    struct s_14048ab40_0 *v66;
    struct s_140c4f3d0_37 *v67;
    struct s_14534bdb0_1 *v81;
    struct s_14534be60_0 *v83;
    uint8_t v84;
    struct s_14048ab40_0 *v85;
    struct s_140c4f3d0_38 *v86;
    struct s_14062e820_0 *v96;
    struct s_1408b0940_1 *v97;
    struct s_14534beb0_0 *v100;
    struct s_14534c3d0_1 *v101;
    struct s_14534beb0_0 *v105;
    struct s_14534c3d0_1 *v106;
    struct s_14534beb0_0 *v110;
    struct s_14534c3d0_1 *v111;
    struct s_14534beb0_0 *v115;
    struct s_14534c3d0_1 *v116;
    uint8_t local_138[51];
    uint8_t local_105[45];
    uint8_t local_b8[76];
    uint128_t local_68;

    v1 = *(float_u *)&g_1477af078;
    v2 = *(uint128_t *)(a2 + 112);
    *(ptr_u *)&local_105[5] = a2;
    v3 = v1 * v1;
    local_68 = v2;
    sub_144dc3790(&local_68, local_b8);
    v4 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)((void *)a1 + 768));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v3) {
        sub_140996990(a1);
    }
    *(uint64_u *)&local_105[37] = 4;
    *(uint32_u *)&local_b8[72] = 0;
    *(uint64_u *)&local_105[21] = 0x400000004;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_105[29] = 0;
    v7 = (void *)a3->f0x8_64;
    v8 = (void *)a3->f0x10_64;
    if (v7 != v8) {
        for (;;) {
            v9 = *(uint32_u *)v7;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                            a3->f0x0_64 = (uint64_t)v7;
                            v14 = *(uint32_u *)v7;
                            v15 = (uint64_t)v14 & 0x1ffff;
                            if (v15 == 0x1ffff) goto L_b3;
                            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                            if (v16 == NULL) goto L_b3;
                            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                            if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto L_b3;
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) != v18) goto L_b3;
                            v19 = (void *)v16->f0x0_64;
                            if (v19 == NULL) {
                                v20 = 0;
                                v21 = 0;
                                goto L_b4;
                            }
                            v22 = (uint32_t)v15 * v16->f0x8_32;
                            *(uint32_u *)&local_105[1] = 0;
                            *(uint32_u *)&local_105[13] = 0;
                            v23 = v19 + v22;
                            v21 = 0;
                            v20 = 0;
                            do {
                                v24 = *(ptr_u *)&local_105[5];
                                *(uint8_t *)local_105 = 0;
                                if (__builtin_expect(!!((uint8_t)sub_14534bf70(a1, v24, v23, local_105) == 0), 0)) {
                                    if (*(uint8_t *)local_105 == 1) break;
                                } else {
                                    v25 = (uint32_t)sub_140c4fe70(a1, v23);
                                    if (v25 > -1) {
                                        *(uint32_u *)&local_105[33] = v25;
                                        if ((uint8_t)sub_14534bdb0(*(uint64_u *)&local_105[5], v23, *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v25 * 24 + 200)) != 0) {
                                            v26 = (uint64_t)local_138 + (uint32_t)v25 + 80;
                                            if (*(uint8_t *)v26 == 0) {
                                                v27 = *(uint32_u *)&local_105[33];
                                                v28 = *(uint32_u *)&local_105[13];
                                                *(uint8_t *)v26 = 1;
                                                v29 = (uint64_t)local_138 + ((uint64_t)v20 << 3);
                                                *(uint32_u *)(v29 + 96) = v27;
                                                *(uint32_u *)(v29 + 100) = v28;
                                                *(uint32_u *)&local_105[13] = v28 + 1;
                                                v20 = v20 + 1;
                                            }
                                        }
                                    } else if (v21 != 4) {
                                        v30 = *(ptr_u *)&local_105[5];
                                        v31 = sub_14534c3d0(v30, v23);
                                        if ((uint8_t)sub_14534bdb0(v30, v23, (uint32_t)v31) != 0) {
                                            v32 = *(uint32_u *)&local_105[1];
                                            v33 = *(uint32_u *)&local_105[13];
                                            v34 = v32 == 3 ? 0 : v32 + 1;
                                            *(uint32_u *)&local_105[1] = v34;
                                            v35 = (uint64_t)local_138 + ((int64_t)v34 << 4);
                                            *(ptr_u *)(v35 + 128) = v23;
                                            *(uint32_u *)(v35 + 140) = v33;
                                            *(uint32_u *)(v35 + 136) = v31;
                                            *(uint32_u *)&local_105[13] = v33 + 1;
                                            v21 = v21 + 1;
                                        }
                                    }
                                    if (*(int32_u *)&local_105[13] > 3) break;
                                }
                                v36 = (void *)a3->f0x10_64;
                                v37 = (void *)(a3->f0x0_64 + 4);
                                for (;;) {
                                    if (__builtin_expect(!!(v37 == v36), 1)) {
                                        v38 = *(uint32_u *)&local_105[1];
                                        *(uint32_u *)&local_b8[72] = v21;
                                        *(uint32_u *)&local_105[41] = v20;
                                        *(uint32_u *)&local_b8[64] = v38;
                                        a3->f0x0_64 = (uint64_t)v37;
                                        goto L_b4;
                                    }
                                    v39 = *(uint32_u *)v37;
                                    v40 = (uint64_t)v39 & 0x1ffff;
                                    if (__builtin_expect(!!(v40 != 0x1ffff), 0)) {
                                        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                                        if (v41 != NULL) {
                                            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                                            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                                                v43 = v41->f0x30_32;
                                                if ((v42 & v43) != v43) {
                                                    v44 = 0;
                                                    goto continue_b51;
                                                }
                                                v44 = (uint32_t)v40 * v41->f0x8_32 + v41->f0x0_64;
                                                goto continue_b51;
                                            }
                                        }
                                    }
                                    v44 = 0;
                                continue_b51:
                                    if (v44 == 0) {
                                        v37 = v37 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                v45 = *(uint32_u *)v37;
                                a3->f0x0_64 = (uint64_t)v37;
                                v46 = (uint64_t)v45 & 0x1ffff;
                                if (v46 == 0x1ffff) break;
                                v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                                if (v47 == NULL) break;
                                v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                                if (((v48 >> 17) & 0x3ff) != v45 >> 22) break;
                                v49 = v47->f0x30_32;
                                if ((v48 & v49) != v49) break;
                                v50 = (void *)v47->f0x0_64;
                                v23 = v50 + (uint32_t)v46 * v47->f0x8_32;
                            } while (v50 != NULL);
                            v51 = *(uint32_u *)&local_105[1];
                            *(uint32_u *)&local_b8[72] = v21;
                            *(uint32_u *)&local_105[41] = v20;
                            *(uint32_u *)&local_b8[64] = v51;
                            goto L_b4;
                        }
                    }
                }
            }
            v7 = v7 + 4;
            if (v7 == v8) break;
        }
    }
    a3->f0x0_64 = (uint64_t)v7;
L_b3:
    v20 = 0;
    v21 = 0;
L_b4:
    if (*(uint8_t *)&local_105[29] == 0) {
        *(uint64_u *)(local_138 + ((uint64_t)v20 << 3) + 96) = 0x400000000;
        v20 = v20 + 1;
    }
    if (*(uint8_t *)&local_105[30] == 0) {
        *(uint64_u *)(local_138 + ((uint64_t)v20 << 3) + 96) = 0x400000001;
        v20 = v20 + 1;
    }
    if (*(uint8_t *)&local_105[31] == 0) {
        *(uint64_u *)(local_138 + ((uint64_t)v20 << 3) + 96) = 0x400000002;
        v20 = v20 + 1;
    }
    if (*(uint8_t *)&local_105[32] == 0) {
        *(uint64_u *)(local_138 + ((uint64_t)v20 << 3) + 96) = 0x400000003;
        v20 = v20 + 1;
    }
    if (v20 != 0) {
        v52 = (void *)a1 + 192;
        v53 = 0;
        for (;;) {
            v54 = v20 - 1;
            v55 = (uint64_t)local_138 + ((uint64_t)v54 << 3);
            v56 = *(uint32_u *)(v55 + 96);
            v57 = *(uint32_u *)(v55 + 100);
            *(uint32_u *)&local_105[41] = v54;
            v58 = v21 != 0;
            if (__builtin_expect(!!(v58), 0)) {
                v59 = *(uint32_u *)&local_b8[68];
                if (v57 < *(int32_u *)(local_138 + ((int64_t)(int32_t)(v59 == 3 ? 0 : v59 + 1) << 4) + 140)) break;
            } else if (v57 != 4) break;
            v60 = v52 + (int64_t)v56 * 24;
            v61 = *(ptr_u *)v60;
            if (v61 != NULL) {
                v62 = sub_1401ee370(v61);
                v63 = *(ptr_u *)v60;
                if (__builtin_expect(!!((uint8_t)v62 == 0), 0)) {
                    if (v63 == NULL) goto L_b17;
                    v64 = v63->f0xc_32;
                    *(ptr_u *)&local_105[13] = v63;
                    v65 = sub_144ed0b20(v64);
                    v63 = *(ptr_u *)&local_105[13];
                    if (v65 == 0) goto L_b17;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14062e730)(*(uint64_u *)&local_105[5], v63, 0)   == 0) goto continue_b23;
            }
        L_b17:
            if (!v58) {
                v66 = *(ptr_u *)v60;
                if (v66 != NULL) {
                    sub_14048aae0(v66);
                    v67 = *(ptr_u *)&g_14a02df88;
                    v68 = ((uint64_t)v66 - v67->f0x0_64) / v67->f0x8_32;
                    v69 = (*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
                    v70 = v67->f0x20_64;
                    v71 = v69 < 0xfffe0000 ? v69 + 0x20000 : (v68 & 0x1ffff) | 0x20000;
                    v72 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
                    v73 = v71 & 0x1ffff;
                    v74 = v71 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v67->f0x28_64 + (v73 << 2)) = ((uint32_t)v70 & 0x1ffff) | v74;
                        v75 = atomic_cas64((uint64_t)&v67->f0x20_64, v70, ((v70 & 0xffffffff00000000) + 0x100000000) | v73);
                        v76 = v70 == v75;
                        if (v70 != v75) {
                            v70 = v76 ? v70 : v75;
                        } else {
                            break;
                        }
                    }
                    if (v67->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v67, v66, 0, 0xffffffff00000000);
                    }
                }
                *(uint128_u *)v60 = 0;
                *(uint64_u *)(v60 + 16) = 0;
                v21 = *(uint32_u *)&local_b8[72];
            }
            if (v21 != 0) {
                for (;;) {
                    v77 = v21 - 1;
                    *(uint32_u *)&local_b8[72] = v77;
                    v78 = *(uint32_u *)&local_b8[68];
                    v79 = v78 == 3 ? 0 : v78 + 1;
                    *(uint32_u *)&local_b8[68] = v79;
                    v80 = (uint64_t)local_138 + ((int64_t)v79 << 4);
                    if (v57 < *(int32_u *)(v80 + 140)) {
                        v21 = v77;
                        break;
                    }
                    v81 = *(ptr_u *)(v80 + 128);
                    v82 = *(uint32_u *)(v80 + 136);
                    v83 = *(ptr_u *)&local_105[5];
                    *(ptr_u *)&local_105[13] = v81;
                    *(uint32_u *)&local_105[1] = v82;
                    v84 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14534bdb0)(v83, v81, v82, 0);
                    if (__builtin_expect(!!(v84 == 0), 1)) {
                        v21 = v77;
                    } else {
                        v85 = *(ptr_u *)v60;
                        if (__builtin_expect(!!(v85 != NULL), 0)) {
                            sub_14048aae0(v85);
                            v86 = *(ptr_u *)&g_14a02df88;
                            v87 = ((uint64_t)v85 - v86->f0x0_64) / v86->f0x8_32;
                            v88 = (*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) & 0xfffe0000) | v87;
                            v89 = v86->f0x20_64;
                            v90 = v88 < 0xfffe0000 ? v88 + 0x20000 : (v87 & 0x1ffff) | 0x20000;
                            v91 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
                            v92 = v90 & 0x1ffff;
                            v93 = v90 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v86->f0x28_64 + (v92 << 2)) = ((uint32_t)v89 & 0x1ffff) | v93;
                                v94 = atomic_cas64((uint64_t)&v86->f0x20_64, v89, ((v89 & 0xffffffff00000000) + 0x100000000) | v92);
                                v95 = v89 == v94;
                                if (v89 != v94) {
                                    v89 = v95 ? v89 : v94;
                                } else {
                                    break;
                                }
                            }
                            if (v86->f0x18_64 != 0) {
                                sub_140189080(v86, v85);
                            }
                        }
                        v96 = *(ptr_u *)&local_105[5];
                        v97 = *(ptr_u *)&local_105[13];
                        v98 = *(uint32_u *)&local_105[1];
                        *(uint128_u *)v60 = 0;
                        *(uint64_u *)(v60 + 16) = 0;
                        sub_140c4ff20(a1, v96, v97, v98, v56);
                        v21 = *(uint32_u *)&local_b8[72];
                        v53 = v53 + 1;
                    }
                    if (((v21 != 0) & (v84 ^ 1)) == 0) break;
                }
            }
            if (__builtin_expect(!!(v53 > 0), 0)) {
                *(uint32_u *)&local_b8[72] = 0;
                *(uint64_u *)&local_b8[64] = 0;
                v21 = 0;
            }
        continue_b23:
            v99 = *(uint32_u *)&local_105[41];
            if (v99 == 0) break;
            v20 = v99;
        }
    }
    v100 = (struct s_14534beb0_0 *)a1->f0xc0_64;
    if (v100 != NULL) {
        v101 = (struct s_14534c3d0_1 *)sub_14534beb0(v100);
        if (v101 != NULL) {
            v102 = *(uint32_u *)&g_14abbef40;
            if (v102 >= a1->f0xd4_32) {
                a1->f0xc8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v101);
                v103 = *(uint64_u *)&g_146df5b88;
                v104 = (uint64_t)(uint32_t)v103 * 0x5cdcfaa7 + (v103 >> 32);
                *(uint64_u *)&g_146df5b88 = v104;
                a1->f0xd4_32 = v102 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v104 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v105 = (struct s_14534beb0_0 *)a1->f0xd8_64;
    if (v105 != NULL) {
        v106 = (struct s_14534c3d0_1 *)sub_14534beb0(v105);
        if (v106 != NULL) {
            v107 = *(uint32_u *)&g_14abbef40;
            if (v107 >= a1->f0xec_32) {
                a1->f0xe0_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v106);
                v108 = *(uint64_u *)&g_146df5b88;
                v109 = (uint64_t)(uint32_t)v108 * 0x5cdcfaa7 + (v108 >> 32);
                *(uint64_u *)&g_146df5b88 = v109;
                a1->f0xec_32 = v107 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v109 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v110 = (struct s_14534beb0_0 *)a1->f0xf0_64;
    if (v110 != NULL) {
        v111 = (struct s_14534c3d0_1 *)sub_14534beb0(v110);
        if (v111 != NULL) {
            v112 = *(uint32_u *)&g_14abbef40;
            if (v112 >= a1->f0x104_32) {
                a1->f0xf8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v111);
                v113 = *(uint64_u *)&g_146df5b88;
                v114 = (uint64_t)(uint32_t)v113 * 0x5cdcfaa7 + (v113 >> 32);
                *(uint64_u *)&g_146df5b88 = v114;
                a1->f0x104_32 = v112 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v114 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v115 = (struct s_14534beb0_0 *)a1->f0x108_64;
    if (v115 != NULL) {
        v116 = (struct s_14534c3d0_1 *)sub_14534beb0(v115);
        if (v116 != NULL) {
            v117 = *(uint32_u *)&g_14abbef40;
            if (v117 >= a1->f0x11c_32) {
                a1->f0x110_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_105[5], v116);
                v118 = *(uint64_u *)&g_146df5b88;
                v119 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
                *(uint64_u *)&g_146df5b88 = v119;
                a1->f0x11c_32 = v117 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v119 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    return;
}

int32_t sub_140c4fe70(struct s_140c4fe70_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v4;

    v1 = (struct s_14534beb0_0 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_14534beb0(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    v2 = (struct s_14534beb0_0 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_14534beb0(v2) == (uint64_t)a2) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (sub_14534beb0(v3) == (uint64_t)a2) {
            return 2;
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x108_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_14534beb0(v4) == (uint64_t)a2) {
            return 3;
        }
    }
    return 0xffffffff;
}

void sub_140c4ff20(void *a1, struct s_14062e820_0 *a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5)
{
    sub_14062e820(a2, a3, a1 + (int64_t)(int32_t)a5 * 24 + 192, a4); return;
}
