#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88d90.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d85b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e7560.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/scene/scene_14530aaa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750a60.h"

void sub_141309940(uint8_t a1, uint32_t a2)
{
    sub_141309960(*(uint64_u *)&g_14a9e88c0, a1, a2); return;
}

void sub_141309960(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_141309960_32 *v1;
    int32_t v2, v5, v6, v8, v12, v13, v14, v15, v16, v19, v20, v23, v26, v27, v29, v30;
    uint64_t v3, v7, v21, v22, v24, v28;
    void *v4;
    struct s_141309960_33 *v9, *v10;
    bool v11;
    uint128_t v17, v18;
    struct s_14130a920_0 *v25;
    int64_t v31;
    struct s_141309960_34 *v32;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = *(ptr_u *)&g_14a21b698;
    local_c0 = a1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v5 = v1->f0x30_32;
        v4 = (void *)v1->f0x28_64;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = NULL;
    for (;;) {
        v10 = (struct s_141309960_33 *)(v7 + v8 * (uint32_t)v3);
        v11 = *(uint32_u *)((void *)v10 + 52) == a3;
        v9 = v11 ? v10 : v9;
        if (v11) break;
        v12 = v3 + 1;
        v13 = v2 > v12 ? v2 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
        if ((uint32_t)v3 == v2) {
            if (v9 != NULL) {
                v10 = v9;
                break;
            }
            return;
        }
    }
    v10->f0xa8_8 = a2;
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v16 = ((uint64_t)v10 - v7) / v8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141309bc0)(v16, __noarg)   != 0) {
            sub_14130b5a0(local_c0, v10); return;
        }
    }
    sub_1403f1ac0(v10, local_88, local_98);
    v17 = *(uint128_t *)local_88;
    v18 = *(uint128_t *)local_98;
    v19 = *(uint32_u *)&local_88[4];
    v20 = *(uint32_u *)&local_98[4];
    *(uint128_t *)local_b8 = v17;
    *(uint128_t *)&local_b8[16] = v18;
    v21 = sub_144e91d50(v17);
    v22 = sub_144e91d50(v18);
    v23 = (uint32_t)sub_144e91d80(v19);
    v24 = sub_144e91d80(v20);
    v25 = (struct s_14130a920_0 *)local_c0;
    if (v23 > (uint32_t)v24) {
        sub_14130b300(v25, v10, local_b8);
        return;
    }
    if ((uint32_t)v21 > (uint32_t)v22) {
        sub_14130b300(v25, v10, local_b8);
        return;
    }
    v26 = (uint32_t)v22 - (uint32_t)v21 + 1;
    v27 = v23 * 60 + (uint32_t)v21;
    v28 = v23;
    for (;;) {
        v29 = v27;
        v30 = v26;
        do {
            if (v29 > 4799) goto continue_b20;
            v31 = v29;
            v32 = *(ptr_u *)((void *)v25 + (v31 << 3) + 3120);
            if (__builtin_expect(!!(v32 != NULL && (v32->f0x48_16 | v32->f0x8_16) != 0), 0)) {
                sub_141309bd0(v25, v10, local_b8, v31);
                v25 = (struct s_14130a920_0 *)local_c0;
            }
        continue_b20:
            v29 = v29 + 1;
            v30 = v30 - 1;
        } while (v30 != 0);
        if ((uint32_t)v28 != (uint32_t)v24) {
            v27 = v27 + 60;
            v28 = (uint32_t)(v28 + 1);
        } else {
            break;
        }
    }
    sub_14130b300(v25, v10, local_b8);
    return;
}

int8_t sub_141309bc0(uint32_t a1)
{
    return a1 < 96;
}

void sub_141309bd0(struct s_14130a920_0 *a1, struct s_141309bd0_1 *a2, struct s_141309bd0_2 *a3, int32_t a4)
{
    uint128_t v1, v2, v7;
    int32_t v3, v4;
    uint32_t v5, v12;
    void *v6, *v8, *v9, *v10;
    uint64_t v11;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    v2 = a3->f0x14_32;
    local_78 = (uint64_t)a3;
    sub_14513c360(a1, (uint32_t)a4, v1, v2, &local_6c, &local_70);
    v3 = local_6c;
    v4 = local_70;
    if (v3 >= v4) {
        return;
    }
    v5 = v3;
    do {
        v6 = (void *)(*(uint64_u *)*(uint64_u *)((void *)a1 + ((int64_t)a4 << 3) + 3120) + (uint64_t)v5 * 52);
        v7 = *(uint128_u *)v6;
        local_68 = v7;
        v8 = (void *)a2->f0xc8_64;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = (void *)a2->f0xa0_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v10 = (void *)local_78;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, *(uint128_u *)(v10 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v10, v7)) & 7) != 0) goto continue_b5;
                sub_141309ce0(a1, v6, a2, 1);
                goto continue_b5;
            }
            local_58 = local_68;
            v11 = VCALL(v9, 22)(v9, &local_58);
        } else {
            v11 = VCALL(v8, 8)(v8, &local_68);
        }
        if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
            sub_141309ce0(a1, v6, a2, 1);
        }
    continue_b5:
        v12 = v5 + 1;
        v5 = v12;
    } while ((uint32_t)v4 != v5);
    return;
}

void sub_141309ce0(struct s_14130a920_0 *a1, struct s_141309ce0_1 *a2, struct s_141309ce0_2 *a3, uint8_t a4)
{
    struct s_141309ce0_32 *v1;
    struct s_141309ce0_1 *v2;
    uint32_t v3, v7, v11;
    struct s_141309ce0_33 *v4;
    uint64_t v5, v9, v10;
    void *v6, *v8;
    uint64_t local_30;

    if (a4 == 0 && a2->f0x2c_8 >= 3) {
        if ((uint8_t)sub_14130baa0(a1, a2, a3) == 0) {
            return;
        }
    }
    v1 = *(ptr_u *)&g_14a21b698;
    if ((uint8_t)sub_14130a920(a1, a2->f0x14_32, (void *)a3 + 40, (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32), a3->f0xa8_8 ^ 1) != 0) {
        return;
    }
    if (a3->f0xab_8 == 0) {
        sub_14130a890(a1, a2, a3); return;
    }
    if (a2->f0x2c_8 <= 2) {
        local_30 = 0;
        v2 = a2;
        do {
            sub_141309ea0(a1, v2, &local_30, a3);
            v2 = (struct s_141309ce0_1 *)local_30;
        } while (v2 != NULL);
        for (;;) {
            sub_141309ea0(a1, a2, &local_30, a3);
            a2 = (struct s_141309ce0_1 *)local_30;
            if (a2 == NULL) {
                return;
            }
        }
    }
    sub_14130a890(a1, a2, a3);
    if (a2->f0x2c_8 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120);
        if (a3->f0xac_8 == 1) {
            v5 = (int16_t)a2->f0x26_16 + v3;
            v6 = (void *)v4->f0x10_64;
        } else {
            v6 = (void *)v4->f0x10_64;
            v5 = (int16_t)a2->f0x26_16 + v3;
            if (*(uint8_t *)(v6 + (v5 << 5) + 26) == 0) goto continue_b23;
        }
        v7 = *(uint32_u *)(v6 + (v5 << 5) + 4);
        v8 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v7 << 3) + 3120);
        if (v8 == NULL) {
            sub_145750a60(a1, a2->f0x14_32, v7, a3);
        } else {
            v9 = *(uint64_u *)v8;
            if (v9 == 0) {
                sub_145750a60(a1, a2->f0x14_32, v7, a3);
            } else {
                local_30 = 0;
                v10 = v9 + (uint64_t)(v7 >> 16) * 52;
                do {
                    sub_141309ea0(a1, v10, &local_30, a3);
                    v10 = local_30;
                } while (v10 != 0);
            }
        }
    continue_b23:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < a2->f0x2c_8);
    return;
}

void sub_141309ea0(struct s_14130a920_0 *a1, struct s_141309ea0_1 *a2, void *a3, struct s_141309ea0_3 *a4)
{
    struct s_141309ea0_33 *v1;
    uint64_t v2, v9, v15, v24, v37, v64, v67, v82, v86, v88, v89, v91, v93, v105, v107, v117, v121, v123,
        v133;
    uint8_t v3, v5, v17, v20, v22, v29, v33, v35, v42, v72, v98, v112, v118, v119, v128;
    uint32_t v4, v6, v10, v19, v21, v23, v27, v32, v34, v36, v40, v45, v46, v47, v49, v50, v51, v52, v54,
        v55, v58, v60, v61, v62, v63, v65, v66, v70, v77, v80, v83, v84, v87, v90, v92, v96, v101, v102,
        v103, v106, v110, v120, v122, v126, v134, v135, v136;
    struct s_141309ea0_35 *v7;
    void *v8, *v11, *v12, *v13, *v14, *v16, *v18, *v30, *v31, *v43, *v44, *v48, *v56, *v59, *v73, *v74,
        *v76, *v78, *v85, *v99, *v100, *v104, *v113, *v114, *v115, *v116, *v129, *v130, *v131, *v132;
    struct s_141309ea0_51 *v25;
    uint16_t v26, v39, v69, v95, v109, v125;
    bool v28, v41, v71, v97, v111, v127;
    struct s_141309ea0_50 *v38;
    uint128_t v53, v57;
    struct s_141309ea0_42 *v68;
    struct s_141309ea0_43 *v75;
    struct s_141309ea0_44 *v79;
    struct s_141309ea0_46 *v81;
    struct s_141309ea0_47 *v94;
    struct s_141309ea0_37 *v108;
    struct s_141309ea0_39 *v124;
    uint8_t local_e8[44];
    uint8_t local_bc[52];
    uint8_t local_88[64];

    *(uint64_u *)a3 = 0;
    *(ptr_u *)&local_bc[44] = a3;
    v1 = *(ptr_u *)&g_14a21b698;
    v2 = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a4->f0xa8_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a4->f0x28_32;
    *(uint8_t *)&local_e8[42] = v3;
    v5 = v3 ^ 1;
    *(uint8_t *)&local_e8[43] = v5;
    *(uint32_u *)local_bc = v4;
    if ((uint8_t)sub_14130a920(a1, a2->f0x14_32, local_bc, (uint32_t)v2, v5) == 0) {
        sub_14130a890(a1, a2, a4);
    }
    if (__builtin_expect(!!(a2->f0x2c_8 == 0), 1)) {
        return;
    }
    *(uint64_u *)&local_bc[4] = v2;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120);
        if (__builtin_expect(!!(a4->f0xac_8 != 1), 0)) {
            v8 = (void *)v7->f0x10_64;
            v9 = (int16_t)a2->f0x26_16 + v6;
            if (*(uint8_t *)(v8 + (v9 << 5) + 26) == 0) goto L_b57;
        } else {
            v9 = (int16_t)a2->f0x26_16 + v6;
            v8 = (void *)v7->f0x10_64;
        }
        v10 = *(uint32_u *)(v8 + (v9 << 5) + 4);
        v11 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v10 << 3) + 3120);
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v13 = v12 + (uint64_t)(v10 >> 16) * 52;
                v14 = v13 + 20;
                v15 = sub_14130a920(a1, *(uint32_u *)v14, local_bc, (uint32_t)v2, *(uint8_t *)&local_e8[43]);
                v16 = v13 + 44;
                v17 = *(uint8_t *)v16;
                if (__builtin_expect(!!((uint8_t)v15 == 0), 0)) {
                    if (v17 <= 2) {
                        *(ptr_u *)*(uint64_u *)&local_bc[44] = v13;
                        goto L_b57;
                    }
                } else if ((v17 <= 2 && a2->f0x2c_8 == 2) || v17 < 3) goto L_b57;
                v18 = v13 + 12;
                v19 = *(uint32_u *)v18;
                if (__builtin_expect(!!((int16_t)v19 < 0), 0)) {
                    if ((a2->f0xe_8 & 1) == 0 && a2->f0x2b_8 != 11) {
                        sub_14130a890(a1, a2, a4);
                        sub_141309ce0(a1, v13, a4, 0);
                        v20 = *(uint8_t *)v16;
                        if (v20 == 0) goto L_b57;
                        v21 = 0;
                        v22 = v20;
                        do {
                            v23 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v14 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v13 + 38) + v21) << 5) + 4);
                            v24 = (uint64_t)v23 & 0xffff;
                            if (v24 == 0xffff || (uint32_t)v24 > 4799) goto continue_b134;
                            v25 = *(ptr_u *)((void *)a1 + (v24 << 3) + 3120);
                            if (v25 == NULL) goto continue_b134;
                            v26 = v25->f0x8_16;
                            v27 = v23 >> 16;
                            v28 = v26 != 0;
                            v29 = v25->f0x48_16 != 0;
                            if (v27 >= v26 || (v28 | v29) == 0) goto continue_b134;
                            v30 = (void *)v25->f0x0_64;
                            if (v30 == NULL) goto continue_b134;
                            v31 = v30 + (uint64_t)v27 * 52;
                            if (v31 != a2 && (*(uint8_t *)(v31 + 14) & 1) != 0) {
                                sub_141309ce0(a1, v31, a4, 0);
                                v22 = *(uint8_t *)v16;
                            }
                        continue_b134:
                            v2 = *(uint64_u *)&local_bc[4];
                            v32 = v21 + 1;
                            v21 = v32;
                        } while (v21 < v22);
                        goto L_b57;
                    }
                } else if (((uint8_t)v19 & 2) != 0 || (v19 & 0x80000014) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v6) << 5) + 27) == 0) {
                        sub_14130a890(a1, a2, a4);
                        sub_141309ce0(a1, v13, a4, 0);
                        v33 = *(uint8_t *)v16;
                        if (v33 == 0) goto L_b57;
                        v34 = 0;
                        v35 = v33;
                        do {
                            v36 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v14 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v13 + 38) + v34) << 5) + 4);
                            v37 = (uint64_t)v36 & 0xffff;
                            if (v37 == 0xffff || (uint32_t)v37 > 4799) goto continue_b115;
                            v38 = *(ptr_u *)((void *)a1 + (v37 << 3) + 3120);
                            if (v38 == NULL) goto continue_b115;
                            v39 = v38->f0x8_16;
                            v40 = v36 >> 16;
                            v41 = v39 != 0;
                            v42 = v38->f0x48_16 != 0;
                            if (v40 >= v39 || (v41 | v42) == 0) goto continue_b115;
                            v43 = (void *)v38->f0x0_64;
                            if (v43 == NULL) goto continue_b115;
                            v44 = v43 + (uint64_t)v40 * 52;
                            if (v44 != a2) {
                                sub_141309ce0(a1, v44, a4, 0);
                                v35 = *(uint8_t *)v16;
                            }
                        continue_b115:
                            v45 = v34 + 1;
                            v34 = v45;
                        } while (v34 < v35);
                        goto L_b57;
                    }
                }
                v46 = *(uint32_u *)&g_14a1e78d0;
                if (v46 != 0) {
                    v47 = *(uint32_u *)v14;
                    v48 = *(ptr_u *)&g_14a1e78d8;
                    v49 = v46 - 1;
                    v50 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (uint8_t)v52 & 0x7f;
                    v54 = v52 >> 7;
                    for (;;) {
                        v55 = v54 & v49;
                        v56 = v48 + (uint64_t)v55 * 1552;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v58 != 0) {
                            v59 = v56 + 16;
                            v60 = (uint16_t)v58;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(v59 + v61 * 96) != v47) goto continue_14130a0a6;
                                v62 = (v55 << 4) | v61;
                                if (v62 == -1) goto break_b23;
                                *(ptr_u *)&local_bc[12] = v48 + (uint64_t)(v62 >> 4) * 1552 + (v61 & 0xf) * 96 + 16;
                                v63 = 0;
                                do {
                                    v64 = *(uint16_u *)v14;
                                    v65 = *(int16_u *)(v13 + 38);
                                    *(uint32_u *)&local_bc[32] = v63;
                                    v66 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v64 << 3) + 3120) + 16) + ((uint64_t)(v65 + v63) << 5) + 4);
                                    v67 = (uint64_t)v66 & 0xffff;
                                    if (v67 == 0xffff) goto continue_b69;
                                    if ((uint32_t)v67 > 4799) goto continue_b69;
                                    v68 = *(ptr_u *)((void *)a1 + (v67 << 3) + 3120);
                                    if (v68 == NULL) goto continue_b69;
                                    v69 = v68->f0x8_16;
                                    v70 = v66 >> 16;
                                    v71 = v69 != 0;
                                    v72 = v68->f0x48_16 != 0;
                                    if (v70 >= v69 || (v71 | v72) == 0) goto continue_b69;
                                    v73 = (void *)v68->f0x0_64;
                                    if (v73 == NULL) goto continue_b69;
                                    v74 = v73 + (uint64_t)v70 * 52;
                                    if (v74 == a2) goto continue_b69;
                                    v75 = *(ptr_u *)&local_bc[12];
                                    v76 = v74 + 20;
                                    v77 = *(uint32_u *)v76;
                                    if ((uint8_t)sub_14530aaa0(v75->f0x14_32, v75->f0x18_64, v77, a2->f0x14_32) == 0) goto continue_b69;
                                    if ((uint8_t)sub_14130a920(a1, v77, local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) != 0) goto continue_b69;
                                    v78 = v13 + 43;
                                    if ((uint8_t)sub_14130aba0((uint8_t)*(uint32_u *)v18, *(uint8_t *)v78, (uint16_t)*(uint32_u *)(v74 + 12), *(uint8_t *)(v74 + 43), 1) == 0) goto continue_b69;
                                    v79 = *(ptr_u *)&local_bc[12];
                                    *(uint64_u *)local_88 = 16;
                                    v80 = v79->f0x14_32;
                                    if (v80 != 0) {
                                        v81 = *(ptr_u *)(*(uint64_u *)&local_bc[12] + 24);
                                        v82 = (uint64_t)v80 * 80 + (uint64_t)v81;
                                        v83 = 0;
                                        do {
                                            if (v81->f0x18_32 != *(uint32_u *)v76) goto continue_b76;
                                            v84 = v81->f0xc_32;
                                            if (v84 == 0) goto continue_b76;
                                            v85 = (void *)v81->f0x10_64;
                                            v86 = (uint64_t)v84 * 176 + (uint64_t)v85;
                                            for (;;) {
                                                v87 = *(uint32_u *)(v85 + 120);
                                                v88 = (uint64_t)v83 << 2;
                                                if (v83 != 0) {
                                                    v89 = 0;
                                                    do {
                                                        if (*(uint32_u *)(local_e8 + v89 + 104) == v87) goto L_b85;
                                                        v89 = v89 + 4;
                                                    } while (v88 != v89);
                                                }
                                                v90 = v83 + 1;
                                                *(uint32_u *)&local_88[4] = v90;
                                                *(uint32_u *)(local_e8 + v88 + 104) = v87;
                                                v83 = v90;
                                            L_b85:
                                                v85 = v85 + 176;
                                                if ((uint64_t)v85 == v86) break;
                                            }
                                        continue_b76:
                                            v81 = (void *)v81 + 80;
                                        } while ((uint64_t)v81 != v82);
                                        if (__builtin_expect(!!(v83 != 0), 0)) {
                                            *(uint64_u *)&local_bc[36] = (uint64_t)v83 << 2;
                                            v91 = 0;
                                            for (;;) {
                                                v92 = *(uint32_u *)(local_e8 + v91 + 104);
                                                if (v92 == *(uint32_u *)v76) goto continue_b98;
                                                v93 = (uint64_t)v92 & 0xffff;
                                                if (v93 == 0xffff || (uint32_t)v93 > 4799) goto continue_b98;
                                                v94 = *(ptr_u *)((void *)a1 + (v93 << 3) + 3120);
                                                if (v94 == NULL) goto continue_b98;
                                                v95 = v94->f0x8_16;
                                                v96 = v92 >> 16;
                                                v97 = v95 != 0;
                                                v98 = v94->f0x48_16 != 0;
                                                if (v96 >= v95 || (v97 | v98) == 0) goto continue_b98;
                                                v99 = (void *)v94->f0x0_64;
                                                if (v99 == NULL) goto continue_b98;
                                                v100 = v99 + (uint64_t)v96 * 52;
                                                if (v100 == a2) goto continue_b98;
                                                if ((uint8_t)sub_14130a920(a1, *(uint32_u *)(v100 + 20), local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) == 0) {
                                                    if ((uint8_t)sub_14130aba0((uint8_t)*(uint32_u *)v18, *(uint8_t *)v78, (uint16_t)*(uint32_u *)(v100 + 12), *(uint8_t *)(v100 + 43), 0) != 0) goto L_b100;
                                                }
                                            continue_b98:
                                                v91 = v91 + 4;
                                                if (*(uint64_u *)&local_bc[36] == v91) break;
                                            }
                                        }
                                    }
                                    sub_141309ce0(a1, v74, a4, 0);
                                L_b100:
                                continue_b69:
                                    v2 = *(uint64_u *)&local_bc[4];
                                    v101 = *(uint32_u *)&local_bc[32] + 1;
                                    v63 = v101;
                                } while (v63 < *(uint8_t *)v16);
                                goto L_b57;
                            continue_14130a0a6:
                                v102 = (v60 - 1) & v60;
                                v60 = v102;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                        v54 = v55 + 1;
                    }
                }
            break_b23:
                v103 = 0;
                do {
                    v104 = v13 + 38;
                    v105 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v14 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v104 + v103) << 5);
                    if (*(uint8_t *)(v105 + 26) == 0) goto continue_b33;
                    v106 = *(uint32_u *)(v105 + 4);
                    v107 = (uint64_t)v106 & 0xffff;
                    if (v107 == 0xffff) goto continue_b33;
                    if ((uint32_t)v107 > 4799) goto continue_b33;
                    v108 = *(ptr_u *)((void *)a1 + (v107 << 3) + 3120);
                    if (v108 == NULL) goto continue_b33;
                    v109 = v108->f0x8_16;
                    v110 = v106 >> 16;
                    v111 = v109 != 0;
                    v112 = v108->f0x48_16 != 0;
                    if (v110 >= v109 || (v111 | v112) == 0) goto continue_b33;
                    v113 = (void *)v108->f0x0_64;
                    if (v113 == NULL) goto continue_b33;
                    v114 = v113 + (uint64_t)v110 * 52;
                    if (v114 == a2) goto continue_b33;
                    v115 = v114 + 20;
                    if ((uint8_t)sub_14130a920(a1, *(uint32_u *)v115, local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) != 0) goto continue_b33;
                    v116 = v13 + 43;
                    v117 = sub_14130aba0((uint8_t)*(uint32_u *)v18, *(uint8_t *)v116, (uint16_t)*(uint32_u *)(v114 + 12), *(uint8_t *)(v114 + 43), 1);
                    if ((uint8_t)v117 == 0) goto continue_b33;
                    v118 = *(uint8_t *)v16;
                    v119 = v118;
                    if (v118 != 0) {
                        *(ptr_u *)&local_bc[20] = a4;
                        v120 = 0;
                        do {
                            if (v103 == v120) goto continue_b52;
                            v121 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v14 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v104 + v120) << 5);
                            if (*(uint8_t *)(v121 + 27) == 0) goto continue_b52;
                            v122 = *(uint32_u *)(v121 + 4);
                            v123 = (uint64_t)v122 & 0xffff;
                            if (v123 == 0xffff || (uint32_t)v123 > 4799) goto continue_b52;
                            v124 = *(ptr_u *)((void *)a1 + (v123 << 3) + 3120);
                            if (v124 == NULL) goto continue_b52;
                            v125 = v124->f0x8_16;
                            v126 = v122 >> 16;
                            v127 = v125 != 0;
                            v128 = v124->f0x48_16 != 0;
                            if (v126 >= v125) goto continue_b52;
                            if ((v127 | v128) == 0) goto continue_b52;
                            v129 = (void *)v124->f0x0_64;
                            if (v129 == NULL) goto continue_b52;
                            v130 = v129 + (uint64_t)v126 * 52;
                            if (v130 == a2) goto continue_b52;
                            *(uint32_u *)local_88 = 0xffffffff;
                            *(uint64_u *)&local_88[16] = 0;
                            *(uint32_u *)&local_88[24] = 0x3f1eb852;
                            v131 = *(ptr_u *)&g_14a9e88c0;
                            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_88[4] = *(uint32_u *)v115;
                            *(uint32_u *)&local_88[8] = *(uint32_u *)v14;
                            v132 = v130 + 20;
                            *(uint32_u *)&local_88[12] = *(uint32_u *)v132;
                            v133 = sub_144eb58a0(v131, local_88);
                            if ((uint32_t)v133 != 8 && *(uint8_t *)(v130 + 46) == 0) {
                                v133 = sub_14130a920(a1, *(uint32_u *)v132, local_bc, *(uint64_u *)&local_bc[4], *(uint8_t *)(*(uint64_u *)&local_bc[20] + 168) ^ 1);
                                if ((uint8_t)v133 == 0) {
                                    v133 = sub_14130aba0((uint8_t)*(uint32_u *)v18, *(uint8_t *)v116, (uint16_t)*(uint32_u *)(v130 + 12), *(uint8_t *)(v130 + 43), 0);
                                    if ((uint8_t)v133 != 0) {
                                        a4 = *(ptr_u *)&local_bc[20];
                                        goto continue_b33;
                                    }
                                }
                            }
                            v119 = *(uint8_t *)v16;
                        continue_b52:
                            v134 = v120 + 1;
                            v120 = v134;
                        } while (v120 < v119);
                        a4 = *(ptr_u *)&local_bc[20];
                    }
                    sub_14130a890(a1, v13, a4);
                    sub_141309ce0(a1, v114, a4, 0);
                continue_b33:
                    v2 = *(uint64_u *)&local_bc[4];
                    v135 = v103 + 1;
                    v103 = v135;
                } while (v103 < *(uint8_t *)v16);
                goto L_b57;
            }
        }
        if (*(uint8_t *)&local_e8[42] == 0) {
            sub_145750a60(a1, a2->f0x14_32, v10, a4);
        }
    L_b57:
        v136 = v6 + 1;
        if (v136 >= a2->f0x2c_8) break;
        v6 = v136;
    }
    return;
}

void sub_14130a890(struct s_14130ac10_0 *a1, struct s_14130ac10_1 *a2, struct s_14130a890_2 *a3)
{
    struct s_14130a890_33 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a21b698;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = ((uint64_t)a3 - v2) / v3;
    local_2c = a3->f0x28_32;
    sub_14130ac10(a1, a2, ((uint64_t)a3 & 0xffffffffffffff00) | a3->f0xa8_8, &local_2c, v4);
    return;
}

int32_t sub_14130a920(struct s_14130a920_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v10;
    uint64_t v2, v15, v17;
    uint32_t v3, v6, v9, v12, v13, v16, v18, v20, v22;
    struct s_14130a920_33 *v4;
    uint16_t v5;
    void *v7, *v8;
    bool v11, v14, v19, v24, v28;
    uint64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = a5;
    v2 = a4;
    if ((uint8_t)sub_141309bc0(a4) == 0) {
        v3 = a2 & 0xffff;
        if (v3 != 0xffff && v3 <= 4799) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
            if (v4 != NULL) {
                v5 = v4->f0x8_16;
                v6 = a2 >> 16;
                if (((v6 < v5) & ((v4->f0x48_16 | v5) != 0)) == 1) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + (uint64_t)v6 * 52;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v9 = *(uint32_u *)a3;
                            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            if (v1 == 0) {
                                if (v10 != 0) {
                                    v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                    return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                                }
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                    return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                                }
                                sub_1455db994();
                                v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                            }
                            if (v10 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v9 = *(uint32_u *)a3;
                            if (__builtin_expect(!!(v1 == 0), 0)) {
                                v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                            }
                        }
                        v11 = (~*(uint32_u *)(v8 + 48) & v9) == 0;
                        return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                    }
                }
            }
        }
    }
    v12 = a1->f0x0_32;
    for (;;) {
        if ((v12 & 0x1ff0000) == 0) {
            v13 = atomic_cas32((uint64_t)a1, v12, v12 + 1);
            v14 = v12 == v13;
            if (v12 != v13) {
                v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                continue;
            }
            v15 = sub_140b88eb0(a1->f0xc20_32, a1->f0xc28_64, a2);
            if (a5 == 0) {
                if (v15 == 0) {
                    v16 = (v2 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = (v2 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(v15 + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1);
                }
            } else if (v15 == 0 || (*(uint32_u *)v15 == 0 && *(uint32_u *)(v15 + 4) == 0 && *(uint32_u *)(v15 + 8) == 0)) {
                v16 = 0;
            } else {
                v16 = (v2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v15 + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1);
            }
            sub_140323580(a1);
            return v16;
        }
        v17 = v12;
        v18 = atomic_cas32((uint64_t)a1, v12, v12 + 256);
        v19 = v12 == v18;
        if (v12 != v18) {
            v12 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v21 = a1->f0x8_64;
        v22 = v20;
        while (v22 != 0) {
            if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                pause();
                v21 = a1->f0x8_64;
            } else {
                v23 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b25;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = a1->f0x8_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b25;
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b25:
        v12 = v17;
    }
}

uint64_t sub_14130aba0(uint64_t a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = (a2 != 11) & (((uint8_t)a1 & 0x40) == 0);
    if (a5 == 0) {
        v2 = (rax & 0xffffffffffffff00) | ((a4 < 5) | (a2 > 4));
        if (v1 == 0) {
            v3 = 1;
        } else {
            v3 = (a4 != 11) & (((uint8_t)a3 & 0x40) == 0);
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | ((a4 > 4) ^ (a2 < 5));
        v3 = v1 ^ ((a4 == 11) | (uint8_t)(((uint32_t)a3 & 0x40) >> 6));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v3);
}

void sub_14130ac10(struct s_14130ac10_0 *a1, struct s_14130ac10_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v28, v29, v30, v33, v34, v37, v38, v39, v40, v44;
    void *v10, *v14, *v20, *v31, *v35, *v41;
    uint128_t v11, v15, v32, v36;
    uint64_t v21, v22, v42, v43;
    uint8_t local_31;

    v1 = a5;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        local_31 = 0;
        sub_14130b1b0(a1, a2->f0x14_32, v1, &local_31, a4);
        v2 = *(uint32_u *)a4;
        if (v2 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v3 = *(uint32_u *)a4;
            } else {
                v3 = v2;
            }
            a2->f0x30_32 = a2->f0x30_32 & ~v3;
            if ((a2->f0xd_8 & 1) != 0) {
                v4 = a1->f0xb500_32;
                if (v4 != 0) {
                    v5 = a2->f0x14_32;
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (v8 >> 16) ^ v8;
                    v10 = (void *)a1->f0xb510_64;
                    v11 = (uint8_t)v9 & 0x7f;
                    v12 = v9 >> 7;
                    for (;;) {
                        v13 = v12 & v6;
                        v14 = v10 + (uint64_t)v13 * 144;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v16 != 0), 0)) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v5) goto continue_14130aeec;
                                v19 = (v13 << 4) | v18;
                                if (v19 == -1) goto break_b24;
                                v20 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                                if (v20 == NULL) goto break_b24;
                                v21 = *(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                }
                                v22 = (uint64_t)v20 + v21 * 60 + 48;
                                *(uint32_u *)v22 = *(uint32_u *)v22 & ~*(uint32_u *)a4;
                                goto break_b24;
                            continue_14130aeec:
                                v23 = (v17 - 1) & v17;
                                v17 = v23;
                            } while (v17 != 0);
                        }
                        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                        v12 = v13 + 1;
                    }
                }
            }
        }
    break_b24:
        v24 = a2->f0x14_32;
        if (__builtin_expect(!!(local_31 == 1), 0)) {
            sub_1435e7560(a1, v24);
        } else {
            sub_14130b080(a1, v24, v1);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2->f0x30_32 = a2->f0x30_32 | *(uint32_u *)a4;
        sub_14130af50(a1, a2->f0x14_32, v1);
        if ((a2->f0xd_8 & 1) == 0) {
            return;
        }
        v25 = a1->f0xb500_32;
        if (v25 == 0) {
            return;
        }
        v26 = a2->f0x14_32;
        v27 = v25 - 1;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = (void *)a1->f0xb510_64;
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v30 >> 7;
        for (;;) {
            v34 = v33 & v27;
            v35 = v31 + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v37 != 0), 0)) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v26) goto continue_14130aecc;
                    v40 = (v34 << 4) | v39;
                    if (v40 == -1) {
                        return;
                    }
                    v41 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                    if (v41 == NULL) {
                        return;
                    }
                    v42 = *(uint32_u *)(v31 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v43 = (uint64_t)v41 + v42 * 60 + 48;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | *(uint32_u *)a4;
                    return;
                continue_14130aecc:
                    v44 = (v38 - 1) & v38;
                    v38 = v44;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
    }
    return;
}

void sub_14130af50(struct s_14130af50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    if ((uint8_t)sub_141309bc0(a3) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_141d85b70(a1, a2) + ((uint64_t)(a3 >> 5) << 2);
                *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                sub_140465670(a1); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x10_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x10_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x10_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v1 = v5;
        }
    }
}

void sub_14130b080(struct s_14130b080_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    uint64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    if ((uint8_t)sub_141309bc0(a3) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1435e7720(a1->f0xc20_32, a1->f0xc28_64, a2, a3);
                sub_140465670(a1); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v8 = a1->f0x10_64;
            v9 = v7;
            while (v9 != 0) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = a1->f0x10_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x10_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_14130b1b0(struct s_14130b1b0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_58[24];

    v1 = a5;
    if ((uint8_t)sub_141309bc0(a3) == 0) {
        return;
    }
    *(uint64_u *)&local_58[16] = a4;
    *(uint32_u *)&local_58[12] = a2;
    v2 = a1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 == v3) {
                sub_140b88d90(a1->f0xc20_32, a1->f0xc28_64, *(uint32_u *)&local_58[12], a3, *(uint64_u *)&local_58[16], v1);
                sub_140323580(a1); return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            v9 = a1->f0x8_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x8_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x8_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_58) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b17:
            v2 = v5;
        }
    }
}

void sub_14130b300(struct s_14130b300_0 *a1, struct s_14130b300_1 *a2, struct s_14130b300_2 *a3)
{
    void *v1, *v5, *v7, *v8;
    int32_t v2, v3;
    uint32_t v4, v10;
    uint128_t v6;
    uint64_t v9;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0xb4f0_64;
    if (v1 == NULL) {
        return;
    }
    local_6c = 0;
    local_70 = 0;
    sub_14130b420(v1, a3->f0x4_32, a3->f0x14_32, &local_6c, &local_70);
    v2 = local_6c;
    v3 = local_70;
    if (v2 >= v3) {
        return;
    }
    v4 = v2;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8) + (uint64_t)v4 * 60);
        v6 = *(uint128_u *)v5;
        local_68 = v6;
        v7 = (void *)a2->f0xc8_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = (void *)a2->f0xa0_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)((void *)a3 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a3, v6)) & 7) != 0) goto continue_b6;
                sub_14130a890(a1, v5, a2);
                goto continue_b6;
            }
            local_58 = local_68;
            v9 = VCALL(v8, 22)(v8, &local_58);
        } else {
            v9 = VCALL(v7, 8)(v7, &local_68);
        }
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            sub_14130a890(a1, v5, a2);
        }
    continue_b6:
        v10 = v4 + 1;
        v4 = v10;
    } while ((uint32_t)v3 != v4);
    return;
}

void sub_14130b420(void *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v8, *v9, *v11, *v17;
    struct s_14130b420_33 *v2;
    uint32_t v3, v13, v14;
    uint64_t v5, v6, v7, v12, v15;
    int64_t v10, v16;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x4_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 - 2;
    v6 = v5 * 60;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v7 = v6 + (uint64_t)v4;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v8 = v4;
        v9 = v4;
    } else {
        v8 = v4;
        v10 = v5;
        do {
            v5 = v5 >> 1;
            v11 = v8 + v5 * 60;
            if ((uint8_t)sub_14130b590(*(uint32_u *)(v11 + 4), a2) != 0) {
                v5 = ~v5 + v10;
                v8 = v11 + 60;
            }
            v10 = v5;
        } while (v10 > 0);
        v9 = v8;
    }
    v12 = v7 - (uint64_t)v8;
    v13 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4) >> 2) * 0xeeeeeeef;
    *(uint32_u *)a4 = v13;
    if ((int64_t)v12 < 1) {
        v14 = v13;
        *(uint32_u *)v1 = v14;
        return;
    }
    v15 = (v12 >> 2) * 0xeeeeeeeeeeeeeeef;
    v16 = v15;
    do {
        v15 = v15 >> 1;
        v17 = v9 + v15 * 60;
        if ((uint8_t)sub_14130b590(a3, *(uint32_u *)(v17 + 4)) == 0) {
            v15 = ~v15 + v16;
            v9 = v17 + 60;
        }
        v16 = v15;
    } while (v16 > 0);
    v14 = (uint32_t)(((uint64_t)v9 - (uint64_t)v4) >> 2) * 0xeeeeeeef;
    *(uint32_u *)v1 = v14;
    return;
}

int8_t sub_14130b590(float a1, float a2)
{
    return a2 > a1;
}

void sub_14130b5a0(struct s_14130b5a0_0 *a1, void *a2)
{
    struct s_14130b5a0_33 *v1;
    uint64_t v2, v11, v13, v17, v25, v45, v46, v53, v54;
    uint32_t v3, v4, v6, v8, v9, v10, v14, v16, v18, v21, v28, v29, v30, v31, v32, v33, v36, v37, v40,
        v41, v42, v43, v47, v48, v49, v50, v51, v52, v55, v57, v59;
    bool v5, v22, v56, v61, v65;
    void *v7, *v12, *v15, *v24, *v26, *v27, *v34, *v38, *v44;
    struct s_14130b5a0_34 *v19;
    uint16_t v20;
    uint8_t v23;
    uint128_t v35, v39;
    int64_t v58, v60, v62, v63, v64;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_14a21b698;
    *(ptr_u *)&local_60[24] = a2;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    *(uint64_u *)&local_60[8] = v2;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141309bc0)((uint32_t)v2, __noarg)   == 0) {
        return;
    }
    v3 = a1->f0x0_32;
    for (;;) {
    continue_b2:
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)a1, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0xc20_32;
            v7 = (void *)a1->f0xc28_64;
            v8 = v6 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            v11 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
            if (v11 == (uint64_t)(v6 & 0xfffffff) * 272) {
                sub_140465670(a1);
                return;
            }
            *(ptr_u *)&local_60[16] = (void *)a1 + 3104;
            v12 = v7 + (v11 + 16);
            v13 = v6;
            v14 = v8;
            v15 = v7;
            do {
                v16 = *(uint32_u *)v12;
                v17 = (uint64_t)v16 & 0xffff;
                if (v17 == 0xffff) {
                    v18 = 0;
                } else if ((uint32_t)v17 > 4799) {
                    v18 = 0;
                } else {
                    v19 = *(ptr_u *)((void *)a1 + (v17 << 3) + 3120);
                    if (v19 == NULL) {
                        v18 = 0;
                    } else {
                        v20 = v19->f0x8_16;
                        v21 = v16 >> 16;
                        v22 = v20 != 0;
                        v23 = v19->f0x48_16 != 0;
                        if (v21 >= v20) {
                            v18 = 0;
                        } else if ((v22 | v23) == 0) {
                            v18 = 0;
                        } else {
                            v24 = (void *)v19->f0x0_64;
                            if (v24 == NULL) {
                                v18 = 0;
                            } else {
                                local_65 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v13 = a1->f0xc20_32;
                                    v7 = (void *)a1->f0xc28_64;
                                }
                                v25 = *(uint64_u *)&local_60[8];
                                local_64 = *(uint32_u *)(*(uint64_u *)&local_60[24] + 40);
                                sub_140b88d90(v13, v7, *(uint32_u *)v12, v25, &local_65, &local_64);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v26 = v24 + (uint64_t)v21 * 52;
                                v27 = v26 + 48;
                                *(uint32_u *)v27 = *(uint32_u *)v27 & ~local_64;
                                if ((*(uint8_t *)(v26 + 13) & 1) != 0) {
                                    v28 = a1->f0xb500_32;
                                    if (v28 != 0) {
                                        v29 = *(uint32_u *)(v26 + 20);
                                        v30 = v28 - 1;
                                        v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                                        v33 = (v32 >> 16) ^ v32;
                                        v34 = (void *)a1->f0xb510_64;
                                        v35 = (uint8_t)v33 & 0x7f;
                                        v36 = v33 >> 7;
                                        for (;;) {
                                            v37 = v36 & v30;
                                            v38 = v34 + (uint64_t)v37 * 144;
                                            v39 = *(uint128_t *)v38;
                                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v40 != 0) {
                                                v41 = (uint16_t)v40;
                                                do {
                                                    v42 = ctz32(v41);
                                                    if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != v29) goto continue_14130b8e1;
                                                    v43 = (v37 << 4) | v42;
                                                    if (v43 == -1) goto break_b61;
                                                    v44 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                                                    if (v44 == NULL) goto break_b61;
                                                    v45 = *(uint32_u *)(v34 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20);
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                    v46 = (uint64_t)v44 + v45 * 60 + 48;
                                                    *(uint32_u *)v46 = *(uint32_u *)v46 & ~local_64;
                                                    goto break_b61;
                                                continue_14130b8e1:
                                                    v47 = (v41 - 1) & v41;
                                                    v41 = v47;
                                                } while (v41 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                            v36 = v37 + 1;
                                        }
                                    }
                                }
                            break_b61:
                                if (__builtin_expect(!!(local_65 != 1), 1)) {
                                    sub_1435e7720(a1->f0xc20_32, a1->f0xc28_64, *(uint32_u *)v12, *(uint64_u *)&local_60[8]);
                                    v18 = 0;
                                } else {
                                    if (v9 != v14) {
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                                            v48 = v9 + 1;
                                            if (v14 == v48) {
                                                v9 = v14;
                                                break;
                                            }
                                            v9 = v48;
                                        }
                                    }
                                    sub_1435e7750(*(uint64_u *)&local_60[16], v9);
                                    v15 = (void *)a1->f0xc28_64;
                                    v49 = a1->f0xc20_32 << 4;
                                    if (v9 != v49) {
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) {
                                                v18 = 3;
                                                v14 = v49;
                                                break;
                                            }
                                            v50 = v9 + 1;
                                            if (v49 == v50) {
                                                v18 = 3;
                                                v9 = v49;
                                                v14 = v49;
                                                break;
                                            }
                                            v9 = v50;
                                        }
                                    } else {
                                        v18 = 3;
                                        v14 = v9;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v18 != 0) goto continue_b54;
                if (v9 == v14) goto continue_b54;
                for (;;) {
                    v51 = v9 + 1;
                    if (v51 >= v14) {
                        if (v51 == v14) break;
                        v9 = v51;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) {
                            v9 = v51;
                            goto continue_b54;
                        }
                        v9 = v51;
                    }
                }
                v9 = v14;
            continue_b54:
                v52 = a1->f0xc20_32;
                v7 = (void *)a1->f0xc28_64;
                v53 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v15);
                v12 = (void *)(v53 + 16);
                v13 = v52;
            } while (v53 != (uint64_t)(v52 & 0xfffffff) * 272 + (uint64_t)v7);
            sub_140465670(a1);
            return;
        }
        v54 = v3;
        v55 = atomic_cas32((uint64_t)a1, v3, v3 + 0x10000);
        v56 = v3 == v55;
        if (v3 != v55) {
            v3 = v56 ? v54 : (uint64_t)v55;
            continue;
        }
        v57 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v58 = a1->f0x10_64;
        v59 = v57;
        while (v59 != 0) {
            if (__builtin_expect(!!(v58 < 4294967296), 0)) {
                pause();
                v58 = a1->f0x10_64;
            } else {
                v60 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                v61 = v58 == v60;
                v62 = v61 ? v58 : v60;
                if (v58 == v62) {
                    v3 = v54;
                    goto continue_b2;
                }
                v58 = v62;
            }
            v59 = v59 - 1;
        }
        v63 = a1->f0x10_64;
        do {
            *(uint64_u *)local_60 = v63;
            for (; v63 <= 4294967295; v63 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_60) != 0) {
                    v3 = v54;
                    goto continue_b2;
                }
            }
            v64 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
            v65 = v63 == v64;
            v63 = v65 ? v63 : v64;
        } while (*(uint64_u *)local_60 != (uint64_t)v63);
        v3 = v54;
    }
}

int32_t sub_14130baa0(struct s_14130baa0_0 *a1, struct s_14130baa0_1 *a2, struct s_14130baa0_0 *a3)
{
    uint64_t rsi;
    uint8_t v1, v10, v11, v22, v23, v28, v37, v40, v41, v54, v57, v58, v70, v72;
    uint32_t v2, v3, v5, v13, v14, v15, v16, v18, v25, v27, v29, v31, v35, v43, v46, v48, v52, v61, v62,
        v63, v64, v66, v74, v76;
    int32_t v4;
    void *v6, *v7, *v8, *v19, *v20, *v26, *v38, *v44, *v55, *v60, *v67, *v68, *v75;
    struct s_14130baa0_36 *v9;
    struct s_14130baa0_37 *v12;
    uint64_t v17, v30, v32, v47, v49, v65;
    struct s_14130baa0_40 *v21;
    struct s_14130baa0_41 *v24;
    struct s_14130baa0_44 *v33;
    uint16_t v34, v51;
    bool v36, v45, v53;
    struct s_14130baa0_45 *v39;
    struct s_14130baa0_46 *v42;
    struct s_14130baa0_48 *v50;
    struct s_14130baa0_49 *v56;
    struct s_14130baa0_50 *v59;
    struct s_14130baa0_34 *v69;
    struct s_14130baa0_53 *v71;
    struct s_14130baa0_0 *v73;
    uint64_t local_50;

    v1 = a3->f0xa8_8;
    v2 = a2->f0xc_32;
    if (__builtin_expect(!!((int16_t)v2 < 0), 0)) {
        if (a2->f0x2c_8 == 0) {
            return 0;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v3) << 5) + 4);
            v6 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v5 << 3) + 3120);
            if (v6 == NULL) goto continue_b21;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b21;
            v8 = v7 + (uint64_t)(v5 >> 16) * 52;
            if (*(uint8_t *)(v8 + 43) == 11) goto continue_b21;
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = v10;
            } else {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v12->f0x8_8;
            }
            v13 = a3->f0x28_32;
            if (v1 == 0) {
                if (v11 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v8 + 48) & v13) != 0) goto continue_b21;
            } else {
                if (v11 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v8 + 48) & v13) != 0) goto continue_b21;
            }
            if (v4 > 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 1;
        continue_b21:
            v14 = v3 + 1;
            v3 = v14;
        } while (v3 < a2->f0x2c_8);
        return 0;
    }
    if (((uint8_t)v2 & 4) != 0) {
        v15 = (rsi & 0xffffffffffffff00) | 1;
        if (a2->f0x2c_8 == 0) {
            return v15;
        }
        v16 = 0;
        do {
            v17 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v16) << 5);
            if (*(uint8_t *)(v17 + 27) == 0) goto continue_b50;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v18 << 3) + 3120);
            if (v19 == NULL) goto continue_b50;
            v20 = *(ptr_u *)v19;
            if (v20 == NULL) goto continue_b50;
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v22 = v21->f0x8_8;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v23 = v22;
            } else {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = v24->f0x8_8;
            }
            v25 = a3->f0x28_32;
            v26 = v20 + (uint64_t)(v18 >> 16) * 52;
            if (__builtin_expect(!!(v1 == 0), 1)) {
                if (v23 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v26 + 48) & v25) != 0) {
                    return 0;
                }
            } else {
                if (v23 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v26 + 48) & v25) != 0) {
                    return 0;
                }
            }
        continue_b50:
            v27 = v16 + 1;
            v16 = v27;
        } while (v16 < a2->f0x2c_8);
        return v15;
    }
    v28 = a2->f0x2c_8;
    if ((((v2 & 0x80000010) == 0) | (uint8_t)((v2 & 2) >> 1)) == 0) {
        if (v28 == 0) {
            return 0;
        }
        v29 = 0;
        do {
            v30 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v29) << 5);
            if (*(uint8_t *)(v30 + 26) == 0) goto continue_b58;
            v31 = *(uint32_u *)(v30 + 4);
            v32 = (uint64_t)v31 & 0xffff;
            if (v32 == 0xffff) goto continue_b58;
            if ((uint32_t)v32 > 4799) goto continue_b58;
            v33 = *(ptr_u *)((void *)a1 + (v32 << 3) + 3120);
            if (v33 == NULL) goto continue_b58;
            v34 = v33->f0x8_16;
            v35 = v31 >> 16;
            v36 = v34 != 0;
            v37 = v33->f0x48_16 != 0;
            if (v35 >= v34 || (v36 | v37) == 0) goto continue_b58;
            v38 = (void *)v33->f0x0_64;
            if (v38 == NULL) goto continue_b58;
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v39->f0x8_8;
            if (v40 != 0) {
                v41 = v40;
            } else {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = v42->f0x8_8;
            }
            v43 = a3->f0x28_32;
            v44 = v38 + (uint64_t)v35 * 52;
            v45 = v1 == 0;
            if (__builtin_expect(!!(v45), 0)) {
                if (v41 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v44 + 48) & v43) == 0) goto continue_b58;
            } else {
                if (v41 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v44 + 48) & v43) == 0) goto continue_b58;
            }
            if ((uint8_t)sub_14130aba0((uint8_t)a2->f0xc_32, a2->f0x2b_8, (uint16_t)*(uint32_u *)(v44 + 12), *(uint8_t *)(v44 + 43), 1) == 0) goto continue_b58;
            v15 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(a2->f0x2c_8 == 0), 1)) {
                return v15;
            }
            v46 = 0;
            for (;;) {
                if (v29 == v46) goto continue_b78;
                v47 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v46) << 5);
                if (*(uint8_t *)(v47 + 27) == 0) goto continue_b78;
                v48 = *(uint32_u *)(v47 + 4);
                v49 = (uint64_t)v48 & 0xffff;
                if (v49 == 0xffff || (uint32_t)v49 > 4799) goto continue_b78;
                v50 = *(ptr_u *)((void *)a1 + (v49 << 3) + 3120);
                if (v50 == NULL) goto continue_b78;
                v51 = v50->f0x8_16;
                v52 = v48 >> 16;
                v53 = v51 != 0;
                v54 = v50->f0x48_16 != 0;
                if (v52 >= v51 || (v53 | v54) == 0) goto continue_b78;
                v55 = (void *)v50->f0x0_64;
                if (v55 == NULL) goto continue_b78;
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                if (v57 != 0) {
                    v58 = v57;
                } else {
                    sub_1455db994();
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v59->f0x8_8;
                }
                v60 = v55 + (uint64_t)v52 * 52;
                local_50 = (uint64_t)v60;
                v61 = a3->f0x28_32;
                if (__builtin_expect(!!(v45), 1)) {
                    if (v58 == 0) {
                        sub_1455db994();
                    }
                    if ((~*(uint32_u *)(v60 + 48) & v61) == 0) goto continue_b78;
                } else {
                    if (v58 == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if ((*(uint32_u *)(v60 + 48) & v61) == 0) goto continue_b78;
                }
                if ((uint8_t)sub_14130aba0((uint8_t)a2->f0xc_32, a2->f0x2b_8, (uint16_t)*(uint32_u *)(v60 + 12), *(uint8_t *)(v60 + 43), 1) != 0) break;
            continue_b78:
                v62 = v46 + 1;
                if (v62 >= a2->f0x2c_8) {
                    return v15;
                }
                v46 = v62;
            }
        continue_b58:
            v63 = v29 + 1;
            v29 = v63;
        } while (v29 < a2->f0x2c_8);
        return 0;
    }
    if (v28 == 0) {
        return 0;
    }
    v64 = 0;
    do {
        v65 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v64) << 5);
        if (*(uint8_t *)(v65 + 26) != 0) goto continue_b14;
        v66 = *(uint32_u *)(v65 + 4);
        v67 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v66 << 3) + 3120);
        if (v67 == NULL) goto continue_b14;
        v68 = *(ptr_u *)v67;
        if (v68 == NULL) goto continue_b14;
        v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v70 = v69->f0x8_8;
        if (v70 == 0) {
            sub_1455db994();
            v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = v71->f0x8_8;
        } else {
            v72 = v70;
        }
        v73 = (struct s_14130baa0_0 *)(uint64_t)(v66 >> 16);
        v74 = a3->f0x28_32;
        v75 = v68 + (uint64_t)v73 * 52;
        if (v1 != 0) {
            if (__builtin_expect(!!(v72 == 0), 0)) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v73 = a1;
                } else {
                    sub_1455db994();
                    v73 = a1;
                }
            }
            if ((*(uint32_u *)(v75 + 48) & v74) == 0) {
                return ((uint64_t)v73 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v72 == 0) {
                sub_1455db994();
                v73 = a3;
            }
            if ((~*(uint32_u *)(v75 + 48) & v74) == 0) {
                return ((uint64_t)v73 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b14:
        v76 = v64 + 1;
        v64 = v76;
    } while (v64 < a2->f0x2c_8);
    return 0;
}
