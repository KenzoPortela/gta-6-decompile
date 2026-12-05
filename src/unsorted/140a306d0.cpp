#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a306d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140062d40.h"
#include "unsorted/140062dd0.h"
#include "unsorted/140062f20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140092750.h"
#include "unsorted/140129050.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401bc740.h"
#include "unsorted/1402023f0.h"
#include "unsorted/140202420.h"
#include "unsorted/1402a3840.h"
#include "unsorted/14030c4c0.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1404b6c80.h"
#include "unsorted/140527c60.h"
#include "unsorted/140865940.h"
#include "unsorted/140865b30.h"
#include "unsorted/140878980.h"
#include "unsorted/140a31230.h"
#include "unsorted/140e61470.h"
#include "unsorted/140e614e0.h"
#include "unsorted/140e61580.h"
#include "unsorted/144817570.h"
#include "unsorted/1448b5c80.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e295e0.h"
#include "unsorted/144e29610.h"
#include "unsorted/144e96700.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144edefa0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3770.h"
#include "unsorted/145145d00.h"
#include "unsorted/14516e4e0.h"
#include "unsorted/145403d10.h"

void sub_140a306d0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2)
{
    sub_140a306e0(a1, a2); return;
}

void sub_140a306e0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2)
{
    uint128_t xmm7;
    struct s_140a306e0_32 *v1;
    struct class_146678840 *v2;
    uint64_t v3, v9, v10, v11, v12, v16, v22, v62, v66, v75, v76, v80, v81, v101, v103, v107, v108;
    struct s_144e28fc0_0 *v4;
    struct s_1402a3840_0 *v5, *v14, *v60, *v65, *v74, *v79, *v91, *v102, *v106;
    uint32_t v6, v8, v18, v19, v23, v25, v27, v29, v31, v32, v35, v36, v37, v38, v39, v41, v42, v44, v45,
        v46, v48, v50, v52, v53, v55, v56, v57, v59, v63, v67, v69, v70, v71, v73, v77, v82, v83, v85,
        v87, v88, v92, v93, v94, v96, v97, v98, v100, v104;
    void *v7, *v43, *v68, *v84, *v95;
    struct s_140a306e0_34 *v13;
    uint128_t v15, v21, v24, v26, v28, v30, v33, v34, v49, v61, v90;
    struct s_140a306e0_35 *v17;
    struct s_140878bb0_1 *v20;
    struct s_144e28fc0_0 *v40;
    uint8_t v47, v58, v72, v86, v99;
    struct s_144e28fc0_0 *v51;
    struct s_140a306e0_33 *v54;
    struct s_144e28fc0_0 *v64;
    struct s_144e28fc0_0 *v78;
    struct s_144e28fc0_0 *v89;
    struct s_144e28fc0_0 *v105;
    struct class_146677d50 *v109;
    uint64_t local_108;
    uint8_t local_f5[21];
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[40];
    uint64_t local_70;

    v1 = (struct s_140a306e0_32 *)a2->f0x0_64;
    v2 = (struct class_146678840 *)sub_140a30f90(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bc00 *)((struct class_14668bc00 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146678840_vtbl *)((void *)&g_146678840));
        v2->f0xe0_64 = 0;
        v2->f0xe8_16 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a2->f0x8_64;
    v4 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v2->f0xe0_64 = v3;
    v5 = (struct s_1402a3840_0 *)v2->f0x40_64;
    *(uint8_t *)local_f5 = 0;
    if (a1->f0x8_32 == 0) {
        local_e0 = 0;
        *(ptr_u *)&local_f5[5] = v4;
        v6 = a1->f0xc_32 & 3;
        if (__builtin_expect(!!(v6 != 2), 0)) {
            if (__builtin_expect(!!(v6 != 1), 1)) {
                v7 = ((char *)((void *)a1)) + 28;
            } else {
                v8 = a1->f0x1c_32;
                v9 = a1->f0x20_32;
                if (__builtin_expect(!!(v8 == 3), 0)) {
                    local_108 = v3;
                    v10 = (uint64_t)&g_149e46070;
                    v11 = 3;
                    v12 = 0;
                    v7 = ((char *)((void *)a1)) + 36;
                } else {
                    v12 = a1->f0x24_32;
                    local_108 = v3;
                    v10 = (uint64_t)&g_149e46070;
                    v11 = v8;
                    v7 = ((char *)((void *)a1)) + 40;
                }
                v13 = (struct s_140a306e0_34 *)((fn_t)*(uint64_u *)&g_149e46088)(v10, v11, v9, v12);
                local_e0 = (uint64_t)v13;
                v14 = (struct s_1402a3840_0 *)v2->f0x40_64;
                local_70 = (uint64_t)sub_1448b5c80;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), v2, 0, &local_70, 8);
                *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
                v15 = *(uint128_u *)local_98;
                v16 = *(uint64_u *)&local_98[16];
                *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_98[24];
                *(uint64_u *)&local_d8[16] = v16;
                *(uint128_u *)local_d8 = v15;
                *(v256_u *)&local_d8[32] = *(v256_u *)(v2->f0x38_64 + 80);
                sub_140878bb0(v14, v13, local_d8);
                sub_140a30ff0(v2);
                sub_140a310b0(v2, v13);
                if (v13 == NULL) {
                    v4 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                } else {
                    v17 = (struct s_140a306e0_35 *)v13->f0x18_64;
                    v18 = v13->f0x10_32;
                    v13->f0x10_32 = v18 - 1;
                    v4 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    if (__builtin_expect(!!(v18 == 1), 0)) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    if (v17 != NULL) {
                        v19 = v17->f0x10_32;
                        v17->f0x10_32 = v19 - 1;
                        if (v19 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    }
                }
            }
        } else {
            sub_140a30fc0(v4, a1->f0x1c_32, &local_e0);
            v20 = (struct s_140878bb0_1 *)local_e0;
            local_70 = (uint64_t)sub_1448b5c80;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), v2, 0, &local_70, 8);
            *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
            v21 = *(uint128_u *)local_98;
            v22 = *(uint64_u *)&local_98[16];
            *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_98[24];
            *(uint64_u *)&local_d8[16] = v22;
            *(uint128_u *)local_d8 = v21;
            *(v256_u *)&local_d8[32] = *(v256_u *)(v2->f0x38_64 + 80);
            sub_140878bb0(v5, v20, local_d8);
            sub_140a30ff0(v2);
            sub_140a310b0(v2, v20);
            v7 = ((char *)((void *)a1)) + 32;
        }
        v23 = (a1->f0xc_32 >> 2) & 3;
        if (__builtin_expect(!!(v23 != 2), 0)) {
            if (v23 == 1) {
                v24 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
                sub_1402a3840(v5, v24, 1, 0);
            }
        } else {
            v25 = *(uint32_u *)v7;
            *(uint32_u *)local_d8 = 0;
            sub_145146ab0(v4, v25, local_d8);
            v26 = *(uint32_u *)local_d8;
            v7 = ((char *)(v7)) + 4;
            sub_1402a3840(v5, v26, 1, 0);
        }
        v27 = (a1->f0xc_32 >> 4) & 3;
        if (__builtin_expect(!!(v27 != 2), 0)) {
            if (v27 == 1) {
                v28 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
                sub_14516e4e0(v5, v28);
            }
        } else {
            v29 = *(uint32_u *)v7;
            *(uint32_u *)local_d8 = 0x3f800000;
            sub_145146ab0(v4, v29, local_d8);
            v30 = *(uint32_u *)local_d8;
            v7 = ((char *)(v7)) + 4;
            sub_14516e4e0(v5, v30);
        }
        *(ptr_u *)&local_98[32] = a2;
        v31 = (a1->f0xc_32 >> 6) & 3;
        if (v31 != 1) {
            if (v31 == 2) {
                v32 = *(uint32_u *)v7;
                *(uint32_u *)local_d8 = 0;
                sub_145146ab0(v4, v32, local_d8);
                v33 = *(uint32_u *)local_d8;
                v7 = ((char *)(v7)) + 4;
                sub_140a30f80(v5, v33);
            }
        } else {
            v34 = *(uint32_u *)v7;
            v7 = ((char *)(v7)) + 4;
            sub_140a30f80(v5, v34);
        }
        v35 = a1->f0xc_32;
        v36 = (v35 >> 8) & 3;
        if (__builtin_expect(!!(v36 != 1), 0)) {
            if (v36 == 2) {
                sub_144e295e0(v4, *(uint32_u *)v7, local_f5);
                v7 = ((char *)(v7)) + 4;
            }
        } else {
            *(uint8_t *)local_f5 = *(uint32_u *)v7 != 0;
            v7 = ((char *)(v7)) + 4;
        }
        v37 = (v35 >> 10) & 3;
        if (v37 == 2) {
            sub_144e29610(v4, *(uint32_u *)v7, local_d8);
            v7 = ((char *)(v7)) + 4;
        } else if (v37 == 1) {
            v7 = ((char *)(v7)) + 4;
        }
        v38 = (v35 >> 12) & 3;
        if (v38 != 1) {
            if (v38 == 2) {
                v39 = *(uint32_u *)v7;
                v40 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                *(uint8_t *)local_d8 = 0;
                sub_144e295e0(v40, v39, local_d8);
                v2->f0xd8_8 = *(uint8_t *)local_d8;
                v7 = ((char *)(v7)) + 4;
            }
        } else {
            v2->f0xd8_8 = *(uint32_u *)v7 != 0;
            v7 = ((char *)(v7)) + 4;
        }
        v41 = *(uint32_u *)v7;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            v42 = *(uint32_u *)(((char *)(v7)) + 4);
            v43 = ((char *)(v7)) + 8;
            v44 = 0;
            v45 = v41;
            do {
                v46 = *(uint32_u *)v43;
                v47 = (uint8_t)v44 & 0x1f;
                v48 = lshr32(shl32(3, v47) & v42, v47);
                if (__builtin_expect(!!(v48 != 2), 0)) {
                    if (v48 != 1) {
                        v43 = ((char *)(v43)) + 4;
                        goto continue_b38;
                    }
                    v49 = *(uint32_u *)(((char *)(v43)) + 4);
                    v43 = ((char *)(v43)) + 8;
                } else {
                    v50 = *(uint32_u *)(((char *)(v43)) + 4);
                    v51 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    *(uint32_u *)local_d8 = 0;
                    sub_145146ab0(v51, v50, local_d8);
                    v49 = *(uint32_u *)local_d8;
                    v43 = ((char *)(v43)) + 8;
                }
                sub_145403d10(((struct class_14667eea0 *)(v2->f0x40_64)), v46, v49);
            continue_b38:
                v44 = v44 + 2;
                v45 = v45 - 1;
            } while (v45 != 0);
        } else {
            v43 = ((char *)(v7)) + 4;
        }
        v52 = *(uint32_u *)v43;
        if (v52 != 0) {
            v53 = *(uint32_u *)(((char *)(v43)) + 4);
            v54 = ((struct s_140070be0_0 *)(((char *)(v43)) + 8));
            v55 = 0;
            v56 = v52;
            for (;;) {
                v57 = v54->f0x0_32;
                v58 = (uint8_t)v55 & 0x1f;
                v59 = lshr32(shl32(3, v58) & v53, v58);
                if (v59 != 2) {
                    if (v59 != 1) {
                        v54 = ((struct s_140070be0_0 *)(((char *)((void *)v54)) + 4));
                    } else {
                        v60 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        v61 = v_shuffle32x4(v_shuffle32x4(xmm7, (uint128_t)v54->f0x4_32, 4, 5, 2, 3), (uint128_t)v54->f0x8_64, 0, 3, 4, 5);
                        xmm7 = v_shuffle32x4(v61, v61, 0, 2, 7, 5);
                        *(uint128_t *)local_d8 = xmm7;
                        v62 = (uint64_t)local_d8;
                        v54 = ((struct s_140070be0_0 *)(((char *)((void *)v54)) + 16));
                        sub_140e614e0(v60, v57, ((void *)(v62)));
                    }
                } else {
                    v63 = v54->f0x4_32;
                    v64 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    *(uint128_t *)local_98 = 0;
                    sub_1402023f0(v64, v63, local_98);
                    v65 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    v66 = (uint64_t)local_d8;
                    v54 = ((struct s_140070be0_0 *)(((char *)((void *)v54)) + 8));
                    sub_140e614e0(v65, v57, ((void *)(v66)));
                }
                if (v56 == 1) break;
                v55 = v55 + 2;
                v56 = v56 - 1;
            }
        } else {
            v54 = ((struct s_140070be0_0 *)(((char *)(v43)) + 4));
        }
        v67 = v54->f0x0_32;
        if (__builtin_expect(!!(v67 != 0), 0)) {
            *(uint32_u *)&local_f5[1] = v54->f0x4_32;
            v68 = ((char *)((void *)v54)) + 8;
            v69 = 0;
            v70 = v67;
            for (;;) {
                v71 = *(uint32_u *)v68;
                v72 = (uint8_t)v69 & 0x1f;
                v73 = lshr32(shl32(3, v72) & *(uint32_u *)&local_f5[1], v72);
                if (v73 != 2) {
                    if (v73 != 1) {
                        v68 = ((char *)(v68)) + 4;
                    } else {
                        v74 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        *(uint128_t *)local_d8 = *(uint128_u *)(((char *)(v68)) + 4);
                        v75 = v71;
                        v76 = (uint64_t)local_d8;
                        v68 = ((char *)(v68)) + 20;
                        sub_140e61580(v74, v75, ((struct s_14007c4d0_32 *)(v76)));
                    }
                } else {
                    v77 = *(uint32_u *)(((char *)(v68)) + 4);
                    v78 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    *(uint128_t *)local_98 = 0;
                    sub_145147b30(v78, v77, local_98);
                    v79 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    v80 = v71;
                    v81 = (uint64_t)local_d8;
                    v68 = ((char *)(v68)) + 8;
                    sub_140e61580(v79, v80, ((struct s_14007c4d0_32 *)(v81)));
                }
                if (v70 == 1) break;
                v69 = v69 + 2;
                v70 = v70 - 1;
            }
        } else {
            v68 = ((char *)((void *)v54)) + 4;
        }
        v82 = *(uint32_u *)v68;
        if (v82 != 0) {
            v83 = *(uint32_u *)(((char *)(v68)) + 4);
            *(uint32_u *)&local_f5[13] = v82;
            v84 = ((char *)(v68)) + 8;
            v85 = 0;
            do {
                *(uint32_u *)&local_f5[1] = *(uint32_u *)v84;
                v86 = (uint8_t)v85 & 0x1f;
                v87 = lshr32(shl32(3, v86) & v83, v86);
                if (v87 == 2) {
                    v88 = *(uint32_u *)(((char *)(v84)) + 4);
                    v89 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
                    sub_140202420(v89, v88, local_98);
                    v90 = *(uint128_t *)local_98;
                    v84 = ((char *)(v84)) + 8;
                } else {
                    if (v87 != 1) {
                        v84 = ((char *)(v84)) + 4;
                        goto continue_b82;
                    }
                    v90 = *(uint128_u *)(((char *)(v84)) + 4);
                    v84 = ((char *)(v84)) + 20;
                }
                v91 = (struct s_1402a3840_0 *)v2->f0x40_64;
                v92 = *(uint32_u *)&local_f5[1];
                *(uint128_t *)local_d8 = v90;
                sub_144817570(v91, v92, local_d8);
            continue_b82:
                v93 = *(uint32_u *)&local_f5[13];
                *(uint32_u *)&local_f5[13] = v93 - 1;
                v85 = v85 + 2;
            } while (v93 != 1);
        } else {
            v84 = ((char *)(v68)) + 4;
        }
        v94 = *(uint32_u *)v84;
        if (v94 != 0) {
            *(uint32_u *)&local_f5[1] = *(uint32_u *)(((char *)(v84)) + 4);
            v95 = ((char *)(v84)) + 8;
            v96 = 0;
            v97 = v94;
            for (;;) {
                v98 = *(uint32_u *)v95;
                *(uint32_u *)&local_f5[13] = v96;
                *(uint32_u *)&local_f5[17] = v98;
                v99 = (uint8_t)v96 & 0x1f;
                v100 = lshr32(shl32(3, v99) & *(uint32_u *)&local_f5[1], v99);
                if (v100 != 2) {
                    v101 = *(uint32_u *)&local_f5[17];
                    if (v100 != 1) {
                        v95 = ((char *)(v95)) + 4;
                    } else {
                        v102 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        v103 = *(uint32_u *)(((char *)(v95)) + 4);
                        v95 = ((char *)(v95)) + 8;
                        sub_140e61470(v102, v101, v103);
                    }
                } else {
                    v104 = *(uint32_u *)(((char *)(v95)) + 4);
                    v105 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    *(uint32_u *)local_d8 = 0;
                    sub_144e29610(v105, v104, local_d8);
                    v106 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    v107 = *(uint32_u *)&local_f5[17];
                    v108 = *(uint32_u *)local_d8;
                    v95 = ((char *)(v95)) + 8;
                    sub_140e61470(v106, v107, v108);
                }
                v96 = *(uint32_u *)&local_f5[13] + 2;
                if (v97 == 1) break;
                v97 = v97 - 1;
            }
        }
        sub_140a30fa0(v2, (v52 | v41 | v67 | v82 | v94) == 0);
        if ((*(uint8_t *)local_f5 & 1) != 0) {
            return;
        }
        a2 = ((struct s_140a306e0_1 *)(*(ptr_u *)&local_98[32]));
    }
    v109 = (struct class_146677d50 *)sub_1401379f0(72);
    ((struct class_14668b200 *)((struct class_14668b200 *)v109))->ctor();
    v109->vt = ((struct class_146677d50_vtbl *)((void *)&g_146677d50));
    v109->f0x28_8 = 0;
    v109->f0x20_64 = a2->f0x8_64;
    sub_144ea3190(((struct class_146675d60 *)(v109)), ((struct class_146676680 *)(v2)));
    return;
}

void sub_140a30f80(struct s_140a30f80_0 *a1, float a2)
{
    a1->f0x1ac_32 = as_u32(a2);
    return;
}

uint64_t sub_140a30f90(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 240);
}

void sub_140a30fa0(struct class_146678840 *a1, uint8_t a2)
{
    a1->f0x8_16 = ((uint32_t)a2 << 6) | (a1->f0x8_32 & 0xffffffbf);
    sub_140a30ff0(a1); return;
}

void sub_140a30fc0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140a30fc0_32 *v1;

    v1 = (struct s_140a30fc0_32 *)sub_144e28fc0(a1, a2, 27);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

void sub_140a30ff0(struct s_140a30ff0_0 *a1)
{
    uint16_t v1;
    struct s_140a30ff0_33 *v2;
    struct s_140a30ff0_34 *v3, *v4;
    struct class_146675980 *v5;
    uint8_t local_28[12];
    uint64_t local_18;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) == 0), 0)) {
        v2 = (struct s_140a30ff0_33 *)a1->f0x40_64;
        if (v2->f0x18_64 == 0 || v2->f0x28_64 == 0) {
            if (__builtin_expect(!!((int8_t)v1 >= 0), 1)) {
                return;
            }
            a1->f0x8_16 = (uint32_t)v1 & 0xff3f;
            *(ptr_u *)local_28 = &local_18;
            local_18 = (uint64_t)a1;
            *(uint32_u *)&local_28[8] = 0x10012;
            v3 = (struct s_140a30ff0_34 *)a1->f0x30_64;
            if (v3 == NULL) {
                return;
            }
            do {
                v4 = (struct s_140a30ff0_34 *)v3->f0x10_64;
                VCALL(v3, 2)(v3, local_28);
                v3 = v4;
            } while (v3 != NULL);
            return;
        }
    }
    if ((int8_t)v1 < 0) {
        return;
    }
    a1->f0x8_16 = v1 | 0x80;
    v5 = (struct class_146675980 *)sub_1401379f0(48);
    ((struct class_146675980 *)(v5))->ctor();
    sub_1404b6d70(((struct class_146675860 *)(v5)), ((struct class_14633ce90 *)(a1->f0xe0_64)), ((void *)(*(uint64_u *)(a1->f0x38_64 + 144))));
    sub_144ea3190(((struct class_146675d60 *)(v5)), ((struct class_146676680 *)(a1))); return;
}

void sub_140a310b0(struct s_140a310b0_0 *a1, struct s_140a310b0_1 *a2)
{
    struct s_140a310b0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_140a310b0_33 *v4;
    uint16_t local_1c;
    uint64_t local_18;

    a1->f0xe8_16 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140a310b0_32 *)a2->f0x20_64;
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (struct s_140a310b0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v5 = (v3 << 3) + (v3 << 6);
    while (v4->f0x40_32 != 0x2672fbd4) {
        if (v5 == 72) {
            return;
        }
        v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    }
    sub_140092750(&local_18, sub_144d9e2f0(v4, 0x2672fbd4));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), &local_1c, 0);
    a1->f0xe8_16 = local_1c;
    return;
}

struct class_14668bc00 *class_14668bc00::ctor_2(void *a2)
{
    void *v1;
    struct s_140a31150_32 *v2, *v3;
    uint32_t v4;

    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 13, 2);
    v1 = ((char *)((void *)this)) + 88;
    this->vt = ((struct class_14668bc00_vtbl *)((void *)&g_14668bc00));
    this->f0x40_64 = 0;
    sub_1405283a0(((struct s_1405283a0_0 *)(((char *)((void *)this)) + 72)), v1, 16);
    this->f0xd8_16 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    v2 = (struct s_140a31150_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fe6510)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a31150_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 448, 16);
        if (v2 == NULL) {
            v3 = (struct s_140a31150_32 *)this->f0x40_64;
            if (v3 == NULL) {
                return this;
            }
            v2 = NULL;
            goto L_b8;
        }
    }
    ((struct class_14667eea0 *)((struct class_14667eea0 *)v2))->ctor();
    if (__builtin_expect(!!(this->f0x40_64 == (uint64_t)v2), 1)) {
        return this;
    }
    v2->f0x10_32 = v2->f0x10_32 + 1;
    v3 = (struct s_140a31150_32 *)this->f0x40_64;
    if (v3 == NULL) {
        this->f0x40_64 = (uint64_t)v2;
        return this;
    }
L_b8:
    v4 = v3->f0x10_32;
    v3->f0x10_32 = v4 - 1;
    if (v4 != 1) {
        this->f0x40_64 = (uint64_t)v2;
        return this;
    }
    VCALL(v3, 0)(v3, 1);
    this->f0x40_64 = (uint64_t)v2;
    return this;
}
