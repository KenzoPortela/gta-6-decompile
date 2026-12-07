#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/peds/peds_145177040.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

struct s_144090b10_0 *sub_144090b10(struct s_144090b10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v5, v12, v37, v38, v39;
    int64_t v2, v3, v4, v8, v10, v11, v14, v18, v19, v22, v23, v24, v27, v28, v31, v32, v33, v35;
    struct s_144090b10_32 *v6, *v7, *v13;
    int32_t v9, v25, v29;
    void *v15, *v16, *v26, *v30, *v34, *v36, *v40;
    struct class_1465a2830 *v17;
    struct s_144090f40_0 *v20;
    struct class_1465a20d0 *v21;
    uint8_t local_50[16];

    sub_1402a6b50(a1, a2, a3);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v1 = (uint32_t)a3 - 4;
    if (__builtin_expect(!!(v1 > 13), 1)) {
        return a1;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint64_u *)local_50 = 1;
        sub_145403670(((char *)((void *)a1)) + 24, local_50);
        sub_140194af0(local_50);
        v2 = *(uint64_u *)local_50;
        v3 = v2 + (uint64_t)local_50;
        if (((v3 == 0) | (v2 == 1)) != 0) {
            return a1;
        }
        v4 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) != 0), 1)) {
            v5 = *(uint32_u *)&g_149e4ff10;
            if (v5 == 0) {
                return a1;
            }
            v6 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v7 = v6;
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            while (v7->f0x0_64 != v3) {
                if (__builtin_expect(!!(v8 == 24), 1)) {
                    v9 = v5;
                    goto L_b40;
                }
                v7 = ((struct s_14000d780_32 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            }
            v9 = v5;
            v7->f0x10_8 = 0;
            goto L_b40;
        }
        sub_144d9c130(v3);
        break;
    case 1:
        *(uint64_u *)local_50 = 1;
        sub_145403670(((char *)((void *)a1)) + 24, local_50);
        sub_140194af0(local_50);
        v10 = *(uint64_u *)local_50;
        v3 = v10 + (uint64_t)local_50;
        if (((v3 == 0) | (v10 == 1)) != 0) {
            return a1;
        }
        v11 = *(uint64_u *)&g_149e4ff18;
        if (((v11 <= v3) & (v11 != 0) & (v11 + 0x1000000 > v3)) != 0) {
            v12 = *(uint32_u *)&g_149e4ff10;
            if (v12 == 0) {
                return a1;
            }
            v6 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
            v13 = v6;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            while (v13->f0x0_64 != v3) {
                if (v14 == 24) {
                    v9 = v12;
                    goto L_b40;
                }
                v13 = ((struct s_14000d780_32 *)(((char *)((void *)v13)) + 24));
                v14 = v14 - 24;
            }
            v9 = v12;
            v13->f0x10_8 = 0;
            goto L_b40;
        }
        sub_144d9c130(v3);
        break;
    case 2: case 3: case 4: case 8: case 10: case 11:
        break;
    case 5:
        v15 = (void *)sub_144f97130(64);
        if (v15 != NULL) {
            *(v256_u *)(((char *)(v15)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v15 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v15);
        break;
    case 6:
        v16 = (void *)sub_144f97130(32);
        if (v16 != NULL) {
            *(v256_u *)v16 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v16);
        break;
    case 7:
        v17 = (struct class_1465a2830 *)((void * (*)(FD_ANYARGS))sub_1402a7d90)(96);
        if (v17 != NULL) {
            ((struct class_1465a2830 *)(v17))->ctor();
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v17);
        v18 = a1->f0x18_64;
        v19 = v18 != 1 ? (uint64_t)&a1->f0x18_64 + v18 : 0;
        *(uint32_u *)(v19 + 20) = a2;
        *(uint8_t *)(v19 + 17) = 0;
        v20 = ((struct s_14035c1a0_32 *)(*(ptr_u *)(v19 + 8)));
        if (v20 != NULL) {
            sub_144090f40(v20);
        }
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v21 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v22 = *(uint64_u *)&g_149e4ff20;
            v23 = (v22 + 7) & 0xfffffffffffffff8;
            v24 = v23 - v22;
            if (v23 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v21 = (struct class_1465a20d0 *)(v23 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v25 = *(uint32_u *)&g_149e4ff10;
            v26 = *(ptr_u *)&g_149e4ff08;
            v27 = v24 + 64;
            if ((uint32_t)v25 != *(uint32_u *)&g_149e4ff14) {
                v28 = (uint32_t)v25;
            } else {
                v29 = v25 + 16;
                if (v25 == -16) {
                    v30 = NULL;
                    v31 = 0;
                } else {
                    v30 = (void *)sub_144d9c140(8, ((int64_t)v29 << 3) + ((int64_t)v29 << 4));
                    v31 = v29;
                }
                *(ptr_u *)&local_50[8] = v26;
                v32 = ((int64_t)v25 << 3) + ((int64_t)v25 << 4);
                memcpy(v30, v26, v32);
                v33 = (v31 << 3) + (v31 << 4);
                do {
                    v34 = ((char *)(v30)) + v32;
                    if (v34 != NULL) {
                        *(uint128_u *)v34 = 0;
                        *(uint8_t *)(((char *)(v34)) + 16) = 0;
                    }
                    v32 = v32 + 24;
                } while (v33 != v32);
                v35 = *(uint64_u *)&local_50[8];
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)&g_149e4ff14 = v29;
                *(ptr_u *)&g_149e4ff08 = v30;
                v28 = *(uint32_u *)&g_149e4ff10;
                v26 = v30;
            }
            *(uint32_u *)&g_149e4ff10 = v28 + 1;
            v36 = ((char *)(v26)) + (uint64_t)(uint32_t)v28 * 24;
            *(ptr_u *)v36 = v21;
            *(uint64_u *)(((char *)(v36)) + 8) = v27;
            *(uint8_t *)(((char *)(v36)) + 16) = 1;
            v37 = *(uint32_u *)local_50;
            v38 = *(uint32_u *)&local_50[3];
            *(uint32_u *)(((char *)(v36)) + 17) = v37;
            *(uint32_u *)(((char *)(v36)) + 20) = v38;
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v37, (uint8_t)v38);
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v27;
        }
        if (v21 != NULL) {
            ((struct class_1465a20d0 *)(v21))->ctor_5(3);
        }
        sub_145177040(((char *)((void *)a1)) + 24, v21);
        break;
    case 12: case 13:
        a1->f0x10_64 = 0;
        break;
    default:
        __unreachable();
    }
    return a1;
L_b40:
    if (v9 < 1) {
        return a1;
    }
    v39 = v9 - 1;
    v40 = ((char *)((void *)v6)) + (uint64_t)v39 * 24;
    if (*(uint64_u *)v40 != v3) {
        return a1;
    }
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v40)) + 8);
    *(uint32_u *)&g_149e4ff10 = v39;
    return a1;
}

void sub_144090f40(struct s_144090f40_0 *a1)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = a1->f0x18_64;
    v2 = (void *)(v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0);
    v3 = a1->f0x14_32 & 0x7fffffff;
    sub_144090f70(v2, ((char *)(v2)) + (v3 << 3), v3); return;
}

void sub_144090f70(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v4, v7, v8, v10, v11, v12, v13, v18, v19, v20, v21, v23, v24, v26, v27, v28, v29, v31,
        v34, v35, v36, v38, v40, v42, v43, v44, v45, v46, v48, v49, v53, v54, v55, v58, v59, v63, v65,
        v70, v71, v76, v77, v81, v82, v85, v88, v90, v91, v93, v96, v99, v105, v108, v110, v111, v113,
        v114, v117, v120, v122, v123, v124, v127, v128, v130, v131;
    void *v2, *v3, *v5, *v17, *v25, *v30, *v33, *v37, *v39, *v50, *v51, *v52, *v56, *v57, *v60, *v61,
        *v62, *v67, *v68, *v69, *v74, *v75, *v86, *v87, *v89, *v95, *v97, *v98, *v106, *v107, *v109, *v116,
        *v118, *v119, *v121, *v126, *v129;
    int64_t v6, v78, v79, v80, v83, v84, v94, v100, v101, v102, v103, v104, v115;
    struct s_144090f70_38 *v9;
    bool v14;
    struct s_144090f70_36 *v15;
    struct s_144090f70_37 *v16;
    struct s_144090f70_32 *v22;
    struct s_144090f70_33 *v32;
    struct s_144090f70_34 *v41;
    struct s_144090f70_35 *v47;
    uint32_t v64, v66, v72, v73, v125;
    struct s_144090f70_39 *v92;
    struct s_144090f70_40 *v112;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 8;
                local_68 = (uint64_t)a2;
                *(ptr_u *)&local_60[16] = v2;
                *(uint64_u *)&local_60[8] = a3;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3;
                v5 = ((char *)(a1)) + v4;
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v6 < 41), 0)) {
                    v7 = *(uint64_u *)v5;
                    v8 = *(uint64_u *)a1;
                    v9 = ((struct s_140050480_35 *)(((char *)(v5)) + v7));
                    if (*(uint32_u *)((v7 == 1 ? 0 : (uint64_t)v9) + 20) < *(uint32_u *)((v8 == 1 ? 0 : v8 + (uint64_t)a1) + 20)) {
                        sub_1440919c0(v5, a1);
                        v7 = *(uint64_u *)v5;
                        v9 = ((struct s_140050480_35 *)(((char *)(v5)) + v7));
                    }
                    v10 = *(uint64_u *)v3;
                    v11 = local_68;
                    if (*(uint32_u *)((v10 == 1 ? 0 : v10 + (uint64_t)v3) + 20) >= *(uint32_u *)((v7 == 1 ? 0 : (uint64_t)v9) + 20)) goto L_b42;
                    sub_1440919c0(v3, v5);
                    v12 = *(uint64_u *)v5;
                    v13 = *(uint64_u *)a1;
                    v14 = v12 == 1;
                    v15 = ((struct s_140050480_35 *)(((char *)(v5)) + v12));
                    v16 = ((struct s_140050480_35 *)(((char *)(a1)) + v13));
                    v17 = a1;
                } else {
                    v18 = v6 + 1;
                    v19 = *(uint64_u *)a1;
                    v20 = v18 & 0xfffffffffffffff8;
                    v17 = ((char *)(a1)) + v20;
                    v21 = *(uint64_u *)v17;
                    v22 = ((struct s_140050480_35 *)(((char *)(v17)) + v21));
                    if (*(uint32_u *)((v21 == 1 ? 0 : (uint64_t)v22) + 20) < *(uint32_u *)((v19 == 1 ? 0 : v19 + (uint64_t)a1) + 20)) {
                        sub_1440919c0(v17, a1);
                        v21 = *(uint64_u *)v17;
                        v22 = ((struct s_140050480_35 *)(((char *)(v17)) + v21));
                    }
                    v23 = v18 >> 3;
                    v24 = v23 << 4;
                    v25 = ((char *)(a1)) + v24;
                    v26 = *(uint64_u *)v25;
                    if (*(uint32_u *)((v26 == 1 ? 0 : v26 + (uint64_t)v25) + 20) < *(uint32_u *)((v21 == 1 ? 0 : (uint64_t)v22) + 20)) {
                        sub_1440919c0(v25, v17);
                        v27 = *(uint64_u *)v17;
                        v28 = *(uint64_u *)a1;
                        if (*(uint32_u *)((v27 == 1 ? 0 : v27 + (uint64_t)v17) + 20) < *(uint32_u *)((v28 == 1 ? 0 : v28 + (uint64_t)a1) + 20)) {
                            sub_1440919c0(v17, a1);
                        }
                    }
                    v29 = *(uint64_u *)v5;
                    v30 = ((char *)(v5)) - v20;
                    v31 = *(uint64_u *)v30;
                    v32 = ((struct s_140050480_35 *)(((char *)(v5)) + v29));
                    if (*(uint32_u *)((v29 == 1 ? 0 : (uint64_t)v32) + 20) < *(uint32_u *)((v31 == 1 ? 0 : v31 + (uint64_t)v30) + 20)) {
                        sub_1440919c0(v5, v30);
                        v29 = *(uint64_u *)v5;
                        v32 = ((struct s_140050480_35 *)(((char *)(v5)) + v29));
                    }
                    v33 = ((char *)(v5)) + v20;
                    v34 = *(uint64_u *)v33;
                    if (*(uint32_u *)((v34 == 1 ? 0 : v34 + (uint64_t)v33) + 20) < *(uint32_u *)((v29 == 1 ? 0 : (uint64_t)v32) + 20)) {
                        sub_1440919c0(v33, v5);
                        v35 = *(uint64_u *)v5;
                        v36 = *(uint64_u *)v30;
                        if (*(uint32_u *)((v35 == 1 ? 0 : v35 + (uint64_t)v5) + 20) < *(uint32_u *)((v36 == 1 ? 0 : v36 + (uint64_t)v30) + 20)) {
                            sub_1440919c0(v5, v30);
                        }
                    }
                    v37 = ((char *)(v3)) + (-v23 << 3);
                    v38 = *(uint64_u *)v37;
                    v39 = ((char *)(v3)) - v24;
                    v40 = *(uint64_u *)v39;
                    v41 = ((struct s_140050480_35 *)(((char *)(v37)) + v38));
                    if (*(uint32_u *)((v38 == 1 ? 0 : (uint64_t)v41) + 20) < *(uint32_u *)((v40 == 1 ? 0 : v40 + (uint64_t)v39) + 20)) {
                        sub_1440919c0(v37, v39);
                        v38 = *(uint64_u *)v37;
                        v41 = ((struct s_140050480_35 *)(((char *)(v37)) + v38));
                    }
                    v42 = *(uint64_u *)v3;
                    if (*(uint32_u *)((v42 == 1 ? 0 : v42 + (uint64_t)v3) + 20) < *(uint32_u *)((v38 == 1 ? 0 : (uint64_t)v41) + 20)) {
                        sub_1440919c0(v3, v37);
                        v43 = *(uint64_u *)v37;
                        v44 = *(uint64_u *)v39;
                        if (*(uint32_u *)((v43 == 1 ? 0 : v43 + (uint64_t)v37) + 20) < *(uint32_u *)((v44 == 1 ? 0 : v44 + (uint64_t)v39) + 20)) {
                            sub_1440919c0(v37, v39);
                        }
                    }
                    v45 = *(uint64_u *)v5;
                    v46 = *(uint64_u *)v17;
                    v47 = ((struct s_140050480_35 *)(((char *)(v5)) + v45));
                    if (*(uint32_u *)((v45 == 1 ? 0 : (uint64_t)v47) + 20) < *(uint32_u *)((v46 == 1 ? 0 : v46 + (uint64_t)v17) + 20)) {
                        sub_1440919c0(v5, v17);
                        v45 = *(uint64_u *)v5;
                        v47 = ((struct s_140050480_35 *)(((char *)(v5)) + v45));
                    }
                    v48 = *(uint64_u *)v37;
                    v11 = local_68;
                    if (*(uint32_u *)((v48 == 1 ? 0 : v48 + (uint64_t)v37) + 20) >= *(uint32_u *)((v45 == 1 ? 0 : (uint64_t)v47) + 20)) goto L_b42;
                    sub_1440919c0(v37, v5);
                    v49 = *(uint64_u *)v5;
                    v13 = *(uint64_u *)v17;
                    v14 = v49 == 1;
                    v15 = ((struct s_140050480_35 *)(((char *)(v5)) + v49));
                    v16 = ((struct s_140050480_35 *)(((char *)(v17)) + v13));
                }
                if (*(uint32_u *)((v14 ? 0 : (uint64_t)v15) + 20) < *(uint32_u *)((v13 == 1 ? 0 : (uint64_t)v16) + 20)) {
                    sub_1440919c0(v5, v17);
                }
            L_b42:
                v50 = a1;
                v51 = a1;
                for (;;) {
                    a2 = ((char *)(v50)) + v4;
                    if ((uint64_t)a2 <= (uint64_t)a1) {
                        v52 = a2;
                        break;
                    }
                    v53 = *(uint64_u *)(((char *)(a2)) - 8);
                    v54 = *(uint64_u *)a2;
                    v55 = v4 + (uint64_t)v51;
                    v50 = ((char *)(v50)) - 8;
                    v51 = ((char *)(v51)) - 8;
                    if (__builtin_expect(!!(*(uint32_u *)((v54 == 1 ? 0 : v55 + v54) + 20) != *(uint32_u *)((v53 == 1 ? 0 : v53 + v55 - 8) + 20)), 1)) {
                        a2 = ((char *)(v50)) + v4 + 8;
                        v52 = ((char *)(v51)) + v4 + 8;
                        break;
                    }
                }
                v56 = ((char *)(v5)) + 8;
                v57 = v56;
                while ((uint64_t)v56 < v11) {
                    v58 = *(uint64_u *)v56;
                    v59 = *(uint64_u *)a2;
                    if (*(uint32_u *)((v59 == 1 ? 0 : v59 + (uint64_t)v52) + 20) != *(uint32_u *)((v58 == 1 ? 0 : (uint64_t)v57 + v58) + 20)) break;
                    v56 = ((char *)(v56)) + 8;
                    v57 = ((char *)(v57)) + 8;
                }
                v60 = v56;
                v61 = a2;
                for (;;) {
                    v62 = v56;
                    while ((uint64_t)v56 < v11) {
                        v63 = *(uint64_u *)a2;
                        v64 = *(uint32_u *)((v63 == 1 ? 0 : v63 + (uint64_t)a2) + 20);
                        v65 = *(uint64_u *)v56;
                        v66 = *(uint32_u *)((v65 == 1 ? 0 : (uint64_t)v62 + v65) + 20);
                        if (v64 < v66) goto continue_b58;
                        if (v64 > v66) break;
                        if (v56 != v60) {
                            sub_1440919c0(v60, v56);
                        }
                        v60 = ((char *)(v60)) + 8;
                    continue_b58:
                        v56 = ((char *)(v56)) + 8;
                        v62 = ((char *)(v62)) + 8;
                    }
                    if ((uint64_t)v61 <= (uint64_t)a1) {
                        v67 = v61;
                    } else {
                        v68 = ((char *)(v61)) - 8;
                        v69 = v68;
                        for (;;) {
                            v70 = *(uint64_u *)v68;
                            v71 = *(uint64_u *)a2;
                            v72 = *(uint32_u *)((v70 == 1 ? 0 : (uint64_t)v69 + v70) + 20);
                            v73 = *(uint32_u *)((v71 == 1 ? 0 : v71 + (uint64_t)a2) + 20);
                            if (v72 < v73) goto continue_b66;
                            v67 = ((char *)(v68)) + 8;
                            if (v73 < v72) break;
                            v74 = ((char *)(a2)) - 8;
                            if (v67 != a2) {
                                sub_1440919c0(v74, v68);
                            }
                            a2 = v74;
                        continue_b66:
                            if ((uint64_t)v68 <= (uint64_t)a1) {
                                v67 = v68;
                                break;
                            }
                            v68 = ((char *)(v68)) - 8;
                            v69 = ((char *)(v69)) - 8;
                        }
                    }
                    if ((uint64_t)v56 == local_68 && v67 == a1) break;
                    if (v67 == a1) {
                        if (v60 != v56) {
                            sub_1440919c0(a2, v60);
                        }
                        v60 = ((char *)(v60)) + 8;
                        sub_1440919c0(a2, v56);
                        v56 = ((char *)(v56)) + 8;
                        v11 = local_68;
                        a2 = ((char *)(a2)) + 8;
                        v61 = a1;
                    } else {
                        v61 = ((char *)(v67)) - 8;
                        if ((uint64_t)v56 == local_68) {
                            v75 = ((char *)(a2)) - 8;
                            if (v67 != a2) {
                                sub_1440919c0(v61, v75);
                            }
                            v60 = ((char *)(v60)) - 8;
                            sub_1440919c0(v75, v60);
                            v11 = local_68;
                            a2 = v75;
                        } else {
                            sub_1440919c0(v56, v61);
                            v56 = ((char *)(v56)) + 8;
                            v11 = local_68;
                        }
                    }
                }
                v76 = *(uint64_u *)&local_60[8];
                a3 = (v76 >> 2) + (v76 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_60[16] - (uint64_t)v60)) {
                    sub_144090f70(v60, ((void *)(local_68)), a3);
                } else {
                    sub_144090f70(a1, a2, a3);
                    a2 = (void *)local_68;
                    a1 = v60;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
                v2 = a2;
            } while (a3 != 0);
        }
        local_68 = (uint64_t)a2;
        v77 = (v1 >> 3) - 1;
        *(uint64_u *)&local_60[8] = v77;
        v78 = v77 >> 1;
        *(ptr_u *)&local_60[16] = ((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8;
        *(ptr_u *)&local_60[24] = ((char *)(a1)) + (v78 << 3);
        v79 = v1 >> 4;
        for (;;) {
            v80 = v79 - 1;
            v81 = (uint64_t)a1 + (v79 << 3) - 8;
            v82 = *(uint64_u *)v81;
            *(uint64_u *)local_60 = v82 == 1 ? v82 : v81 - (uint64_t)local_60 + v82;
            if (v79 > v78) {
                v83 = v80;
            } else {
                v84 = v80;
                do {
                    v85 = v84 << 1;
                    v86 = ((char *)(a1)) + (v84 << 4);
                    v87 = ((char *)(v86)) + 16;
                    v88 = *(uint64_u *)v87;
                    v89 = ((char *)(v86)) + 8;
                    v90 = *(uint64_u *)v89;
                    v91 = v88 == 1 ? 0 : (uint64_t)v87 + v88;
                    if (v90 == 1) {
                        v92 = NULL;
                    } else {
                        v92 = ((struct s_140050480_35 *)(((char *)(v89)) + v90));
                    }
                    if (*(uint32_u *)(v91 + 20) < v92->f0x14_32) {
                        v83 = v85 + 1;
                    } else {
                        v83 = v85 + 2;
                    }
                    sub_1440919a0(((char *)(a1)) + (v84 << 3), ((char *)(a1)) + (v83 << 3));
                    v84 = v83;
                } while (v84 < v78);
            }
            if (((uint8_t)v1 & 8) == 0 && v83 == v78) {
                sub_1440919a0(((void *)(*(uint64_u *)&local_60[24])), ((void *)(*(uint64_u *)&local_60[16])));
                v83 = *(uint64_u *)&local_60[8];
            }
            if (v83 >= v79) {
                for (;;) {
                    v93 = *(uint64_u *)local_60;
                    v94 = (v83 - 1) >> 1;
                    v95 = ((char *)(a1)) + (v94 << 3);
                    v96 = *(uint64_u *)v95;
                    if (*(uint32_u *)((v96 == 1 ? 0 : v96 + (uint64_t)v95) + 20) >= *(uint32_u *)((v93 == 1 ? 0 : (uint64_t)local_60 + v93) + 20)) break;
                    sub_1440919a0(((char *)(a1)) + (v83 << 3), v95);
                    if (v94 < v79) {
                        v83 = v94;
                        break;
                    }
                    v83 = v94;
                }
            }
            sub_1440919a0(((char *)(a1)) + (v83 << 3), local_60);
            if (v79 > 1) {
                v79 = v80;
            } else {
                break;
            }
        }
        v97 = (void *)local_68;
        if ((int64_t)((uint64_t)v97 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            if ((int64_t)((uint64_t)v97 - (uint64_t)a1) < 9) goto continue_b124;
            v98 = ((char *)(v97)) - 8;
            v99 = *(uint64_u *)v98;
            *(uint64_u *)local_60 = v99 == 1 ? v99 : (uint64_t)v97 - (uint64_t)local_60 - 8 + v99;
            sub_1440919a0(v98, a1);
            v100 = (uint64_t)v98 - (uint64_t)a1;
            v101 = (v100 >> 3) - 1;
            v102 = v101 >> 1;
            if (v102 < 1) {
                v103 = 0;
            } else {
                v104 = 0;
                do {
                    v105 = v104 << 1;
                    v106 = ((char *)(a1)) + (v104 << 4);
                    v107 = ((char *)(v106)) + 16;
                    v108 = *(uint64_u *)v107;
                    v109 = ((char *)(v106)) + 8;
                    v110 = *(uint64_u *)v109;
                    v111 = v108 == 1 ? 0 : (uint64_t)v107 + v108;
                    if (v110 == 1) {
                        v112 = NULL;
                    } else {
                        v112 = ((struct s_140050480_35 *)(((char *)(v109)) + v110));
                    }
                    if (*(uint32_u *)(v111 + 20) < v112->f0x14_32) {
                        v103 = v105 + 1;
                    } else {
                        v103 = v105 + 2;
                    }
                    sub_1440919a0(((char *)(a1)) + (v104 << 3), ((char *)(a1)) + (v103 << 3));
                    v104 = v103;
                } while (v104 < v102);
            }
            if (((uint8_t)v100 & 8) == 0 && v103 == v102) {
                sub_1440919a0(((char *)(a1)) + (v102 << 3), ((char *)(a1)) + (v101 << 3));
                v103 = v101;
            }
            if (v103 >= 1) {
                for (;;) {
                    v113 = v103 - 1;
                    v114 = *(uint64_u *)local_60;
                    v115 = v113 >> 1;
                    v116 = ((char *)(a1)) + (v115 << 3);
                    v117 = *(uint64_u *)v116;
                    if (*(uint32_u *)((v117 == 1 ? 0 : v117 + (uint64_t)v116) + 20) >= *(uint32_u *)((v114 == 1 ? 0 : v114 + (uint64_t)local_60) + 20)) break;
                    sub_1440919a0(((char *)(a1)) + (v103 << 3), v116);
                    if (v113 <= 1) {
                        v103 = 0;
                        break;
                    }
                    v103 = v115;
                }
            }
            sub_1440919a0(((char *)(a1)) + (v103 << 3), local_60);
        continue_b124:
            v97 = ((char *)(v97)) - 8;
            if ((int64_t)((uint64_t)v97 - (uint64_t)a1) <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v118 = ((char *)(a1)) + 8;
    if (v118 == a2) {
        return;
    }
    local_68 = (uint64_t)a2;
    v119 = a1;
    v120 = 0xfffffffffffffff8;
    v121 = ((char *)(a1)) - 8;
    do {
        v122 = *(uint64_u *)v118;
        v123 = v122 == 1 ? v122 : (uint64_t)v118 - (uint64_t)local_60 + v122;
        *(uint64_u *)local_60 = v123;
        v124 = *(uint64_u *)a1;
        v125 = *(uint32_u *)((v123 == 1 ? 0 : v123 + (uint64_t)local_60) + 20);
        if (v125 >= *(uint32_u *)((v124 == 1 ? 0 : v124 + (uint64_t)a1) + 20)) {
            v126 = ((char *)(v118)) - 8;
            v127 = *(uint64_u *)v126;
            if (v125 >= *(uint32_u *)((v127 != 1 ? v127 + (uint64_t)v118 - 8 : 0) + 20)) {
                v126 = v118;
                goto continue_b12;
            }
            *(ptr_u *)&local_60[8] = v121;
            for (;;) {
                sub_1440919a0(((char *)(v126)) + 8, v126);
                v128 = *(uint64_u *)local_60;
                v129 = ((char *)(v126)) - 8;
                v130 = *(uint64_u *)v129;
                if (*(uint32_u *)((v128 == 1 ? 0 : v128 + (uint64_t)local_60) + 20) < *(uint32_u *)((v130 == 1 ? 0 : (uint64_t)v121 + v130) + 20)) {
                    v126 = v129;
                    v121 = ((char *)(v121)) - 8;
                } else {
                    break;
                }
            }
            v121 = *(ptr_u *)&local_60[8];
        } else {
            v131 = 0;
            do {
                sub_1440919a0(((char *)(v118)) + v131, ((char *)(v119)) + v131);
                v131 = v131 - 8;
            } while (v120 != v131);
            v126 = a1;
        }
    continue_b12:
        sub_1440919a0(v126, local_60);
        v118 = ((char *)(v118)) + 8;
        v119 = ((char *)(v119)) + 8;
        v120 = v120 - 8;
        v121 = ((char *)(v121)) + 8;
    } while ((uint64_t)v118 != local_68);
    return;
}

void *sub_1440919a0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v1 == 1 ? v1 : (uint64_t)a2 - (uint64_t)a1 + v1;
    return a1;
}

void sub_1440919c0(void *a1, void *a2)
{
    sub_1440919d0(a1, a2); return;
}

void sub_1440919d0(void *a1, void *a2)
{
    sub_1440919e0(a1, a2); return;
}

void sub_1440919e0(void *a1, void *a2)
{
    sub_1440919f0(a1, a2); return;
}

void sub_1440919f0(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    *(uint64_u *)a2 = v2 == 1 ? v2 : (uint64_t)a1 - (uint64_t)a2 + v2;
    *(uint64_u *)a1 = v1 == 1 ? v1 : (uint64_t)a2 - (uint64_t)a1 + v1;
    return;
}
