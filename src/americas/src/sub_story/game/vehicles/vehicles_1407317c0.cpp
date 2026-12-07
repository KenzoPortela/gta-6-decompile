#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14277a490.h"
#include "americas/src/sub_story/game/scene/scene_14277a710.h"
#include "americas/src/sub_story/game/scene/scene_14277b6a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d40e0.h"

uint64_t class_1462eb260::vf3()
{
    void *v1;
    int64_t v2;
    struct s_140731da0_0 *v3;

    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x34_32;
    v3 = (struct s_140731da0_0 *)this->f0x38_64;
    sub_140731da0(v3, ((struct s_140731da0_0 *)(((char *)((void *)v3)) + v2 * 120)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t sub_140731800(struct s_140731800_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1407318a0_0 *v3;

    v1 = ((char *)((void *)a1)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x34_32;
    v3 = (struct s_1407318a0_0 *)a1->f0x38_64;
    sub_1407318a0(v3, ((char *)((void *)v3)) + v2 * 120, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_140731840(struct s_140731840_0 *a1, struct s_140731840_1 *a2)
{
    uint8_t v1, v2;
    int32_t v3, v4;
    bool v5;
    uint16_t v6, v7;

    v2 = a2->f0x12_8;
    v1 = a1->f0x12_8;
    if (((~v1 | v2) & 1) == 0) {
        return 1;
    }
    if (__builtin_expect(!!(((v1 | ~v2) & 1) == 0), 0)) {
        return 0;
    }
    v3 = a2->f0x8_32;
    v4 = a1->f0x8_32;
    if (v4 != v3) {
        v5 = v4 < v3;
    } else {
        v6 = a1->f0x10_16;
        v7 = a2->f0x10_16;
        if ((v6 & v7) == 0xffff) {
            return a2->f0xc_f32 > a1->f0xc_f32;
        }
        v5 = v6 < v7;
    }
    return v5;
}

void sub_1407318a0(struct s_1407318a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v16, v31, v33;
    struct s_1407318a0_0 *v4;
    int64_t v7, v12, v13, v14, v15, v21, v29;
    void *v8, *v9, *v10, *v11, *v17, *v18, *v22, *v23, *v24, *v26, *v28, *v34, *v35;
    uint128_t v19, v20, v25, v27, v38;
    struct s_1407318a0_32 *v30, *v36, *v37;
    int32_t v32;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[115];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3959), 0)) {
        local_d8 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_d8;
            do {
                sub_14277a710(((struct s_14277a710_0 *)(local_b8)), a1, ((void *)(local_d8)));
                v3 = *(uint64_u *)local_b8;
                v4 = ((struct s_1407318a0_0 *)(*(ptr_u *)&local_b8[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1407318a0(v4, ((void *)(local_d8)), a3);
                    local_d8 = v3;
                    v2 = v3;
                } else {
                    sub_1407318a0(a1, ((void *)(v3)), a3);
                    v2 = local_d8;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 3959) {
                    a2 = (void *)local_d8;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xeeeeeeeeeeeeeeef;
        v6 = v5 - 1;
        local_c0 = v6;
        v7 = v6 >> 1;
        v8 = ((char *)((void *)a1)) + v6 * 120;
        v9 = ((char *)(v8)) + 8;
        local_c8 = (uint64_t)v8;
        v10 = ((char *)((void *)a1)) + v7 * 120;
        v11 = ((char *)(v10)) + 8;
        local_d0 = (uint64_t)v10;
        v12 = v5 >> 1;
        for (;;) {
            v13 = v12 - 1;
            sub_1456d40e0(((struct s_1407318a0_32 *)(local_b8)), ((struct s_1407318a0_32 *)(((char *)((void *)a1)) + v13 * 120)));
            if (v12 > v7) {
                v14 = v13;
            } else {
                v15 = v13;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (*(int32_u *)(((char *)((void *)a1)) + v15 * 240 + 328) >= *(int32_u *)(((char *)((void *)a1)) + v14 * 120 + 88)) {
                        v14 = v16 + 2;
                    }
                    v17 = ((char *)((void *)a1)) + v14 * 120;
                    v18 = ((char *)((void *)a1)) + v15 * 120;
                    *(uint32_u *)v18 = *(uint32_u *)v17;
                    *(v256_u *)(((char *)(v18)) + 8) = *(v256_u *)(((char *)(v17)) + 8);
                    *(v256_u *)(((char *)(v18)) + 40) = *(v256_u *)(((char *)(v17)) + 40);
                    *(uint16_u *)(((char *)(v18)) + 80) = *(uint16_u *)(((char *)(v17)) + 80);
                    *(uint64_u *)(((char *)(v18)) + 72) = *(uint64_u *)(((char *)(v17)) + 72);
                    v19 = *(uint128_u *)(((char *)(v17)) + 88);
                    *(uint128_u *)(((char *)(v18)) + 99) = *(uint128_u *)(((char *)(v17)) + 99);
                    *(uint128_u *)(((char *)(v18)) + 88) = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                *(uint32_u *)local_d0 = *(uint32_u *)local_c8;
                *(v256_u *)v11 = *(v256_u *)v9;
                *(v256_u *)(((char *)(v10)) + 40) = *(v256_u *)(((char *)(v8)) + 40);
                *(uint16_u *)(((char *)(v10)) + 80) = *(uint16_u *)(((char *)(v8)) + 80);
                *(uint64_u *)(((char *)(v10)) + 72) = *(uint64_u *)(((char *)(v8)) + 72);
                v14 = local_c0;
                v20 = *(uint128_u *)(((char *)(v8)) + 88);
                *(uint128_u *)(((char *)(v10)) + 99) = *(uint128_u *)(((char *)(v8)) + 99);
                *(uint128_u *)(((char *)(v10)) + 88) = v20;
            }
            if (__builtin_expect(!!(v14 >= v12), 0)) {
                for (;;) {
                    v21 = (v14 - 1) >> 1;
                    v22 = ((char *)((void *)a1)) + v21 * 120;
                    v23 = ((char *)(v22)) + 88;
                    if (*(int32_u *)v23 >= *(int32_u *)&local_b8[88]) break;
                    v24 = ((char *)((void *)a1)) + v14 * 120;
                    *(uint32_u *)v24 = *(uint32_u *)v22;
                    *(v256_u *)(((char *)(v24)) + 8) = *(v256_u *)(((char *)(v22)) + 8);
                    *(v256_u *)(((char *)(v24)) + 40) = *(v256_u *)(((char *)(v22)) + 40);
                    *(uint16_u *)(((char *)(v24)) + 80) = *(uint16_u *)(((char *)(v22)) + 80);
                    *(uint64_u *)(((char *)(v24)) + 72) = *(uint64_u *)(((char *)(v22)) + 72);
                    v25 = *(uint128_u *)v23;
                    *(uint128_u *)(((char *)(v24)) + 99) = *(uint128_u *)(((char *)(v22)) + 99);
                    *(uint128_u *)(((char *)(v24)) + 88) = v25;
                    if (v21 < v12) {
                        v14 = v21;
                        goto continue_b34;
                    }
                    v14 = v21;
                }
            }
        continue_b34:
            v26 = ((char *)((void *)a1)) + v14 * 120;
            *(uint32_u *)v26 = *(uint32_u *)local_b8;
            *(v256_u *)(((char *)(v26)) + 8) = *(v256_u *)&local_b8[8];
            *(v256_u *)(((char *)(v26)) + 40) = *(v256_u *)&local_b8[40];
            *(uint16_u *)(((char *)(v26)) + 80) = *(uint16_u *)&local_b8[80];
            *(uint64_u *)(((char *)(v26)) + 72) = *(uint64_u *)&local_b8[72];
            v27 = *(uint128_u *)&local_b8[88];
            *(uint128_u *)(((char *)(v26)) + 99) = *(uint128_u *)&local_b8[99];
            *(uint128_u *)(((char *)(v26)) + 88) = v27;
            if (__builtin_expect(!!(v12 > 1), 0)) {
                v12 = v13;
            } else {
                break;
            }
        }
        v28 = (void *)local_d8;
        v29 = (uint64_t)v28 - (uint64_t)a1;
        if (v29 < 121) {
            return;
        }
        do {
            sub_14277a490(a1, v28);
            v29 = v29 - 120;
            v28 = ((char *)(v28)) - 120;
        } while (v29 > 120);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v30 = ((struct s_1407318a0_32 *)(((char *)((void *)a1)) + 120));
    if (v30 == a2) {
        return;
    }
    v31 = 120;
    for (;;) {
        sub_1456d40e0(((struct s_1407318a0_32 *)(local_b8)), v30);
        v32 = *(uint32_u *)&local_b8[88];
        if (v32 < (int32_t)a1->f0x58_32) {
            v33 = v31;
            do {
                v34 = ((char *)((void *)a1)) + v33;
                *(uint32_u *)v34 = *(uint32_u *)(((char *)(v34)) - 120);
                *(v256_u *)(((char *)(v34)) + 8) = *(v256_u *)(((char *)(v34)) - 112);
                *(v256_u *)(((char *)(v34)) + 40) = *(v256_u *)(((char *)(v34)) - 80);
                *(uint64_u *)(((char *)(v34)) + 72) = *(uint64_u *)(((char *)(v34)) - 48);
                *(uint16_u *)(((char *)(v34)) + 80) = *(uint16_u *)(((char *)(v34)) - 40);
                *(uint128_u *)(((char *)(v34)) + 88) = *(uint128_u *)(((char *)(v34)) - 32);
                *(uint128_u *)(((char *)(v34)) + 99) = *(uint128_u *)(((char *)(v34)) - 21);
                v33 = v33 - 120;
            } while (v33 != 0);
            a1->f0x0_32 = *(uint32_u *)local_b8;
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)&local_b8[8];
            *(v256_u *)(((char *)((void *)a1)) + 40) = *(v256_u *)&local_b8[40];
            a1->f0x50_16 = *(uint16_u *)&local_b8[80];
            a1->f0x48_64 = *(uint64_u *)&local_b8[72];
            v35 = ((char *)((void *)a1)) + 88;
        } else {
            if (v32 < *(int32_u *)(((char *)((void *)v30)) - 32)) {
                v36 = v30;
                for (;;) {
                    v37 = ((struct s_1407318a0_32 *)(((char *)((void *)v36)) - 120));
                    v36->f0x0_32 = v37->f0x0_32;
                    *(v256_u *)(((char *)((void *)v36)) + 8) = *(v256_u *)(((char *)((void *)v36)) - 112);
                    *(v256_u *)(((char *)((void *)v36)) + 40) = *(v256_u *)(((char *)((void *)v36)) - 80);
                    v36->f0x48_64 = *(uint64_u *)(((char *)((void *)v36)) - 48);
                    v36->f0x50_16 = *(uint16_u *)(((char *)((void *)v36)) - 40);
                    *(uint128_u *)(((char *)((void *)v36)) + 99) = *(uint128_u *)(((char *)((void *)v36)) - 21);
                    *(uint128_u *)(((char *)((void *)v36)) + 88) = *(uint128_u *)(((char *)((void *)v36)) - 32);
                    if (*(int32_u *)&local_b8[88] >= *(int32_u *)(((char *)((void *)v36)) - 152)) break;
                    v36 = v37;
                }
            } else {
                v37 = v30;
            }
            v37->f0x0_32 = *(uint32_u *)local_b8;
            *(v256_u *)(((char *)((void *)v37)) + 8) = *(v256_u *)&local_b8[8];
            *(v256_u *)(((char *)((void *)v37)) + 40) = *(v256_u *)&local_b8[40];
            v37->f0x50_16 = *(uint16_u *)&local_b8[80];
            v37->f0x48_64 = *(uint64_u *)&local_b8[72];
            v35 = ((char *)((void *)v37)) + 88;
        }
        v38 = *(uint128_u *)&local_b8[88];
        v30 = ((struct s_1407318a0_32 *)(((char *)((void *)v30)) + 120));
        v31 = v31 + 120;
        *(uint128_u *)(((char *)(v35)) + 11) = *(uint128_u *)&local_b8[99];
        *(uint128_u *)v35 = v38;
        if (v30 == a2) {
            return;
        }
    }
}

void sub_140731da0(struct s_140731da0_0 *a1, struct s_140731da0_0 *a2, int64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v10, v16, v19, v33, v47, v59, v72, v90, v106, v119, v120, v128, v146,
        v151;
    struct s_140733040_1 *v3, *v11;
    struct s_140731da0_0 *v5, *v9, *v12, *v13, *v14, *v15, *v17, *v30, *v31, *v87, *v88, *v144, *v145,
        *v153, *v155;
    void *v8, *v20, *v21, *v22, *v23, *v25, *v26, *v27, *v29, *v34, *v35, *v36, *v37, *v38, *v39, *v41,
        *v42, *v43, *v45, *v48, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v60, *v61, *v62, *v63, *v65,
        *v66, *v67, *v69, *v71, *v73, *v74, *v75, *v76, *v77, *v78, *v80, *v81, *v82, *v83, *v84, *v86,
        *v91, *v92, *v93, *v94, *v95, *v96, *v98, *v99, *v100, *v101, *v102, *v104, *v107, *v108, *v109,
        *v110, *v112, *v113, *v114, *v115, *v116, *v118, *v122, *v123, *v130, *v131, *v137, *v138, *v140,
        *v142, *v148, *v152;
    uint32_t v18, v32, v46, v58, v70, v89, v105, v147, v154;
    uint128_t v24, v28, v40, v44, v52, v56, v64, v68, v79, v85, v97, v103, v111, v117, v132, v135, v139,
        v141, v150, v156;
    uint64_t v121, v124, v125, v126, v127, v129, v136, v143;
    struct s_140731da0_49 *v133;
    struct s_140731da0_50 *v134;
    uint8_t v149;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[136];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 3959), 0)) {
        if (a3 >= 1) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            local_d0 = (uint64_t)a2;
            local_e0 = v2 + 5192;
            do {
                local_e8 = a3;
                v3 = ((struct s_140731da0_0 *)(((char *)((void *)a2)) - 120));
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((struct s_140731da0_0 *)(((char *)((void *)a1)) + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -1229782938247303441) >> 1) * 120));
                if ((int64_t)v4 > 4800) {
                    local_d8 = (uint64_t)a2;
                    v6 = ((v4 >> 3) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
                    v7 = v6 * 120;
                    v8 = ((char *)((void *)a1)) + v6 * 240;
                    v9 = ((struct s_140731da0_0 *)(((char *)((void *)a1)) + v7));
                    sub_140733040(a1, v9, ((struct s_140731da0_0 *)(v8)));
                    v10 = v6 * 0xffffffffffffff88;
                    sub_140733040(((struct s_140731da0_0 *)(((char *)((void *)v5)) + v10)), v5, ((struct s_140731da0_0 *)(((char *)((void *)v5)) + v7)));
                    v11 = ((struct s_140731da0_0 *)(((char *)((void *)v3)) + v10));
                    a2 = (struct s_140731da0_0 *)local_d8;
                    sub_140733040(((struct s_140731da0_0 *)(((char *)((void *)v3)) + v6 * 0xffffffffffffff10)), v11, v3);
                    v3 = v11;
                } else {
                    v9 = a1;
                }
                sub_140733040(v9, v5, v3);
                v12 = v5;
                while ((uint64_t)v12 > (uint64_t)a1) {
                    v13 = ((struct s_140731da0_0 *)(((char *)((void *)v12)) - 120));
                    if ((uint8_t)sub_140732fd0(v13, v12) != 0) break;
                    if ((uint8_t)sub_140732fd0(v12, v13) != 0) break;
                    v12 = v13;
                }
                v14 = ((struct s_140731da0_0 *)(((char *)((void *)v5)) + 120));
                while ((uint64_t)v14 < (uint64_t)a2) {
                    if ((uint8_t)sub_140732fd0(v14, v12) != 0) break;
                    if ((uint8_t)sub_140732fd0(v12, v14) != 0) break;
                    v14 = ((struct s_140731da0_0 *)(((char *)((void *)v14)) + 120));
                }
                v15 = v14;
                v16 = local_e8;
                v17 = v12;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v15 < (uint64_t)a2), 0)) {
                        for (;;) {
                            if ((uint8_t)sub_140732fd0(v12, v15) != 0) goto continue_b31;
                            if ((uint8_t)sub_140732fd0(v15, v12) != 0) {
                                v16 = local_e8;
                                goto L_b35;
                            }
                            if (v15 != v14) {
                                v18 = v14->f0x0_32;
                                v14->f0x0_32 = v15->f0x0_32;
                                v15->f0x0_32 = v18;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v19 = *(uint64_u *)local_e0;
                                if (v19 == 0) {
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                }
                                v20 = ((char *)((void *)v14)) + 8;
                                *(v256_u *)local_c8 = *(v256_u *)v20;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v19 = *(uint64_u *)local_e0;
                                }
                                if (v19 == 0) {
                                    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                }
                                v21 = ((char *)((void *)v14)) + 40;
                                v22 = ((char *)((void *)v15)) + 8;
                                *(v256_u *)&local_c8[32] = *(v256_u *)v21;
                                *(uint16_u *)&local_c8[72] = v14->f0x50_16;
                                *(uint64_u *)&local_c8[64] = v14->f0x48_64;
                                v23 = ((char *)((void *)v14)) + 88;
                                v24 = *(uint128_u *)v23;
                                v25 = ((char *)((void *)v14)) + 99;
                                *(uint128_t *)&local_c8[80] = v24;
                                *(uint128_u *)&local_c8[91] = *(uint128_u *)v25;
                                *(v256_u *)v20 = *(v256_u *)v22;
                                v26 = ((char *)((void *)v15)) + 40;
                                *(v256_u *)v21 = *(v256_u *)v26;
                                v14->f0x50_16 = v15->f0x50_16;
                                v14->f0x48_64 = v15->f0x48_64;
                                v27 = ((char *)((void *)v15)) + 88;
                                v28 = *(uint128_u *)v27;
                                v29 = ((char *)((void *)v15)) + 99;
                                *(uint128_u *)v23 = v28;
                                *(uint128_u *)v25 = *(uint128_u *)v29;
                                *(v256_u *)v22 = *(v256_u *)local_c8;
                                *(v256_u *)v26 = *(v256_u *)&local_c8[32];
                                v15->f0x50_16 = *(uint16_u *)&local_c8[72];
                                v15->f0x48_64 = *(uint64_u *)&local_c8[64];
                                *(uint128_u *)v29 = *(uint128_u *)&local_c8[91];
                                *(uint128_u *)v27 = *(uint128_t *)&local_c8[80];
                            }
                            v14 = ((struct s_140731da0_0 *)(((char *)((void *)v14)) + 120));
                        continue_b31:
                            v16 = local_e8;
                            if ((uint64_t)&v15->f0x78_32 < (uint64_t)a2) {
                                v15 = ((struct s_140731da0_0 *)(((char *)((void *)v15)) + 120));
                            } else {
                                break;
                            }
                        }
                        v15 = ((struct s_140731da0_0 *)(((char *)((void *)v15)) + 120));
                    }
                L_b35:
                    if (__builtin_expect(!!((uint64_t)v17 > (uint64_t)a1), 0)) {
                        v17 = ((struct s_140731da0_0 *)(((char *)((void *)v17)) - 120));
                        for (;;) {
                            if ((uint8_t)sub_140732fd0(v17, v12) != 0) goto continue_b38;
                            if ((uint8_t)sub_140732fd0(v12, v17) != 0) {
                                v30 = ((struct s_140731da0_0 *)(((char *)((void *)v17)) + 120));
                                v16 = local_e8;
                                goto L_b42;
                            }
                            v31 = ((struct s_140731da0_0 *)(((char *)((void *)v12)) - 120));
                            if (__builtin_expect(!!((void *)&v17->f0x78_32 != v12), 1)) {
                                v31->f0x0_32 = v17->f0x0_32;
                                v32 = v31->f0x0_32;
                                v17->f0x0_32 = v32;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                    sub_1455db994();
                                }
                                v33 = *(uint64_u *)local_e0;
                                if (v33 == 0) {
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                }
                                v34 = ((char *)((void *)v12)) - 112;
                                *(v256_u *)local_c8 = *(v256_u *)v34;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                    sub_1455db994();
                                    v33 = *(uint64_u *)local_e0;
                                }
                                if (v33 == 0) {
                                    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                }
                                v35 = ((char *)((void *)v12)) - 80;
                                v36 = ((char *)((void *)v17)) + 8;
                                *(v256_u *)&local_c8[32] = *(v256_u *)v35;
                                v37 = ((char *)((void *)v12)) - 40;
                                *(uint16_u *)&local_c8[72] = *(uint16_u *)v37;
                                v38 = ((char *)((void *)v12)) - 48;
                                *(uint64_u *)&local_c8[64] = *(uint64_u *)v38;
                                v39 = ((char *)((void *)v12)) - 32;
                                v40 = *(uint128_u *)v39;
                                v41 = ((char *)((void *)v12)) - 21;
                                *(uint128_t *)&local_c8[80] = v40;
                                *(uint128_u *)&local_c8[91] = *(uint128_u *)v41;
                                *(v256_u *)v34 = *(v256_u *)v36;
                                v42 = ((char *)((void *)v17)) + 40;
                                *(v256_u *)v35 = *(v256_u *)v42;
                                *(uint16_u *)v37 = v17->f0x50_16;
                                *(uint64_u *)v38 = v17->f0x48_64;
                                v43 = ((char *)((void *)v17)) + 88;
                                v44 = *(uint128_u *)v43;
                                v45 = ((char *)((void *)v17)) + 99;
                                *(uint128_u *)v39 = v44;
                                *(uint128_u *)v41 = *(uint128_u *)v45;
                                *(v256_u *)v36 = *(v256_u *)local_c8;
                                *(v256_u *)v42 = *(v256_u *)&local_c8[32];
                                v17->f0x50_16 = *(uint16_u *)&local_c8[72];
                                v17->f0x48_64 = *(uint64_u *)&local_c8[64];
                                *(uint128_u *)v45 = *(uint128_u *)&local_c8[91];
                                *(uint128_u *)v43 = *(uint128_t *)&local_c8[80];
                            }
                            v12 = v31;
                        continue_b38:
                            if (__builtin_expect(!!((uint64_t)v17 > (uint64_t)a1), 1)) {
                                v17 = ((struct s_140731da0_0 *)(((char *)((void *)v17)) - 120));
                            } else {
                                break;
                            }
                        }
                        v16 = local_e8;
                    }
                    v30 = v17;
                L_b42:
                    if (v15 == a2 && v30 == a1) break;
                    if (v30 == a1) {
                        if (v14 != v15 && v12 != v14) {
                            v12->f0x0_32 = v14->f0x0_32;
                            v46 = v12->f0x0_32;
                            v14->f0x0_32 = v46;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v16 = local_e8;
                            }
                            v47 = *(uint64_u *)local_e0;
                            if (v47 == 0) {
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                            }
                            v48 = ((char *)((void *)v12)) + 8;
                            *(v256_u *)local_c8 = *(v256_u *)v48;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v47 = *(uint64_u *)local_e0;
                                v16 = local_e8;
                            }
                            if (v47 == 0) {
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                            }
                            v49 = ((char *)((void *)v12)) + 40;
                            v50 = ((char *)((void *)v14)) + 8;
                            *(v256_u *)&local_c8[32] = *(v256_u *)v49;
                            *(uint16_u *)&local_c8[72] = v12->f0x50_16;
                            *(uint64_u *)&local_c8[64] = v12->f0x48_64;
                            v51 = ((char *)((void *)v12)) + 88;
                            v52 = *(uint128_u *)v51;
                            v53 = ((char *)((void *)v12)) + 99;
                            *(uint128_u *)&local_c8[80] = v52;
                            *(uint128_u *)&local_c8[91] = *(uint128_u *)v53;
                            *(v256_u *)v48 = *(v256_u *)v50;
                            v54 = ((char *)((void *)v14)) + 40;
                            *(v256_u *)v49 = *(v256_u *)v54;
                            v12->f0x50_16 = v14->f0x50_16;
                            v12->f0x48_64 = v14->f0x48_64;
                            v55 = ((char *)((void *)v14)) + 88;
                            v56 = *(uint128_u *)v55;
                            v57 = ((char *)((void *)v14)) + 99;
                            *(uint128_u *)v51 = v56;
                            *(uint128_u *)v53 = *(uint128_u *)v57;
                            *(v256_u *)v50 = *(v256_u *)local_c8;
                            *(v256_u *)v54 = *(v256_u *)&local_c8[32];
                            v14->f0x48_64 = *(uint64_u *)&local_c8[64];
                            v14->f0x50_16 = *(uint16_u *)&local_c8[72];
                            *(uint128_u *)v57 = *(uint128_u *)&local_c8[91];
                            *(uint128_u *)v55 = *(uint128_u *)&local_c8[80];
                        }
                        if (v12 != v15) {
                            v58 = v12->f0x0_32;
                            v12->f0x0_32 = v15->f0x0_32;
                            v15->f0x0_32 = v58;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v16 = local_e8;
                            }
                            v59 = *(uint64_u *)local_e0;
                            if (v59 == 0) {
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                            }
                            v60 = ((char *)((void *)v12)) + 8;
                            *(v256_u *)local_c8 = *(v256_u *)v60;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v59 = *(uint64_u *)local_e0;
                                v16 = local_e8;
                            }
                            if (v59 == 0) {
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                            }
                            v61 = ((char *)((void *)v12)) + 40;
                            v62 = ((char *)((void *)v15)) + 8;
                            *(v256_u *)&local_c8[32] = *(v256_u *)v61;
                            *(uint16_u *)&local_c8[72] = v12->f0x50_16;
                            *(uint64_u *)&local_c8[64] = v12->f0x48_64;
                            v63 = ((char *)((void *)v12)) + 88;
                            v64 = *(uint128_u *)v63;
                            v65 = ((char *)((void *)v12)) + 99;
                            *(uint128_u *)&local_c8[80] = v64;
                            *(uint128_u *)&local_c8[91] = *(uint128_u *)v65;
                            *(v256_u *)v60 = *(v256_u *)v62;
                            v66 = ((char *)((void *)v15)) + 40;
                            *(v256_u *)v61 = *(v256_u *)v66;
                            v12->f0x48_64 = v15->f0x48_64;
                            v12->f0x50_16 = v15->f0x50_16;
                            v67 = ((char *)((void *)v15)) + 88;
                            v68 = *(uint128_u *)v67;
                            v69 = ((char *)((void *)v15)) + 99;
                            *(uint128_u *)v63 = v68;
                            *(uint128_u *)v65 = *(uint128_u *)v69;
                            *(v256_u *)v62 = *(v256_u *)local_c8;
                            *(v256_u *)v66 = *(v256_u *)&local_c8[32];
                            v15->f0x50_16 = *(uint16_u *)&local_c8[72];
                            v15->f0x48_64 = *(uint64_u *)&local_c8[64];
                            *(uint128_u *)v69 = *(uint128_u *)&local_c8[91];
                            *(uint128_u *)v67 = *(uint128_u *)&local_c8[80];
                        }
                        v14 = ((struct s_140731da0_0 *)(((char *)((void *)v14)) + 120));
                        v15 = ((struct s_140731da0_0 *)(((char *)((void *)v15)) + 120));
                        v12 = ((struct s_140731da0_0 *)(((char *)((void *)v12)) + 120));
                        v17 = a1;
                    } else {
                        v17 = ((struct s_140731da0_0 *)(((char *)((void *)v30)) - 120));
                        if (v15 == a2) {
                            if (v30 != v12) {
                                v70 = v17->f0x0_32;
                                v71 = ((char *)((void *)v12)) - 120;
                                *(uint32_u *)v71 = v70;
                                v17->f0x0_32 = *(uint32_u *)v71;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v16 = local_e8;
                                }
                                v72 = *(uint64_u *)local_e0;
                                if (v72 == 0) {
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                }
                                v73 = ((char *)((void *)v30)) - 112;
                                *(v256_u *)local_c8 = *(v256_u *)v73;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                    sub_1455db994();
                                    v72 = *(uint64_u *)local_e0;
                                    v16 = local_e8;
                                }
                                if (v72 == 0) {
                                    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                }
                                v74 = ((char *)((void *)v30)) - 80;
                                v75 = ((char *)((void *)v12)) - 112;
                                *(v256_u *)&local_c8[32] = *(v256_u *)v74;
                                v76 = ((char *)((void *)v30)) - 40;
                                *(uint16_u *)&local_c8[72] = *(uint16_u *)v76;
                                v77 = ((char *)((void *)v30)) - 48;
                                *(uint64_u *)&local_c8[64] = *(uint64_u *)v77;
                                v78 = ((char *)((void *)v30)) - 32;
                                v79 = *(uint128_u *)v78;
                                v80 = ((char *)((void *)v30)) - 21;
                                *(uint128_u *)&local_c8[80] = v79;
                                *(uint128_u *)&local_c8[91] = *(uint128_u *)v80;
                                *(v256_u *)v73 = *(v256_u *)v75;
                                v81 = ((char *)((void *)v12)) - 80;
                                *(v256_u *)v74 = *(v256_u *)v81;
                                v82 = ((char *)((void *)v12)) - 48;
                                *(uint64_u *)v77 = *(uint64_u *)v82;
                                v83 = ((char *)((void *)v12)) - 40;
                                *(uint16_u *)v76 = *(uint16_u *)v83;
                                v84 = ((char *)((void *)v12)) - 32;
                                v85 = *(uint128_u *)v84;
                                v86 = ((char *)((void *)v12)) - 21;
                                *(uint128_u *)v80 = *(uint128_u *)v86;
                                *(uint128_u *)v78 = v85;
                                *(v256_u *)v75 = *(v256_u *)local_c8;
                                *(v256_u *)v81 = *(v256_u *)&local_c8[32];
                                *(uint16_u *)v83 = *(uint16_u *)&local_c8[72];
                                *(uint64_u *)v82 = *(uint64_u *)&local_c8[64];
                                *(uint128_u *)v86 = *(uint128_u *)&local_c8[91];
                                *(uint128_u *)v84 = *(uint128_u *)&local_c8[80];
                            }
                            v87 = ((struct s_140731da0_0 *)(((char *)((void *)v12)) - 120));
                            v88 = ((struct s_140731da0_0 *)(((char *)((void *)v14)) - 120));
                            if (v12 == v14) {
                                v14 = v88;
                                v12 = v87;
                                continue;
                            }
                            v87->f0x0_32 = v88->f0x0_32;
                            v89 = v87->f0x0_32;
                            v88->f0x0_32 = v89;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v16 = local_e8;
                            }
                            v90 = *(uint64_u *)local_e0;
                            if (v90 == 0) {
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                            }
                            v91 = ((char *)((void *)v12)) - 112;
                            *(v256_u *)local_c8 = *(v256_u *)v91;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                local_d8 = (uint64_t)v91;
                                sub_1455db994();
                                v90 = *(uint64_u *)local_e0;
                                v91 = (void *)local_d8;
                                v16 = local_e8;
                            }
                            if (v90 == 0) {
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                            }
                            v92 = ((char *)((void *)v12)) - 80;
                            v93 = ((char *)((void *)v14)) - 112;
                            *(v256_u *)&local_c8[32] = *(v256_u *)v92;
                            v94 = ((char *)((void *)v12)) - 40;
                            *(uint16_u *)&local_c8[72] = *(uint16_u *)v94;
                            v95 = ((char *)((void *)v12)) - 48;
                            *(uint64_u *)&local_c8[64] = *(uint64_u *)v95;
                            v96 = ((char *)((void *)v12)) - 32;
                            v97 = *(uint128_u *)v96;
                            v98 = ((char *)((void *)v12)) - 21;
                            *(uint128_u *)&local_c8[80] = v97;
                            *(uint128_u *)&local_c8[91] = *(uint128_u *)v98;
                            *(v256_u *)v91 = *(v256_u *)v93;
                            v99 = ((char *)((void *)v14)) - 80;
                            *(v256_u *)v92 = *(v256_u *)v99;
                            v100 = ((char *)((void *)v14)) - 48;
                            *(uint64_u *)v95 = *(uint64_u *)v100;
                            v101 = ((char *)((void *)v14)) - 40;
                            *(uint16_u *)v94 = *(uint16_u *)v101;
                            v102 = ((char *)((void *)v14)) - 32;
                            v103 = *(uint128_u *)v102;
                            v104 = ((char *)((void *)v14)) - 21;
                            *(uint128_u *)v96 = v103;
                            *(uint128_u *)v98 = *(uint128_u *)v104;
                            *(v256_u *)v93 = *(v256_u *)local_c8;
                            *(v256_u *)v99 = *(v256_u *)&local_c8[32];
                            *(uint64_u *)v100 = *(uint64_u *)&local_c8[64];
                            *(uint16_u *)v101 = *(uint16_u *)&local_c8[72];
                            *(uint128_u *)v104 = *(uint128_u *)&local_c8[91];
                            *(uint128_u *)v102 = *(uint128_u *)&local_c8[80];
                            v14 = v88;
                            v12 = v87;
                        } else {
                            if (v15 != v17) {
                                v105 = v15->f0x0_32;
                                v15->f0x0_32 = v17->f0x0_32;
                                v17->f0x0_32 = v105;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v16 = local_e8;
                                }
                                v106 = *(uint64_u *)local_e0;
                                if (v106 == 0) {
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                }
                                v107 = ((char *)((void *)v15)) + 8;
                                *(v256_u *)local_c8 = *(v256_u *)v107;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v106 = *(uint64_u *)local_e0;
                                    v16 = local_e8;
                                }
                                if (v106 == 0) {
                                    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                }
                                v108 = ((char *)((void *)v15)) + 40;
                                v109 = ((char *)((void *)v30)) - 112;
                                *(v256_u *)&local_c8[32] = *(v256_u *)v108;
                                *(uint16_u *)&local_c8[72] = v15->f0x50_16;
                                *(uint64_u *)&local_c8[64] = v15->f0x48_64;
                                v110 = ((char *)((void *)v15)) + 88;
                                v111 = *(uint128_u *)v110;
                                v112 = ((char *)((void *)v15)) + 99;
                                *(uint128_u *)&local_c8[80] = v111;
                                *(uint128_u *)&local_c8[91] = *(uint128_u *)v112;
                                *(v256_u *)v107 = *(v256_u *)v109;
                                v113 = ((char *)((void *)v30)) - 80;
                                *(v256_u *)v108 = *(v256_u *)v113;
                                v114 = ((char *)((void *)v30)) - 48;
                                v15->f0x48_64 = *(uint64_u *)v114;
                                v115 = ((char *)((void *)v30)) - 40;
                                v15->f0x50_16 = *(uint16_u *)v115;
                                v116 = ((char *)((void *)v30)) - 32;
                                v117 = *(uint128_u *)v116;
                                v118 = ((char *)((void *)v30)) - 21;
                                *(uint128_u *)v110 = v117;
                                *(uint128_u *)v112 = *(uint128_u *)v118;
                                *(v256_u *)v109 = *(v256_u *)local_c8;
                                *(v256_u *)v113 = *(v256_u *)&local_c8[32];
                                *(uint16_u *)v115 = *(uint16_u *)&local_c8[72];
                                *(uint64_u *)v114 = *(uint64_u *)&local_c8[64];
                                *(uint128_u *)v118 = *(uint128_u *)&local_c8[91];
                                *(uint128_u *)v116 = *(uint128_u *)&local_c8[80];
                            }
                            v15 = ((struct s_140731da0_0 *)(((char *)((void *)v15)) + 120));
                        }
                    }
                }
                a3 = (v16 >> 2) + (v16 >> 1);
                if ((int64_t)((uint64_t)v12 - (uint64_t)a1) < (int64_t)(local_d0 - (uint64_t)v14)) {
                    sub_140731da0(a1, v12, a3);
                    v12 = a2;
                    a1 = v14;
                } else {
                    sub_140731da0(v14, a2, a3);
                    a2 = v12;
                }
                v1 = (uint64_t)v12 - (uint64_t)a1;
                if ((int64_t)v1 < 3960) goto L_b1;
                local_d0 = (uint64_t)v12;
            } while (a3 != 0);
        }
        local_d8 = (uint64_t)a2;
        v119 = (v1 >> 3) * 0xeeeeeeeeeeeeeeef;
        v120 = v119 - 1;
        local_e8 = v120;
        v121 = v120 >> 1;
        v122 = ((char *)((void *)a1)) + v120 * 120;
        local_d0 = (uint64_t)v122 + 8;
        local_e0 = (uint64_t)v122;
        v123 = ((char *)((void *)a1)) + v121 * 120;
        *(ptr_u *)&local_c8[128] = v123;
        *(ptr_u *)&local_c8[120] = ((char *)(v123)) + 8;
        v124 = v119 >> 1;
        for (;;) {
            v125 = v124 - 1;
            sub_1456d40e0(((struct s_1407318a0_32 *)(local_c8)), ((struct s_1407318a0_32 *)(((char *)((void *)a1)) + v125 * 120)));
            if (v124 > v121) {
                v126 = v125;
            } else {
                v127 = v125;
                do {
                    v128 = v127 << 1;
                    v129 = v128 + 2;
                    v126 = v128 + 1;
                    if ((uint8_t)sub_140732fd0(((char *)((void *)a1)) + v129 * 120, ((char *)((void *)a1)) + v126 * 120) == 0) {
                        v126 = v129;
                    }
                    v130 = ((char *)((void *)a1)) + v126 * 120;
                    v131 = ((char *)((void *)a1)) + v127 * 120;
                    *(uint32_u *)v131 = *(uint32_u *)v130;
                    *(v256_u *)(((char *)(v131)) + 8) = *(v256_u *)(((char *)(v130)) + 8);
                    *(v256_u *)(((char *)(v131)) + 40) = *(v256_u *)(((char *)(v130)) + 40);
                    *(uint64_u *)(((char *)(v131)) + 72) = *(uint64_u *)(((char *)(v130)) + 72);
                    *(uint16_u *)(((char *)(v131)) + 80) = *(uint16_u *)(((char *)(v130)) + 80);
                    v132 = *(uint128_u *)(((char *)(v130)) + 99);
                    *(uint128_u *)(((char *)(v131)) + 88) = *(uint128_u *)(((char *)(v130)) + 88);
                    *(uint128_u *)(((char *)(v131)) + 99) = v132;
                    v127 = v126;
                } while (v127 < v121);
            }
            if (((uint8_t)v119 & 1) == 0 && v126 == v121) {
                v133 = (struct s_140731da0_49 *)local_d0;
                v134 = ((struct s_1401e5870_36 *)(*(ptr_u *)&local_c8[120]));
                v126 = local_e8;
                *(uint32_u *)*(uint64_u *)&local_c8[128] = *(uint32_u *)local_e0;
                *(v256_u *)v134 = *(v256_u *)v133;
                *(v256_u *)(((char *)((void *)v134)) + 32) = *(v256_u *)(((char *)((void *)v133)) + 32);
                v134->f0x48_16 = v133->f0x48_16;
                v134->f0x40_64 = v133->f0x40_64;
                v135 = *(uint128_u *)(((char *)((void *)v133)) + 80);
                *(uint128_u *)(((char *)((void *)v134)) + 91) = *(uint128_u *)(((char *)((void *)v133)) + 91);
                *(uint128_u *)(((char *)((void *)v134)) + 80) = v135;
            }
            if (v126 >= v124) {
                for (;;) {
                    v136 = (v126 - 1) >> 1;
                    v137 = ((char *)((void *)a1)) + v136 * 120;
                    if ((uint8_t)sub_140732fd0(v137, local_c8) == 0) break;
                    v138 = ((char *)((void *)a1)) + v126 * 120;
                    *(uint32_u *)v138 = *(uint32_u *)v137;
                    *(v256_u *)(((char *)(v138)) + 8) = *(v256_u *)(((char *)(v137)) + 8);
                    *(v256_u *)(((char *)(v138)) + 40) = *(v256_u *)(((char *)(v137)) + 40);
                    *(uint16_u *)(((char *)(v138)) + 80) = *(uint16_u *)(((char *)(v137)) + 80);
                    *(uint64_u *)(((char *)(v138)) + 72) = *(uint64_u *)(((char *)(v137)) + 72);
                    v139 = *(uint128_u *)(((char *)(v137)) + 88);
                    *(uint128_u *)(((char *)(v138)) + 99) = *(uint128_u *)(((char *)(v137)) + 99);
                    *(uint128_u *)(((char *)(v138)) + 88) = v139;
                    if (v136 < v124) {
                        v126 = v136;
                        goto continue_b141;
                    }
                    v126 = v136;
                }
            }
        continue_b141:
            v140 = ((char *)((void *)a1)) + v126 * 120;
            *(uint32_u *)v140 = *(uint32_u *)local_c8;
            *(v256_u *)(((char *)(v140)) + 8) = *(v256_u *)&local_c8[8];
            *(v256_u *)(((char *)(v140)) + 40) = *(v256_u *)&local_c8[40];
            *(uint16_u *)(((char *)(v140)) + 80) = *(uint16_u *)&local_c8[80];
            *(uint64_u *)(((char *)(v140)) + 72) = *(uint64_u *)&local_c8[72];
            v141 = *(uint128_u *)&local_c8[88];
            *(uint128_u *)(((char *)(v140)) + 99) = *(uint128_u *)&local_c8[99];
            *(uint128_u *)(((char *)(v140)) + 88) = v141;
            if (v124 > 1) {
                v124 = v125;
            } else {
                break;
            }
        }
        v142 = (void *)local_d8;
        v143 = (uint64_t)v142 - (uint64_t)a1;
        if (v143 < 121) {
            return;
        }
        for (;;) {
            sub_14277b6a0(a1, v142);
            v143 = v143 - 120;
            if (v143 <= 120) {
                return;
            }
            v142 = ((char *)(v142)) - 120;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x78_32 == a2) {
        return;
    }
    v144 = ((struct s_140731da0_0 *)(((char *)((void *)a1)) + 120));
    v145 = a1;
    v146 = 120;
    for (;;) {
        v147 = a1->f0x78_32;
        v148 = ((char *)((void *)a1)) + 128;
        *(uint32_u *)local_c8 = v147;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            local_e8 = (uint64_t)v145;
            sub_1455db994();
            v145 = (struct s_140731da0_0 *)local_e8;
            v149 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(v256_u *)&local_c8[8] = *(v256_u *)v148;
            if (v149 == 0) {
                sub_1455db994();
                v145 = (struct s_140731da0_0 *)local_e8;
            }
        } else {
            *(v256_u *)&local_c8[8] = *(v256_u *)v148;
        }
        *(v256_u *)&local_c8[40] = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(uint16_u *)&local_c8[80] = a1->f0xc8_16;
        *(uint64_u *)&local_c8[72] = a1->f0xc0_64;
        v150 = *(uint128_u *)(((char *)((void *)a1)) + 208);
        *(uint128_u *)&local_c8[99] = *(uint128_u *)(((char *)((void *)a1)) + 219);
        *(uint128_u *)&local_c8[88] = v150;
        if (__builtin_expect(!!((uint8_t)sub_140732fd0(local_c8, v145) != 0), 0)) {
            v151 = v146;
            do {
                v152 = ((char *)((void *)v145)) + v151;
                *(uint32_u *)v152 = *(uint32_u *)(((char *)(v152)) - 120);
                *(v256_u *)(((char *)(v152)) + 8) = *(v256_u *)(((char *)(v152)) - 112);
                *(v256_u *)(((char *)(v152)) + 40) = *(v256_u *)(((char *)(v152)) - 80);
                *(uint64_u *)(((char *)(v152)) + 72) = *(uint64_u *)(((char *)(v152)) - 48);
                *(uint16_u *)(((char *)(v152)) + 80) = *(uint16_u *)(((char *)(v152)) - 40);
                *(uint128_u *)(((char *)(v152)) + 88) = *(uint128_u *)(((char *)(v152)) - 32);
                *(uint128_u *)(((char *)(v152)) + 99) = *(uint128_u *)(((char *)(v152)) - 21);
                v151 = v151 - 120;
            } while (v151 != 0);
            v145->f0x0_32 = *(uint32_u *)local_c8;
            *(v256_u *)(((char *)((void *)v145)) + 8) = *(v256_u *)&local_c8[8];
            v153 = v145;
        } else {
            if ((uint8_t)sub_140732fd0(local_c8, ((char *)((void *)v144)) - 120) == 0) {
                v154 = v147;
                v153 = v144;
            } else {
                v155 = v144;
                for (;;) {
                    v153 = ((struct s_140731da0_0 *)(((char *)((void *)v155)) - 120));
                    v155->f0x0_32 = v153->f0x0_32;
                    *(v256_u *)(((char *)((void *)v155)) + 8) = *(v256_u *)(((char *)((void *)v155)) - 112);
                    *(v256_u *)(((char *)((void *)v155)) + 40) = *(v256_u *)(((char *)((void *)v155)) - 80);
                    v155->f0x48_64 = *(uint64_u *)(((char *)((void *)v155)) - 48);
                    v155->f0x50_16 = *(uint16_u *)(((char *)((void *)v155)) - 40);
                    *(uint128_u *)(((char *)((void *)v155)) + 88) = *(uint128_u *)(((char *)((void *)v155)) - 32);
                    *(uint128_u *)(((char *)((void *)v155)) + 99) = *(uint128_u *)(((char *)((void *)v155)) - 21);
                    if ((uint8_t)sub_140732fd0(local_c8, ((char *)((void *)v155)) - 240) != 0) {
                        v155 = v153;
                    } else {
                        break;
                    }
                }
                v154 = *(uint32_u *)local_c8;
            }
            v153->f0x0_32 = v154;
            *(v256_u *)(((char *)((void *)v153)) + 8) = *(v256_u *)&local_c8[8];
        }
        *(v256_u *)(((char *)((void *)v153)) + 40) = *(v256_u *)&local_c8[40];
        v153->f0x48_64 = *(uint64_u *)&local_c8[72];
        v153->f0x50_16 = *(uint16_u *)&local_c8[80];
        v156 = *(uint128_u *)&local_c8[99];
        *(uint128_u *)(((char *)((void *)v153)) + 88) = *(uint128_u *)&local_c8[88];
        *(uint128_u *)(((char *)((void *)v153)) + 99) = v156;
        if ((void *)&v144->f0x78_32 != a2) {
            a1 = v144;
            v144 = ((struct s_140731da0_0 *)(((char *)((void *)v144)) + 120));
            v146 = v146 + 120;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_140732fd0(void *a1, void *a2)
{
    return sub_140732fe0(((struct s_140732fe0_0 *)(((char *)(a1)) + 8)), ((struct s_140732fe0_0 *)(((char *)(a2)) + 8)));
}

int8_t sub_140732fe0(struct s_140732fe0_0 *a1, struct s_140732fe0_1 *a2)
{
    uint8_t v1, v2, v3, v7, v8;
    uint32_t v4, v5;
    bool v6;

    v1 = a1->f0x6a_8;
    if (v1 != a2->f0x6a_8) {
        return v1;
    }
    v3 = a2->f0x68_8;
    v2 = a1->f0x68_8;
    if (((~v2 | v3) & 1) == 0) {
        return 1;
    }
    if (__builtin_expect(!!(((v2 | ~v3) & 1) == 0), 0)) {
        return 0;
    }
    v4 = a2->f0x60_32;
    v5 = a1->f0x60_32;
    v6 = v5 < v4;
    if (__builtin_expect(!!(v5 != v4), 0)) {
        return v6;
    }
    v7 = a1->f0x69_8;
    if (v7 != a2->f0x69_8) {
        v8 = v7;
    } else {
        v8 = a2->f0x64_f32 > a1->f0x64_f32;
    }
    return v8;
}

uint64_t sub_140733040(struct s_140733040_0 *a1, struct s_140733040_1 *a2, struct s_140733040_2 *a3)
{
    uint64_t v1, v8, v12, v20, v26, v30;
    bool v2;
    uint32_t v3, v21, v38;
    void *v4, *v5, *v9, *v13, *v15, *v16, *v17, *v19, *v22, *v23, *v27, *v31, *v33, *v34, *v35, *v37,
        *v39, *v40, *v42, *v45, *v47, *v48, *v49, *v51;
    v256_t v6, v10, v24, v28, v41, v43;
    uint8_t v7, v25;
    uint16_t v11, v29, v44;
    uint128_t v14, v18, v32, v36, v46, v50;
    uint8_t local_a8[32];
    uint8_t local_88[75];

    v1 = sub_140732fd0(a2, a1);
    v2 = (void *)a2 == a1;
    if (!v2) {
        if ((uint8_t)v1 != 0) {
            v3 = a2->f0x0_32;
            v4 = ((char *)((void *)a1)) + 8;
            v5 = ((char *)((void *)a2)) + 8;
            a2->f0x0_32 = a1->f0x0_32;
            a1->f0x0_32 = v3;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v6 = *(v256_u *)v5;
                v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(v256_u *)local_a8 = v6;
                if (v7 != 0) {
                    v8 = (uint64_t)local_88;
                } else {
                    sub_1455db994();
                    v8 = (uint64_t)local_88;
                }
            } else {
                v6 = *(v256_u *)v5;
                *(v256_u *)local_a8 = v6;
                v8 = (uint64_t)local_88;
            }
            v9 = ((char *)((void *)a2)) + 40;
            v10 = *(v256_u *)v9;
            *(v256_u *)v8 = v10;
            v11 = a2->f0x50_16;
            *(uint16_u *)&local_88[40] = v11;
            v12 = a2->f0x48_64;
            *(uint64_u *)&local_88[32] = v12;
            v13 = ((char *)((void *)a2)) + 88;
            v14 = *(uint128_u *)v13;
            v15 = ((char *)((void *)a2)) + 99;
            *(uint128_u *)&local_88[59] = *(uint128_u *)v15;
            *(uint128_t *)&local_88[48] = v14;
            *(v256_u *)v5 = *(v256_u *)v4;
            v16 = ((char *)((void *)a1)) + 40;
            *(v256_u *)v9 = *(v256_u *)v16;
            a2->f0x50_16 = a1->f0x50_16;
            a2->f0x48_64 = a1->f0x48_64;
            v17 = ((char *)((void *)a1)) + 88;
            v18 = *(uint128_u *)v17;
            v19 = ((char *)((void *)a1)) + 99;
            *(uint128_u *)v13 = v18;
            *(uint128_u *)v15 = *(uint128_u *)v19;
            *(v256_u *)v4 = v6;
            *(v256_u *)v16 = v10;
            a1->f0x50_16 = v11;
            a1->f0x48_64 = v12;
            *(uint128_u *)v19 = *(uint128_u *)&local_88[59];
            *(uint128_u *)v17 = *(uint128_t *)&local_88[48];
        }
    }
    v20 = sub_140732fd0(a3, a2);
    if ((uint8_t)v20 == 0) {
        return v20;
    }
    if ((void *)a3 != a2) {
        v21 = a3->f0x0_32;
        v22 = ((char *)((void *)a2)) + 8;
        v23 = ((char *)((void *)a3)) + 8;
        a3->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = v21;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v24 = *(v256_u *)v23;
            v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(v256_u *)local_a8 = v24;
            if (v25 != 0) {
                v26 = (uint64_t)local_88;
            } else {
                sub_1455db994();
                v26 = (uint64_t)local_88;
            }
        } else {
            v24 = *(v256_u *)v23;
            *(v256_u *)local_a8 = v24;
            v26 = (uint64_t)local_88;
        }
        v27 = ((char *)((void *)a3)) + 40;
        v28 = *(v256_u *)v27;
        *(v256_u *)v26 = v28;
        v29 = a3->f0x50_16;
        *(uint16_u *)&local_88[40] = v29;
        v30 = a3->f0x48_64;
        *(uint64_u *)&local_88[32] = v30;
        v31 = ((char *)((void *)a3)) + 88;
        v32 = *(uint128_u *)v31;
        v33 = ((char *)((void *)a3)) + 99;
        *(uint128_u *)&local_88[59] = *(uint128_u *)v33;
        *(uint128_t *)&local_88[48] = v32;
        *(v256_u *)v23 = *(v256_u *)v22;
        v34 = ((char *)((void *)a2)) + 40;
        *(v256_u *)v27 = *(v256_u *)v34;
        a3->f0x50_16 = a2->f0x50_16;
        a3->f0x48_64 = a2->f0x48_64;
        v35 = ((char *)((void *)a2)) + 88;
        v36 = *(uint128_u *)v35;
        v37 = ((char *)((void *)a2)) + 99;
        *(uint128_u *)v31 = v36;
        *(uint128_u *)v33 = *(uint128_u *)v37;
        *(v256_u *)v22 = v24;
        *(v256_u *)v34 = v28;
        a2->f0x50_16 = v29;
        a2->f0x48_64 = v30;
        *(uint128_u *)v37 = *(uint128_u *)&local_88[59];
        *(uint128_u *)v35 = *(uint128_t *)&local_88[48];
    }
    v20 = sub_140732fd0(a2, a1);
    if (__builtin_expect(!!(v2 || (uint8_t)v20 == 0), 0)) {
        return v20;
    }
    v38 = a2->f0x0_32;
    v39 = ((char *)((void *)a1)) + 8;
    v40 = ((char *)((void *)a2)) + 8;
    a1->f0x0_32 = v38;
    a2->f0x0_32 = a1->f0x0_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v41 = *(v256_u *)v40;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v41 = *(v256_u *)v40;
    }
    v42 = ((char *)((void *)a2)) + 40;
    v43 = *(v256_u *)v42;
    v44 = a2->f0x50_16;
    v20 = a2->f0x48_64;
    v45 = ((char *)((void *)a2)) + 88;
    v46 = *(uint128_u *)v45;
    v47 = ((char *)((void *)a2)) + 99;
    *(uint128_u *)&local_88[59] = *(uint128_u *)v47;
    *(uint128_t *)&local_88[48] = v46;
    *(v256_u *)v40 = *(v256_u *)v39;
    v48 = ((char *)((void *)a1)) + 40;
    *(v256_u *)v42 = *(v256_u *)v48;
    a2->f0x50_16 = a1->f0x50_16;
    a2->f0x48_64 = a1->f0x48_64;
    v49 = ((char *)((void *)a1)) + 88;
    v50 = *(uint128_u *)v49;
    v51 = ((char *)((void *)a1)) + 99;
    *(uint128_u *)v47 = *(uint128_u *)v51;
    *(uint128_u *)v45 = v50;
    *(v256_u *)v39 = v41;
    *(v256_u *)v48 = v43;
    a1->f0x50_16 = v44;
    a1->f0x48_64 = v20;
    *(uint128_u *)v51 = *(uint128_u *)&local_88[59];
    *(uint128_u *)v49 = *(uint128_t *)&local_88[48];
    return v20;
}
