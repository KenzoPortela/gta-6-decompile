#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141565380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/physics/physics_143e08760.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_141565380(struct s_141565380_0 *a1)
{
    struct s_141565380_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_141565460_1 *v3;
    struct s_141565460_0 *v6;
    uint64_t local_10;

    v1 = (struct s_141565380_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141565460_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141565380_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_141565460_1 *)local_10;
        }
    }
    v6 = (struct s_141565460_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_141565460_0 *)local_10;
        }
    }
    v9 = sub_141565460(v6, v3);
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_141565460(struct s_141565460_0 *a1, struct s_141565460_1 *a2)
{
    struct s_141565460_32 *v1, *v16;
    uint32_t v2, v4, v7, v25, v26, v34, v35, v54, v55, v57, v76;
    struct s_141565460_33 *v3, *v10, *v37, *v53, *v59, *v75;
    struct s_141565460_34 *v5, *v11, *v15, *v39, *v42, *v46, *v61, *v64, *v68;
    void *v6, *v21, *v43, *v50, *v56, *v65, *v72;
    bool v8;
    uint64_t v9, v12, v13, v14, v17, v18, v19, v20, v22, v28, v29, v31, v32, v33, v38, v40, v41, v45,
        v49, v51, v52, v60, v62, v63, v67, v71, v73, v74;
    struct s_141565460_35 *v23;
    struct s_141565460_36 *v24;
    struct s_141565460_37 *v27;
    struct s_140aeb590_16 *v30, *v36, *v44, *v47, *v48, *v58, *v66, *v69, *v70;
    uint8_t local_58[24];

    if (a2 == NULL) {
        return (uint64_t)a1;
    }
    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    v1 = (struct s_141565460_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
    } else {
        v2 = 1;
    }
    v3 = (struct s_141565460_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
    } else {
        v4 = 1;
    }
    v5 = (void *)a1 + 8;
    v6 = (void *)a2 + 8;
    v7 = v4 - v2;
    v8 = (int32_t)v7 < 0;
    if (v4 < v2 || v8) {
        return (uint64_t)a1;
    }
    v9 = v7;
    for (;;) {
        v10 = (struct s_141565460_33 *)a1->f0x10_64;
        if (v10 != NULL) {
            v11 = *(ptr_u *)((void *)v10 + v10->f0x10_32 * (uint32_t)v9 + 40);
            v12 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_58 = v11;
            if (((v12 + 0x1fffff >= (uint64_t)v11) & (v12 <= (uint64_t)v11)) == 1) {
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)local_58 - v13;
                if (((v14 > 0xffffff) | ((uint64_t)local_58 < v13)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                    v11 = *(ptr_u *)local_58;
                }
            }
            v15 = (struct s_141565460_34 *)(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 + 8);
        } else {
            v15 = v5;
        }
        v16 = (struct s_141565460_32 *)a2->f0x10_64;
        if (v16 != NULL) {
            v17 = v16->f0x28_64;
            v18 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_58 = v17;
            if (((v18 + 0x1fffff >= v17) & (v18 <= v17)) == 1) {
                v19 = *(uint64_u *)&g_14abce1e8;
                v20 = (uint64_t)local_58 - v19;
                if (((v20 > 0xffffff) | ((uint64_t)local_58 < v19)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
                    v17 = *(uint64_u *)local_58;
                }
            }
            v21 = (void *)(v17 == 0 ? v17 : v17 + 8);
        } else {
            v21 = v6;
        }
        if (v15->f0x10_32 != *(uint32_u *)(v21 + 16) || v15->f0x14_32 != *(uint32_u *)(v21 + 20)) goto continue_b12;
        if (*(uint128_u *)(v21 + 24) != *(uint128_u *)((void *)v15 + 24)) goto continue_b12;
        if (v2 >= 2) {
            *(ptr_u *)&local_58[8] = a2;
            v22 = 1;
            for (;;) {
                *(uint64_u *)&local_58[16] = sub_143e08760(v5, (uint32_t)(v9 + v22));
                v23 = (struct s_141565460_35 *)sub_143e08760(v6, (uint32_t)v22);
                v24 = *(ptr_u *)&local_58[16];
                a2 = *(ptr_u *)&local_58[8];
                if (v24->f0x0_32 != v23->f0x0_32 || v24->f0x4_32 != v23->f0x4_32) goto continue_b12;
                if (*(uint128_u *)((void *)v23 + 8) != *(uint128_u *)((void *)v24 + 8)) goto continue_b12;
                v25 = (uint32_t)v22 + 1;
                if (v2 == v25) {
                    if ((uint32_t)v9 != -1) break;
                    return (uint64_t)a1;
                }
                v22 = v25;
            }
        }
        if (v4 == v2) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v26 = a1->f0x30_32;
        sub_1407cd470(local_58, *(uint64_u *)&g_1498c6f20);
        v27 = *(ptr_u *)local_58;
        if (v27 == NULL) {
            v28 = 0xffffffff;
        } else {
            v28 = sub_145171ec0(v27);
        }
        v27->f0x8_64 = (uint64_t)&g_146551260;
        *(uint128_u *)((void *)v27 + 24) = 0;
        v27->f0x30_32 = v26 | 0xfffffffe;
        sub_145171ef0((uint32_t)v28);
        v29 = sub_145171ec0(v27);
        if (v7 >= 2) {
            v30 = (struct s_140aeb590_16 *)sub_140aeb590(v7, v7, &g_14abc3cb0);
            v27->f0x10_64 = (uint64_t)v30;
            v31 = *(uint64_u *)&g_14abce178;
            if (v31 <= (uint64_t)v30 && v31 + 0x1fffff >= (uint64_t)v30) {
                v32 = *(uint64_u *)&g_14abce1e8;
                v33 = (uint64_t)&v27->f0x10_64 - v32;
                if ((uint64_t)&v27->f0x10_64 >= v32 && v33 <= 0xffffff) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v33 >> 9)) = 1;
                }
            }
        }
        *(ptr_u *)&local_58[8] = (void *)v27 + 8;
        if ((int32_t)v9 < 1) {
            v34 = 0;
        } else {
            *(ptr_u *)&local_58[16] = (void *)a1 + 24;
            v35 = 0;
            do {
                v36 = (struct s_140aeb590_16 *)v27->f0x10_64;
                if (v36 == NULL) {
                    v37 = (struct s_141565460_33 *)a1->f0x10_64;
                    v38 = *(uint64_u *)&g_14abce178;
                    if (v37 != NULL) {
                        v39 = *(ptr_u *)((void *)v37 + v37->f0x10_32 * v35 + 40);
                        *(ptr_u *)local_58 = v39;
                        if (((v38 + 0x1fffff >= (uint64_t)v39) & (v38 <= (uint64_t)v39)) == 1) {
                            v40 = *(uint64_u *)&g_14abce1e8;
                            v41 = (uint64_t)local_58 - v40;
                            if ((((uint64_t)local_58 >= v40) & (v41 < 0x1000000)) == 0) {
                                v42 = (struct s_141565460_34 *)(v39 == NULL ? (uint64_t)v39 : (uint64_t)v39 + 8);
                                v43 = (void *)v42 + 16;
                                v44 = *(ptr_u *)&local_58[8];
                            } else {
                                v45 = v41 >> 9;
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v45) = 1;
                                v46 = *(ptr_u *)local_58;
                                v47 = (struct s_140aeb590_16 *)v27->f0x10_64;
                                v38 = *(uint64_u *)&g_14abce178;
                                v42 = (struct s_141565460_34 *)(v46 == NULL ? (uint64_t)v46 : (uint64_t)v46 + 8);
                                if (v47 == NULL) {
                                    v43 = (void *)v42 + 16;
                                    v44 = *(ptr_u *)&local_58[8];
                                } else {
                                    v48 = *(ptr_u *)((void *)v47 + *(uint32_u *)((void *)v47 + 16) * v35 + 40);
                                    *(ptr_u *)local_58 = v48;
                                    if (((v38 + 0x1fffff >= (uint64_t)v48) & (v38 <= (uint64_t)v48)) == 1 && ((v41 > 0xffffff) | ((uint64_t)local_58 < v40)) == 0) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v45) = 1;
                                        v48 = *(ptr_u *)local_58;
                                        v38 = *(uint64_u *)&g_14abce178;
                                    }
                                    v43 = (void *)v42 + 16;
                                    v44 = (struct s_140aeb590_16 *)(v48 == NULL ? (uint64_t)v48 : (uint64_t)v48 + 8);
                                }
                            }
                        } else {
                            v42 = (struct s_141565460_34 *)(v39 == NULL ? (uint64_t)v39 : (uint64_t)v39 + 8);
                            v43 = (void *)v42 + 16;
                            v44 = *(ptr_u *)&local_58[8];
                        }
                    } else {
                        v43 = *(ptr_u *)&local_58[16];
                        v42 = v5;
                        v44 = *(ptr_u *)&local_58[8];
                    }
                    *(uint128_u *)((void *)v44 + 16) = *(uint128_u *)v43;
                    v49 = v42->f0x20_64;
                    v50 = (void *)v44 + 32;
                    *(uint64_u *)v50 = v49;
                    if (((v38 + 0x1fffff >= v49) & (v38 <= v49)) != 1) goto continue_b47;
                    v51 = *(uint64_u *)&g_14abce1e8;
                    v52 = (uint64_t)v50 - v51;
                    if (((v52 > 0xffffff) | ((uint64_t)v50 < v51)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v52 >> 9)) = 1;
                    }
                } else {
                    v53 = (struct s_141565460_33 *)a1->f0x10_64;
                    sub_1453c7f30(v36, v35, (void *)v53 + v53->f0x10_32 * v35 + 40);
                }
            continue_b47:
                v54 = v35 + 1;
                v35 = v54;
            } while ((uint32_t)v9 != v35);
            v34 = v9;
        }
        v55 = (uint32_t)v9 + v2;
        if (v55 >= v4) {
            sub_145171ef0((uint32_t)v29);
            a1 = (struct s_141565460_0 *)v27;
            return (uint64_t)a1;
        }
        v56 = (void *)a1 + 24;
        v57 = v55;
        do {
            v58 = (struct s_140aeb590_16 *)v27->f0x10_64;
            if (v58 == NULL) {
                v59 = (struct s_141565460_33 *)a1->f0x10_64;
                v60 = *(uint64_u *)&g_14abce178;
                if (v59 != NULL) {
                    v61 = *(ptr_u *)((void *)v59 + v59->f0x10_32 * v57 + 40);
                    *(ptr_u *)local_58 = v61;
                    if (((v60 + 0x1fffff >= (uint64_t)v61) & (v60 <= (uint64_t)v61)) == 1) {
                        v62 = *(uint64_u *)&g_14abce1e8;
                        v63 = (uint64_t)local_58 - v62;
                        if ((((uint64_t)local_58 >= v62) & (v63 < 0x1000000)) == 0) {
                            v64 = (struct s_141565460_34 *)(v61 == NULL ? (uint64_t)v61 : (uint64_t)v61 + 8);
                            v65 = (void *)v64 + 16;
                            v66 = *(ptr_u *)&local_58[8];
                        } else {
                            v67 = v63 >> 9;
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v67) = 1;
                            v68 = *(ptr_u *)local_58;
                            v69 = (struct s_140aeb590_16 *)v27->f0x10_64;
                            v60 = *(uint64_u *)&g_14abce178;
                            v64 = (struct s_141565460_34 *)(v68 == NULL ? (uint64_t)v68 : (uint64_t)v68 + 8);
                            if (v69 == NULL) {
                                v65 = (void *)v64 + 16;
                                v66 = *(ptr_u *)&local_58[8];
                            } else {
                                v70 = *(ptr_u *)((void *)v69 + *(uint32_u *)((void *)v69 + 16) * v34 + 40);
                                *(ptr_u *)local_58 = v70;
                                if (((v60 + 0x1fffff >= (uint64_t)v70) & (v60 <= (uint64_t)v70)) == 1 && ((v63 > 0xffffff) | ((uint64_t)local_58 < v62)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v67) = 1;
                                    v70 = *(ptr_u *)local_58;
                                    v60 = *(uint64_u *)&g_14abce178;
                                }
                                v65 = (void *)v64 + 16;
                                v66 = (struct s_140aeb590_16 *)(v70 == NULL ? (uint64_t)v70 : (uint64_t)v70 + 8);
                            }
                        }
                    } else {
                        v64 = (struct s_141565460_34 *)(v61 == NULL ? (uint64_t)v61 : (uint64_t)v61 + 8);
                        v65 = (void *)v64 + 16;
                        v66 = *(ptr_u *)&local_58[8];
                    }
                } else {
                    v65 = v56;
                    v64 = v5;
                    v66 = *(ptr_u *)&local_58[8];
                }
                *(uint128_u *)((void *)v66 + 16) = *(uint128_u *)v65;
                v71 = v64->f0x20_64;
                v72 = (void *)v66 + 32;
                *(uint64_u *)v72 = v71;
                if (((v60 + 0x1fffff >= v71) & (v60 <= v71)) != 1) goto continue_b53;
                v73 = *(uint64_u *)&g_14abce1e8;
                v74 = (uint64_t)v72 - v73;
                if (((v74 > 0xffffff) | ((uint64_t)v72 < v73)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v74 >> 9)) = 1;
                }
            } else {
                v75 = (struct s_141565460_33 *)a1->f0x10_64;
                sub_1453c7f30(v58, v34, (void *)v75 + v75->f0x10_32 * v57 + 40);
            }
        continue_b53:
            v76 = v57 + 1;
            v57 = v76;
            v34 = v34 + 1;
        } while (v57 < v4);
        sub_145171ef0((uint32_t)v29);
        a1 = (struct s_141565460_0 *)v27;
        return (uint64_t)a1;
    continue_b12:
        if ((int32_t)v9 > 0) {
            v9 = (uint32_t)(v9 - 1);
        } else {
            break;
        }
    }
    return (uint64_t)a1;
}
