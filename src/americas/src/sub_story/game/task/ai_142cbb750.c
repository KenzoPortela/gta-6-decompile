#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb750.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cbb750(struct s_142cbb750_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v26, *v27, *v29, *v31, *v34, *v36, *v37, *v38, *v39, *v40, *v43, *v45, *v46, *v47,
        *v48, *v49, *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v63, *v64, *v68, *v72, *v73, *v74, *v75,
        *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87;
    uint32_t v2, v22, v32, v41, v50, v60, v69;
    uint64_t v3, v4, v23, v25, v28, v30, v33, v35, v42, v44, v51, v53, v61, v62, v65, v66, v67, v70, v71;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x50_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 848;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 848;
        } while (v3 != v4);
        v1 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v21 = (void *)a1->f0x48_64;
    v22 = a1->f0x40_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 2832 + (uint64_t)v21;
        v24 = v21 + 80;
        do {
            v25 = 0;
            v26 = v24;
            do {
                v27 = v21 + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b47;
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(v26 - 4) = 0;
                v28 = *(uint64_u *)v26;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 - 8) = 0;
                *(uint64_u *)v26 = 0;
                *(uint32_u *)(v26 - 52) = 0;
                v29 = v26 - 48;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v26 - 56) = 0;
                *(uint64_u *)v29 = 0;
            continue_b47:
                v25 = v25 + 1;
                v26 = v26 + 176;
            } while (v25 != 16);
            v21 = v21 + 2832;
            v24 = v24 + 2832;
        } while ((uint64_t)v21 != v23);
        v21 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v31 = (void *)a1->f0x38_64;
    v32 = a1->f0x30_32;
    if (v32 != 0) {
        local_90 = (uint64_t)a1;
        v33 = (uint64_t)v32 * 400 + (uint64_t)v31;
        local_88 = v33;
        do {
            v34 = v31 + 16;
            local_98 = (uint64_t)v31;
            local_80 = (uint64_t)v34;
            v35 = 0;
            do {
                v36 = v31 + v35;
                if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b85;
                *(uint8_t *)v36 = 128;
                v37 = v34 + v35 * 24;
                v38 = v37 + 16;
                v39 = *(ptr_u *)v38;
                v40 = v37 + 8;
                v41 = *(uint32_u *)v40;
                if (__builtin_expect(!!(v41 != 0), 0)) {
                    local_68 = v35;
                    local_70 = (uint64_t)v37;
                    v42 = (uint64_t)v41 * 400 + (uint64_t)v39;
                    local_78 = v42;
                    do {
                        v43 = v39 + 16;
                        local_60 = (uint64_t)v39;
                        local_58 = (uint64_t)v43;
                        v44 = 0;
                        do {
                            v45 = v39 + v44;
                            if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b79;
                            *(uint8_t *)v45 = 128;
                            local_50 = v44;
                            v46 = v43 + v44 * 24;
                            v47 = v46 + 16;
                            v48 = *(ptr_u *)v47;
                            v49 = v46 + 8;
                            v50 = *(uint32_u *)v49;
                            if (v50 != 0) {
                                v51 = (uint64_t)v50 * 400 + (uint64_t)v48;
                                local_48 = v51;
                                do {
                                    v52 = v48 + 16;
                                    v53 = 0;
                                    do {
                                        v54 = v48 + v53;
                                        if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b73;
                                        *(uint8_t *)v54 = 128;
                                        v55 = v52 + v53 * 24;
                                        v56 = v55 + 8;
                                        v57 = v55 + 16;
                                        v58 = *(ptr_u *)v57;
                                        v59 = v55 + 12;
                                        v60 = *(uint32_u *)v59;
                                        if (v60 != 0) {
                                            v61 = (uint64_t)v60 * 56;
                                            v62 = 0;
                                            do {
                                                v63 = v58 + v62;
                                                *(uint32_u *)(v63 + 4) = 0;
                                                v64 = v63 + 8;
                                                v65 = *(uint64_u *)v64;
                                                if (v65 != 0) {
                                                    sub_144d9c130(v65);
                                                }
                                                *(uint32_u *)v63 = 0;
                                                *(uint64_u *)v64 = 0;
                                                v62 = v62 + 56;
                                            } while (v61 != v62);
                                            v58 = *(ptr_u *)v57;
                                        }
                                        *(uint32_u *)v59 = 0;
                                        if (v58 != NULL) {
                                            sub_144d9c130(v58);
                                        }
                                        *(uint32_u *)v56 = 0;
                                        *(uint64_u *)v57 = 0;
                                    continue_b73:
                                        v53 = v53 + 1;
                                    } while (v53 != 16);
                                    v48 = v48 + 400;
                                } while ((uint64_t)v48 != v51);
                                v48 = *(ptr_u *)v47;
                            }
                            *(uint32_u *)(v46 + 12) = 0;
                            if (v48 != NULL) {
                                sub_144d9c130(v48);
                            }
                            *(uint32_u *)v49 = 0;
                            *(uint64_u *)v47 = 0;
                        continue_b79:
                            v44 = v44 + 1;
                        } while (v44 != 16);
                        v39 = v39 + 400;
                    } while ((uint64_t)v39 != v42);
                    v39 = *(ptr_u *)v38;
                }
                *(uint32_u *)(v37 + 12) = 0;
                if (__builtin_expect(!!(v39 != NULL), 0)) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)v40 = 0;
                *(uint64_u *)v38 = 0;
            continue_b85:
                v35 = v35 + 1;
            } while (v35 != 16);
            v31 = v31 + 400;
        } while ((uint64_t)v31 != v33);
        v31 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_140c7bd70((void *)a1 + 32);
    v66 = a1->f0x28_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_14087d240((void *)a1 + 16);
    v67 = a1->f0x18_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    a1->f0x18_64 = 0;
    v68 = (void *)a1->f0x8_64;
    v69 = a1->f0x0_32;
    if (v69 != 0) {
        v70 = (uint64_t)v69 * 272;
        v71 = 0;
        do {
            v72 = v68 + v71;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v72 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v72 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v72 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v72 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v72 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v72 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v72 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v72 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v72 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v72 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v72 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v72 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v72 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v72 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v72 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v71 = v71 + 272;
        } while (v70 != v71);
        v68 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v68 != NULL) {
        sub_144d9c130(v68);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void *sub_142cbbd20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_142cbbd60(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142cbbd80(uint64_t a1, struct s_142cbb750_0 *a2)
{
    sub_142cbb750(a2); return;
}
