#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cc18f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/script/script_144cb32a0.h"
#include "americas/src/sub_story/game/script/script_144cb3340.h"
#include "americas/src/sub_story/game/script/script_144cb33e0.h"
#include "americas/src/sub_story/game/script/script_144cb3480.h"
#include "americas/src/sub_story/game/script/script_144cb3520.h"
#include "americas/src/sub_story/game/script/script_144cb35c0.h"
#include "americas/src/sub_story/game/script/script_144cb3660.h"
#include "americas/src/sub_story/game/script/script_144cb3700.h"
#include "americas/src/sub_story/game/script/script_144cb37a0.h"
#include "americas/src/sub_story/game/script/script_144cb38a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_144cc18f0(void)
{
    sub_144cc1900(); return;
}

void sub_144cc1900(void)
{
    uint32_t v1, v6, v7, v9, v36, v41, v42, v45, v50, v51, v54, v59, v60, v63, v68, v69, v72, v77, v78,
        v81, v86, v87, v90, v95, v96, v99, v104, v105;
    uint64_t v2, v10, v11, v37, v44, v46, v53, v55, v62, v64, v71, v73, v80, v82, v89, v91, v98, v100,
        v107;
    struct s_144cc1900_48 *v3;
    struct s_144cc1900_49 *v4;
    struct s_144cc1900_50 *v5;
    void *v8, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v38, *v43, *v47, *v52, *v56, *v61, *v65, *v70, *v74, *v79, *v83, *v88, *v92, *v97, *v101,
        *v106;
    struct s_14595bd60_0 *v28;
    struct s_14595bd60_0 *v29;
    struct s_14595bd60_0 *v30;
    struct s_14595bd60_0 *v31;
    struct s_14595bd60_0 *v32;
    struct s_14595bd60_0 *v33;
    struct s_14595bd60_0 *v34;
    struct s_14595bd60_0 *v35;
    struct s_144cc1900_32 *v39;
    struct s_144cc1900_33 *v40;
    struct s_144cc1900_34 *v48;
    struct s_144cc1900_35 *v49;
    struct s_144cc1900_36 *v57;
    struct s_144cc1900_37 *v58;
    struct s_144cc1900_38 *v66;
    struct s_144cc1900_39 *v67;
    struct s_144cc1900_40 *v75;
    struct s_144cc1900_41 *v76;
    struct s_144cc1900_42 *v84;
    struct s_144cc1900_43 *v85;
    struct s_144cc1900_44 *v93;
    struct s_144cc1900_45 *v94;
    struct s_144cc1900_46 *v102;
    struct s_144cc1900_47 *v103;

    v1 = *(uint32_u *)&g_14abbd2ec;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 5) + (uint64_t)g_14abbd2f0;
        v3 = (struct s_144cc1900_48 *)g_14abbd2f0;
        do {
            v4 = (struct s_144cc1900_49 *)v3->f0x10_64;
            if (v4 != NULL) {
                v5 = (struct s_144cc1900_50 *)v4->f0x18_64;
                v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
                if (v5 != NULL) {
                    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
            }
            v8 = (void *)v3->f0x8_64;
            v9 = v3->f0x0_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (v10 != v11);
                v8 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 32;
        } while ((uint64_t)v3 != v2);
    }
    v28 = *(ptr_u *)&g_14abbd330;
    *(uint64_u *)&g_14abbd2e8 = 2;
    sub_14595bd60(v28);
    v29 = *(ptr_u *)&g_14abbd338;
    *(uint64_u *)&g_14abbd330 = 0;
    sub_14595bd60(v29);
    v30 = *(ptr_u *)&g_14abbd340;
    *(uint64_u *)&g_14abbd338 = 0;
    sub_14595bd60(v30);
    v31 = *(ptr_u *)&g_14abbd348;
    *(uint64_u *)&g_14abbd340 = 0;
    sub_14595bd60(v31);
    v32 = *(ptr_u *)&g_14abbd350;
    *(uint64_u *)&g_14abbd348 = 0;
    sub_14595bd60(v32);
    v33 = *(ptr_u *)&g_14abbd358;
    *(uint64_u *)&g_14abbd350 = 0;
    sub_14595bd60(v33);
    v34 = *(ptr_u *)&g_14abbd360;
    *(uint64_u *)&g_14abbd358 = 0;
    sub_14595bd60(v34);
    v35 = *(ptr_u *)&g_14abbd368;
    *(uint64_u *)&g_14abbd360 = 0;
    sub_14595bd60(v35);
    v36 = *(uint32_u *)&g_14abbcfac;
    *(uint64_u *)&g_14abbd368 = 0;
    if (v36 != 0) {
        v37 = (uint64_t)v36 << 5;
        v38 = NULL;
        do {
            v39 = *(ptr_u *)(g_14abbcfc0 + (uint64_t)v38);
            if (v39 != NULL) {
                v40 = (struct s_144cc1900_33 *)v39->f0x18_64;
                v41 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                if (v41 == 1) {
                    VCALL(v39, 0)(v39, 1);
                }
                if (v40 != NULL) {
                    v42 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
                    if (v42 == 1) {
                        VCALL(v40, 0)(v40, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbcfb0 + (uint64_t)v38);
            v43 = (void *)g_14abbcfb8 + (uint64_t)v38;
            v44 = *(uint64_u *)v43;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            *(uint64_u *)v43 = 0;
            v38 = v38 + 32;
        } while (v37 != (uint64_t)v38);
    }
    v45 = *(uint32_u *)&g_14abbd0e4;
    *(uint64_u *)&g_14abbcfa8 = 3;
    if (v45 != 0) {
        v46 = (uint64_t)v45 << 5;
        v47 = NULL;
        do {
            v48 = *(ptr_u *)(g_14abbd0f8 + (uint64_t)v47);
            if (v48 != NULL) {
                v49 = (struct s_144cc1900_35 *)v48->f0x18_64;
                v50 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
                if (v50 == 1) {
                    VCALL(v48, 0)(v48, 1);
                }
                if (v49 != NULL) {
                    v51 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
                    if (v51 == 1) {
                        VCALL(v49, 0)(v49, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd0e8 + (uint64_t)v47);
            v52 = (void *)g_14abbd0f0 + (uint64_t)v47;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint64_u *)v52 = 0;
            v47 = v47 + 32;
        } while (v46 != (uint64_t)v47);
    }
    v54 = *(uint32_u *)&g_14abbd014;
    *(uint64_u *)&g_14abbd0e0 = 3;
    if (v54 != 0) {
        v55 = (uint64_t)v54 << 5;
        v56 = NULL;
        do {
            v57 = *(ptr_u *)(g_14abbd028 + (uint64_t)v56);
            if (v57 != NULL) {
                v58 = (struct s_144cc1900_37 *)v57->f0x18_64;
                v59 = atomic_add32((uint64_t)&v57->f0x10_32, 0xffffffff);
                if (v59 == 1) {
                    VCALL(v57, 0)(v57, 1);
                }
                if (v58 != NULL) {
                    v60 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
                    if (v60 == 1) {
                        VCALL(v58, 0)(v58, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd018 + (uint64_t)v56);
            v61 = (void *)g_14abbd020 + (uint64_t)v56;
            v62 = *(uint64_u *)v61;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            *(uint64_u *)v61 = 0;
            v56 = v56 + 32;
        } while (v55 != (uint64_t)v56);
    }
    v63 = *(uint32_u *)&g_14abbd07c;
    *(uint64_u *)&g_14abbd010 = 3;
    if (v63 != 0) {
        v64 = (uint64_t)v63 << 5;
        v65 = NULL;
        do {
            v66 = *(ptr_u *)(g_14abbd090 + (uint64_t)v65);
            if (v66 != NULL) {
                v67 = (struct s_144cc1900_39 *)v66->f0x18_64;
                v68 = atomic_add32((uint64_t)&v66->f0x10_32, 0xffffffff);
                if (v68 == 1) {
                    VCALL(v66, 0)(v66, 1);
                }
                if (v67 != NULL) {
                    v69 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
                    if (v69 == 1) {
                        VCALL(v67, 0)(v67, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd080 + (uint64_t)v65);
            v70 = (void *)g_14abbd088 + (uint64_t)v65;
            v71 = *(uint64_u *)v70;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            *(uint64_u *)v70 = 0;
            v65 = v65 + 32;
        } while (v64 != (uint64_t)v65);
    }
    v72 = *(uint32_u *)&g_14abbd14c;
    *(uint64_u *)&g_14abbd078 = 3;
    if (v72 != 0) {
        v73 = (uint64_t)v72 << 5;
        v74 = NULL;
        do {
            v75 = *(ptr_u *)(g_14abbd160 + (uint64_t)v74);
            if (v75 != NULL) {
                v76 = (struct s_144cc1900_41 *)v75->f0x18_64;
                v77 = atomic_add32((uint64_t)&v75->f0x10_32, 0xffffffff);
                if (v77 == 1) {
                    VCALL(v75, 0)(v75, 1);
                }
                if (v76 != NULL) {
                    v78 = atomic_add32((uint64_t)&v76->f0x10_32, 0xffffffff);
                    if (v78 == 1) {
                        VCALL(v76, 0)(v76, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd150 + (uint64_t)v74);
            v79 = (void *)g_14abbd158 + (uint64_t)v74;
            v80 = *(uint64_u *)v79;
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
            *(uint64_u *)v79 = 0;
            v74 = v74 + 32;
        } while (v73 != (uint64_t)v74);
    }
    v81 = *(uint32_u *)&g_14abbd1b4;
    *(uint64_u *)&g_14abbd148 = 3;
    if (v81 != 0) {
        v82 = (uint64_t)v81 << 5;
        v83 = NULL;
        do {
            v84 = *(ptr_u *)(g_14abbd1c8 + (uint64_t)v83);
            if (v84 != NULL) {
                v85 = (struct s_144cc1900_43 *)v84->f0x18_64;
                v86 = atomic_add32((uint64_t)&v84->f0x10_32, 0xffffffff);
                if (v86 == 1) {
                    VCALL(v84, 0)(v84, 1);
                }
                if (v85 != NULL) {
                    v87 = atomic_add32((uint64_t)&v85->f0x10_32, 0xffffffff);
                    if (v87 == 1) {
                        VCALL(v85, 0)(v85, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd1b8 + (uint64_t)v83);
            v88 = (void *)g_14abbd1c0 + (uint64_t)v83;
            v89 = *(uint64_u *)v88;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            *(uint64_u *)v88 = 0;
            v83 = v83 + 32;
        } while (v82 != (uint64_t)v83);
    }
    v90 = *(uint32_u *)&g_14abbd21c;
    *(uint64_u *)&g_14abbd1b0 = 3;
    if (v90 != 0) {
        v91 = (uint64_t)v90 << 5;
        v92 = NULL;
        do {
            v93 = *(ptr_u *)(g_14abbd230 + (uint64_t)v92);
            if (v93 != NULL) {
                v94 = (struct s_144cc1900_45 *)v93->f0x18_64;
                v95 = atomic_add32((uint64_t)&v93->f0x10_32, 0xffffffff);
                if (v95 == 1) {
                    VCALL(v93, 0)(v93, 1);
                }
                if (v94 != NULL) {
                    v96 = atomic_add32((uint64_t)&v94->f0x10_32, 0xffffffff);
                    if (v96 == 1) {
                        VCALL(v94, 0)(v94, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14abbd220 + (uint64_t)v92);
            v97 = (void *)g_14abbd228 + (uint64_t)v92;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint64_u *)v97 = 0;
            v92 = v92 + 32;
        } while (v91 != (uint64_t)v92);
    }
    v99 = *(uint32_u *)&g_14abbd284;
    *(uint64_u *)&g_14abbd218 = 3;
    if (v99 == 0) {
        *(uint64_u *)&g_14abbd280 = 3;
        return;
    }
    v100 = (uint64_t)v99 << 5;
    v101 = NULL;
    do {
        v102 = *(ptr_u *)(g_14abbd298 + (uint64_t)v101);
        if (v102 != NULL) {
            v103 = (struct s_144cc1900_47 *)v102->f0x18_64;
            v104 = atomic_add32((uint64_t)&v102->f0x10_32, 0xffffffff);
            if (v104 == 1) {
                VCALL(v102, 0)(v102, 1);
            }
            if (v103 != NULL) {
                v105 = atomic_add32((uint64_t)&v103->f0x10_32, 0xffffffff);
                if (v105 == 1) {
                    VCALL(v103, 0)(v103, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14abbd288 + (uint64_t)v101);
        v106 = (void *)g_14abbd290 + (uint64_t)v101;
        v107 = *(uint64_u *)v106;
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
        *(uint64_u *)v106 = 0;
        v101 = v101 + 32;
    } while (v100 != (uint64_t)v101);
    *(uint64_u *)&g_14abbd280 = 3;
    return;
}
