#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_140bd27e0(void *a1, struct s_140bd27e0_1 *a2)
{
    uint32_t v1;
    struct s_140bd27e0_32 *v2;
    uint64_t v3, v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140bd27e0_32 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0xffffffff;
    }
    v3 = sub_1450e1d70(v2, a1);
    if (__builtin_expect(!!((uint32_t)v3 != -1), 1)) {
        if ((uint32_t)sub_140bd2870(v2->f0x8_64, (uint32_t)v3) == -1) {
            v4 = sub_140566f90((uint32_t)v3, a2, 0, 1, 0);
            return v4;
        }
        return sub_140bd28d0(a1, v1);
    }
    return 0xffffffff;
}

int32_t sub_140bd2870(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1451edeb0(a1, a2) != 0) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            v2 = sub_1450e1670(v1, a2, 13);
            if ((uint8_t)sub_14092e5c0(a1, (uint32_t)v2) != 0) {
                return sub_140bd2920(sub_144db62a0(a1), a2);
            }
        }
    }
    return 0xffffffff;
}

int32_t sub_140bd28d0(void *a1, uint32_t a2)
{
    struct s_140bd28d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140bd28d0_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = sub_1450e1d70(v1, a1);
        if ((uint32_t)v2 != -1) {
            return sub_140bd2e20(v1->f0x8_64, v1->f0xf40_32, (uint32_t)v2);
        }
    }
    return 0xffffffff;
}

int32_t sub_140bd2920(struct s_140bd2920_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v8, v10;
    struct s_140bd2920_32 *v2;
    uint32_t v3, v9, v11, v12;
    int32_t v5;
    uint8_t v6;

    v1 = sub_1451ede30(a1, a2);
    v2 = (struct s_140bd2920_32 *)a1->f0x0_64;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x30_64;
    v5 = (uint32_t)sub_14047d310(v3, v4, (uint32_t)v1);
    if (v5 < 1) {
        return 0xffffffff;
    }
    v6 = a1->f0x83d_8;
    v7 = 0;
    do {
        v8 = sub_14078ce60(v3, v4, (uint32_t)v1, v7);
        if (v6 == 0) goto continue_140bd29c1;
        v9 = 0;
        do {
            if (a2 == v9) goto continue_b6;
            v10 = sub_1451ede30(a1, v9);
            if (sub_145305190(v3, v4, (uint32_t)v10) == v8) {
                return v9;
            }
        continue_b6:
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < v6);
    continue_140bd29c1:
        v12 = (uint32_t)v7 + 1;
        v7 = v12;
    } while (v12 != (uint32_t)v5);
    return 0xffffffff;
}

int8_t sub_140bd29f0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, struct s_140bd29f0_2 *a3)
{
    uint32_t v1, v4, v10, v19, v20, v21, v25, v28, v34, v42, v43, v44, v47, v50, v56, v64, v65, v66, v69,
        v72, v78, v86, v87, v88, v91, v94, v99, v106, v107, v108;
    struct s_140bd29f0_32 *v2;
    struct s_140bd29f0_33 *v3, *v5, *v11, *v12, *v14, *v22, *v23, *v24;
    void *v6, *v7, *v15, *v16, *v30, *v31, *v38, *v39, *v52, *v53, *v60, *v61, *v74, *v75, *v82, *v83,
        *v95, *v96, *v102, *v103;
    uint64_t v8, v9, v17, v18, v32, v33, v40, v41, v54, v55, v62, v63, v76, v77, v84, v85, v97, v98, v104,
        v105;
    uint32_t v13, v36, v58, v80, v101;
    struct s_140bd29f0_34 *v26;
    struct s_140bd29f0_35 *v27, *v29, *v35, *v37, *v45, *v46;
    struct s_140bd29f0_36 *v48;
    struct s_140bd29f0_37 *v49, *v51, *v57, *v59, *v67, *v68;
    struct s_140bd29f0_38 *v70;
    struct s_140bd29f0_39 *v71, *v73, *v79, *v81, *v89, *v90;
    struct s_140bd29f0_40 *v92;
    struct s_140bd29f0_41 *v93, *v100;
    uint8_t local_40[40];

    sub_140217560(local_40, a1, a2, 0);
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14908f808;
        if (v2 == NULL) {
            v3 = NULL;
            *(ptr_u *)local_40 = v3;
        } else {
            if (__builtin_expect(!!(v2->f0x20_8 != 1 || v2->f0x21_8 == 1), 1)) {
                v4 = v2->f0x14_32;
                if (v4 == 0) {
                    v5 = NULL;
                    *(ptr_u *)local_40 = v5;
                    goto L_b21;
                }
                v6 = (void *)v2->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v4 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v6 + v9);
                    v11 = v7 + v10;
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v1) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v12 = NULL;
                        *(ptr_u *)local_40 = v12;
                        goto L_b21;
                    }
                }
            } else {
                v13 = v2->f0x14_32 - 1;
                if (v13 < 0) {
                    v14 = NULL;
                    *(ptr_u *)local_40 = v14;
                    goto L_b21;
                }
                v15 = (void *)v2->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v13;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                    v11 = v16 + v20;
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v11 : (uint64_t)v20) + 32);
                    if (v21 == v1) break;
                    if (v21 > v1) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) {
                        v22 = NULL;
                        *(ptr_u *)local_40 = v22;
                        goto L_b21;
                    }
                }
            }
            if (v11 == NULL) {
                v23 = NULL;
                *(ptr_u *)local_40 = v23;
            } else {
                v24 = v11->f0x19_8 != 0 ? v11 : NULL;
                *(ptr_u *)local_40 = v24;
            }
        }
    }
L_b21:
    v25 = a3->f0x14_32;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14908f810;
        if (v26 == NULL) {
            v27 = NULL;
            *(ptr_u *)&local_40[8] = v27;
        } else {
            if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
                v28 = v26->f0x14_32;
                if (v28 == 0) {
                    v29 = NULL;
                    goto L_b41;
                }
                v30 = (void *)v26->f0x18_64;
                v31 = *(ptr_u *)&g_14ab83ec0;
                v32 = (uint64_t)v28 << 2;
                v33 = 0;
                for (;;) {
                    v34 = *(uint32_u *)(v30 + v33);
                    v35 = v31 + v34;
                    if (*(uint32_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) == v25) break;
                    v33 = v33 + 4;
                    if (v32 == v33) {
                        v29 = NULL;
                        goto L_b41;
                    }
                }
            } else {
                v36 = v26->f0x14_32 - 1;
                if (v36 < 0) {
                    v37 = NULL;
                    *(ptr_u *)&local_40[8] = v37;
                    goto L_b42;
                }
                v38 = (void *)v26->f0x18_64;
                v39 = *(ptr_u *)&g_14ab83ec0;
                v40 = 0;
                v41 = (uint32_t)v36;
                for (;;) {
                    v42 = (uint32_t)(v40 + v41) >> 1;
                    v43 = *(uint32_u *)(v38 + ((uint64_t)v42 << 2));
                    v35 = v39 + v43;
                    v44 = *(uint32_u *)((v43 != 0 ? (uint64_t)v35 : (uint64_t)v43) + 32);
                    if (v44 == v25) break;
                    if (v44 > v25) {
                        v41 = v42 - 1;
                    } else {
                        v40 = v42 + 1;
                    }
                    if ((int32_t)v40 > (int32_t)v41) {
                        v45 = NULL;
                        *(ptr_u *)&local_40[8] = v45;
                        goto L_b42;
                    }
                }
            }
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                v46 = v35->f0x19_8 != 0 ? v35 : NULL;
                *(ptr_u *)&local_40[8] = v46;
                goto L_b42;
            }
            v29 = NULL;
        L_b41:
            *(ptr_u *)&local_40[8] = v29;
        }
    }
L_b42:
    v47 = a3->f0x18_32;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_14908f818;
        if (v48 == NULL) {
            v49 = NULL;
            *(ptr_u *)&local_40[16] = v49;
        } else {
            if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
                v50 = v48->f0x14_32;
                if (v50 == 0) {
                    v51 = NULL;
                    goto L_b62;
                }
                v52 = (void *)v48->f0x18_64;
                v53 = *(ptr_u *)&g_14ab83ec0;
                v54 = (uint64_t)v50 << 2;
                v55 = 0;
                for (;;) {
                    v56 = *(uint32_u *)(v52 + v55);
                    v57 = v53 + v56;
                    if (*(uint32_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v47) break;
                    v55 = v55 + 4;
                    if (v54 == v55) {
                        v51 = NULL;
                        goto L_b62;
                    }
                }
            } else {
                v58 = v48->f0x14_32 - 1;
                if (v58 < 0) {
                    v59 = NULL;
                    *(ptr_u *)&local_40[16] = v59;
                    goto L_b63;
                }
                v60 = (void *)v48->f0x18_64;
                v61 = *(ptr_u *)&g_14ab83ec0;
                v62 = 0;
                v63 = (uint32_t)v58;
                for (;;) {
                    v64 = (uint32_t)(v62 + v63) >> 1;
                    v65 = *(uint32_u *)(v60 + ((uint64_t)v64 << 2));
                    v57 = v61 + v65;
                    v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v57 : (uint64_t)v65) + 32);
                    if (v66 == v47) break;
                    if (v66 > v47) {
                        v63 = v64 - 1;
                    } else {
                        v62 = v64 + 1;
                    }
                    if ((int32_t)v62 > (int32_t)v63) {
                        v67 = NULL;
                        *(ptr_u *)&local_40[16] = v67;
                        goto L_b63;
                    }
                }
            }
            if (__builtin_expect(!!(v57 != NULL), 0)) {
                v68 = v57->f0x19_8 != 0 ? v57 : NULL;
                *(ptr_u *)&local_40[16] = v68;
                goto L_b63;
            }
            v51 = NULL;
        L_b62:
            *(ptr_u *)&local_40[16] = v51;
        }
    }
L_b63:
    v69 = a3->f0x1c_32;
    if (v69 != 0) {
        v70 = *(ptr_u *)&g_14908f820;
        if (v70 == NULL) {
            v71 = NULL;
            *(ptr_u *)&local_40[24] = v71;
        } else {
            if (v70->f0x20_8 != 1 || v70->f0x21_8 == 1) {
                v72 = v70->f0x14_32;
                if (v72 == 0) {
                    v73 = NULL;
                    goto L_b83;
                }
                v74 = (void *)v70->f0x18_64;
                v75 = *(ptr_u *)&g_14ab83ec0;
                v76 = (uint64_t)v72 << 2;
                v77 = 0;
                for (;;) {
                    v78 = *(uint32_u *)(v74 + v77);
                    v79 = v75 + v78;
                    if (*(uint32_u *)((v78 != 0 ? (uint64_t)v79 : (uint64_t)v78) + 32) == v69) break;
                    v77 = v77 + 4;
                    if (v76 == v77) {
                        v73 = NULL;
                        goto L_b83;
                    }
                }
            } else {
                v80 = v70->f0x14_32 - 1;
                if (v80 < 0) {
                    v81 = NULL;
                    *(ptr_u *)&local_40[24] = v81;
                    goto L_b84;
                }
                v82 = (void *)v70->f0x18_64;
                v83 = *(ptr_u *)&g_14ab83ec0;
                v84 = 0;
                v85 = (uint32_t)v80;
                for (;;) {
                    v86 = (uint32_t)(v84 + v85) >> 1;
                    v87 = *(uint32_u *)(v82 + ((uint64_t)v86 << 2));
                    v79 = v83 + v87;
                    v88 = *(uint32_u *)((v87 != 0 ? (uint64_t)v79 : (uint64_t)v87) + 32);
                    if (v88 == v69) break;
                    if (v88 > v69) {
                        v85 = v86 - 1;
                    } else {
                        v84 = v86 + 1;
                    }
                    if ((int32_t)v84 > (int32_t)v85) {
                        v89 = NULL;
                        *(ptr_u *)&local_40[24] = v89;
                        goto L_b84;
                    }
                }
            }
            if (__builtin_expect(!!(v79 != NULL), 0)) {
                v90 = v79->f0x19_8 != 0 ? v79 : NULL;
                *(ptr_u *)&local_40[24] = v90;
                goto L_b84;
            }
            v73 = NULL;
        L_b83:
            *(ptr_u *)&local_40[24] = v73;
        }
    }
L_b84:
    v91 = a3->f0x20_32;
    if (v91 == 0) {
        return sub_140217460(local_40, (void *)a3 + 8);
    }
    v92 = *(ptr_u *)&g_149fefb08;
    if (v92 == NULL) {
        v93 = NULL;
    } else {
        if (v92->f0x20_8 != 1 || v92->f0x21_8 == 1) {
            v94 = v92->f0x14_32;
            if (v94 == 0) {
                v93 = NULL;
                goto L_b104;
            }
            v95 = (void *)v92->f0x18_64;
            v96 = *(ptr_u *)&g_14ab83ec0;
            v97 = (uint64_t)v94 << 2;
            v98 = 0;
            for (;;) {
                v99 = *(uint32_u *)(v95 + v98);
                v100 = v96 + v99;
                if (*(uint32_u *)((v99 != 0 ? (uint64_t)v100 : (uint64_t)v99) + 32) == v91) break;
                v98 = v98 + 4;
                if (v97 == v98) {
                    v93 = NULL;
                    goto L_b104;
                }
            }
        } else {
            v101 = v92->f0x14_32 - 1;
            if (v101 < 0) {
                v93 = NULL;
                goto L_b104;
            }
            v102 = (void *)v92->f0x18_64;
            v103 = *(ptr_u *)&g_14ab83ec0;
            v104 = 0;
            v105 = (uint32_t)v101;
            for (;;) {
                v106 = (uint32_t)(v104 + v105) >> 1;
                v107 = *(uint32_u *)(v102 + ((uint64_t)v106 << 2));
                v100 = v103 + v107;
                v108 = *(uint32_u *)((v107 != 0 ? (uint64_t)v100 : (uint64_t)v107) + 32);
                if (v108 == v91) break;
                if (v108 > v91) {
                    v105 = v106 - 1;
                } else {
                    v104 = v106 + 1;
                }
                if ((int32_t)v104 > (int32_t)v105) {
                    v93 = NULL;
                    goto L_b104;
                }
            }
        }
        if (__builtin_expect(!!(v100 == NULL), 1)) {
            v93 = NULL;
        } else {
            v93 = v100->f0x19_8 != 0 ? v100 : NULL;
        }
    }
L_b104:
    *(ptr_u *)&local_40[32] = v93;
    return sub_140217460(local_40, (void *)a3 + 8);
}

int32_t sub_140bd2e20(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140bd2920_0 *v1;
    void *v2;
    uint32_t v3, v6, v7, v8;
    struct s_140bd2e20_32 *v4;
    int32_t v5;

    v1 = (struct s_140bd2920_0 *)sub_144db62a0(a1);
    if ((uint32_t)sub_140bd2f00(a1, a2) == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = 0;
    for (;;) {
        v4 = (struct s_140bd2e20_32 *)sub_1450e1790(v2, v3);
        if (__builtin_expect(!!(v4->f0x2c_32 != 0), 0)) {
            if ((uint32_t)sub_1450e1670(v2, a3, 13) == v3) goto continue_b5;
            v5 = v4->f0x28_32;
            if (v5 < 1) goto continue_b5;
            v6 = 0;
            for (;;) {
                if ((uint32_t)sub_140bd2920(v1, v6) == a3) {
                    return v3;
                }
                v7 = v6 + 1;
                if ((uint32_t)v5 == v7) break;
                v6 = v7;
            }
        } else {
            if ((uint32_t)sub_1450e1760(v4, 1, 0xffffffff) == a3) {
                return v3;
            }
            if ((uint32_t)sub_1450e1760(v4, 2, 0xffffffff) == a3) {
                return v3;
            }
        }
    continue_b5:
        v8 = v3 + 1;
        if (v8 < (uint32_t)sub_140bd2f00(a1, a2)) {
            v3 = v8;
        } else {
            break;
        }
    }
    return 0xffffffff;
}
