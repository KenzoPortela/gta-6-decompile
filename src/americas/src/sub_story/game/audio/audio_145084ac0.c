#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145084ac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/audio/audio_1401c2cd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3050.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c6440.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca500.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/audio/audio_141164420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145085430.h"
#include "americas/src/sub_story/game/weapons/weapons_14554ff70.h"

void sub_145084ac0(struct s_145084ac0_0 *a1, uint32_t a2, struct s_145084ac0_2 *a3)
{
    void *v1, *v6, *v9, *v11, *v12, *v18, *v22, *v27, *v29, *v31, *v54, *v57, *v60, *v78;
    bool v2, v34, v35;
    uint32_t v3, v8, v23, v32, v37, v39, v46, v49, v50, v51, v53, v55, v61, v63, v70, v73, v74, v75, v76,
        v77;
    uint64_t v4, v7, v10, v13, v14, v15, v16, v19, v21, v24, v25, v26, v28, v30, v33, v36, v38, v42, v43,
        v44, v45, v47, v48, v56, v58, v59, v62, v66, v67, v68, v69, v71, v72, v79, v80;
    struct s_145084ac0_38 *v5;
    uint8_t v17;
    struct s_145084ac0_36 *v20;
    struct s_145084ac0_37 *v40, *v41;
    uint128_t v52;
    struct s_145084ac0_34 *v64, *v65;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];

    ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
    v1 = (void *)a1 + 5512;
    sub_1401c3050(v1, a2, a3);
    v2 = a2 == 1;
    if (v2) {
        sub_1401c3050(v1, 0, a3);
        ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
        sub_1401c2850(v1, 1, a3, 0);
        sub_1401c2850(v1, 0, a3, 0);
        sub_1401c6440(a1->f0x39c8_32, a1->f0x39d0_64, 1, a3);
    } else {
        ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
        sub_1401c2850(v1, 0, a3, 0);
        sub_1401c6440(a1->f0x39c8_32, a1->f0x39d0_64, 0, a3);
        if (a1->f0xc8_8 != 1) goto L_145084b47;
    }
    *(uint64_u *)&local_58[16] = a3->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a3;
    sub_1401ca7b0((void *)a1 + 6400, local_58);
L_145084b47:
    v3 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 2) + 0x3dd0);
    *(uint64_u *)&local_78[16] = a3->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)a3;
    if (v3 != 0) {
        *(uint64_u *)local_78 = a1->f0x3a88_64;
        v4 = 0;
        v5 = (void *)a1 + 0x3a90;
        v6 = (void *)a1 + 0x3c80;
        do {
            v5->f0x18_32 = v4;
            v5->f0x0_64 = (uint64_t)v6;
            v4 = v4 + 1;
            v5 = (void *)v5 + 88;
            v6 = v6 + 56;
        } while (v3 != v4);
        v7 = v3;
    } else {
        v7 = 0;
    }
    sub_1401c2cd0(local_78, (void *)a1 + 0x3a60, v7);
    sub_1401c2850(v1, a2, a3, 1);
    if (v2) {
        sub_1401c2850(v1, 0, a3, 1);
        sub_1401ca500((void *)a1 + 6104);
    } else if (a1->f0xc8_8 == 1) {
        sub_1401ca500((void *)a1 + 6104);
    }
    sub_144fc9930(&local_80, 0);
    v8 = a1->f0x39d8_32;
    v9 = (void *)a1->f0x39e0_64;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint64_u *)v11 == 0) {
            v10 = v10 + 1;
            v11 = v11 + 24;
            if (v8 == v10) {
                sub_144fd9d80(local_80);
                return;
            }
        }
    }
    if ((uint32_t)v10 == v8) {
        sub_144fd9d80(local_80);
        return;
    }
    local_c0 = 0;
    local_c4 = 0;
    *(uint64_u *)local_b0 = 0;
    *(ptr_u *)&local_a8[32] = (void *)a1 + 0x39d8;
    v12 = v9 + (uint64_t)(uint32_t)v10 * 24;
    v13 = v8;
    do {
        v14 = *(uint64_u *)&g_14abce178;
        v15 = *(uint64_u *)v12;
        v16 = (*(uint64_u *)&g_14abce180 << 16) + v14 + *(uint64_u *)&g_14abce198;
        if (v14 > v15) {
            v17 = 0;
        } else {
            v17 = v16 > v15;
        }
        if (v17 == 0) {
            if (a1->f0x18d0_64 > v15) {
                v18 = NULL;
            } else if (a1->f0x18d8_64 <= v15) {
                v18 = NULL;
            } else {
                v19 = *(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v20 = *(ptr_u *)((void *)a1 + (v19 << 3) + 6112);
                local_b8 = v19;
                if (v20 != NULL) {
                    v21 = v20->f0x0_64;
                    if (v21 <= v15 && v20->f0x8_64 > v15) goto L_b82;
                }
                v22 = (void *)a1->f0x1838_64;
                v23 = a1->f0x1834_32;
                if (v23 == 0) {
                    v24 = (uint64_t)v22;
                } else {
                    v25 = v23;
                    v24 = (uint64_t)v22;
                    do {
                        v26 = v25 >> 1;
                        v27 = (void *)(v24 + (v26 << 4));
                        v28 = *(uint64_u *)v27;
                        v25 = v28 > v15 ? v26 : ~v26 + v25;
                        v24 = v28 <= v15 ? (uint64_t)v27 + 16 : v24;
                    } while ((int64_t)v25 > 0);
                }
                sub_14554ff70((void *)a1 + 6176, local_a8, (v24 == ((uint64_t)v23 << 4) + (uint64_t)v22 ? ((uint64_t)(v23 - 1) << 4) + (uint64_t)v22 : v24 - 16) + 8);
                v29 = *(ptr_u *)local_a8;
                v30 = *(uint32_u *)&local_a8[12];
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(v256_u *)(v29 + v30 * 104 + 72) = v256(0, 0, 0, 0);
                }
                v31 = v29 + v30 * 104;
                v20 = v31 + 8;
                *(ptr_u *)((void *)a1 + (local_b8 << 3) + 6112) = v20;
                v21 = v20->f0x0_64;
                if (v21 > v15) {
                    v18 = NULL;
                    goto L_b17;
                }
                if (*(uint64_u *)(v31 + 16) <= v15) {
                    v18 = NULL;
                    goto L_b17;
                }
            L_b82:
                v32 = (v15 - v21) / v20->f0x18_64;
                if ((*(uint32_u *)(v20->f0x40_64 + ((uint64_t)(v32 >> 5) << 2)) >> (v32 & 0x1f)) & 1) {
                    v18 = (void *)v15;
                } else {
                    v18 = NULL;
                }
            }
        } else {
            v33 = *(uint64_u *)v15;
            if (((uint8_t)v33 & 2) != 0) goto L_b19;
            if (((uint8_t)v33 & 1) != 0) {
                v18 = (void *)(v33 & 0xfffffffffffffff8);
            } else {
                v34 = a2 != 1;
                v35 = v14 + 0x1fffff >= v15;
                if (v35) {
                    v18 = NULL;
                } else {
                    v18 = (void *)v15;
                }
                if ((v34 | v35) == 0) {
                    v36 = v15 - *(uint64_u *)&g_1498c41b0;
                    if (v36 <= 0xffffff) {
                        if ((*(uint32_u *)(g_1498c41b8 + (v36 >> 21 << 2)) >> (((uint32_t)v36 >> 16) & 0x1f)) & 1) {
                            if ((*(uint8_t *)(v15 - *(uint64_u *)(v15 - 8) + 8) & 1) != 0) goto L_b19;
                            v18 = NULL;
                            goto L_b17;
                        }
                    }
                    if ((uint8_t)sub_145085430(v15) != 0) goto L_b19;
                    v18 = NULL;
                }
            }
        }
    L_b17:
        if (v18 == NULL) {
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v37 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v37) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v37;
                }
            }
            v38 = a1->f0x39e0_64;
            v39 = a1->f0x39d8_32;
            v40 = v9 + (uint64_t)(uint32_t)v10 * 24;
            v41 = (struct s_145084ac0_37 *)(v38 + (uint64_t)((v39 - 1) & ((uint32_t)(((uint64_t)v40 - v38 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v42 = v41->f0x0_64;
            v13 = v39;
            while (v42 != 0) {
                v43 = (uint32_t)v13;
                v44 = ((v42 >> 33) ^ v42) * 0xff51afd7ed558ccd;
                v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
                v46 = v13 - 1;
                v47 = v38 + (uint64_t)(((uint32_t)(v45 >> 33) ^ (uint32_t)v45) & v46) * 24;
                if ((uint64_t)v40 < v47) {
                    v48 = v43;
                } else {
                    v48 = 0;
                }
                if ((uint64_t)v41 >= v47) {
                    v43 = 0;
                }
                if ((uint32_t)(((uint64_t)v40 + v48 * 24 - v47) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v41 + v43 * 24 - v47) >> 3) * 0xaaaaaaab) {
                    v40->f0x10_64 = v41->f0x10_64;
                    *(uint128_u *)v40 = *(uint128_u *)v41;
                    v49 = a1->f0x39d8_32;
                    v38 = a1->f0x39e0_64;
                    v50 = v49 - 1;
                    v13 = v49;
                    v40 = v41;
                } else {
                    v50 = v46;
                }
                v41 = (struct s_145084ac0_37 *)(v38 + (uint64_t)(v50 & ((uint32_t)(((uint64_t)v41 - v38 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v42 = v41->f0x0_64;
            }
            v40->f0x0_64 = 0;
            a1->f0x39dc_32 = a1->f0x39dc_32 - 1;
            v9 = (void *)a1->f0x39e0_64;
            if ((uint32_t)v10 == (uint32_t)v13) {
                v13 = (uint32_t)v10;
                goto continue_b22;
            }
            for (;;) {
                if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) goto continue_b22;
                v51 = (uint32_t)v10 + 1;
                if ((uint32_t)v13 == v51) {
                    v10 = (uint32_t)v13;
                    goto continue_b22;
                }
                v10 = v51;
            }
        }
        if ((uint64_t)v18 != v15) {
            v52 = *(uint128_u *)(v12 + 8);
            v53 = local_c4;
            local_b8 = v53;
            *(uint128_t *)local_a8 = v52;
            if (v53 != *(uint32_u *)local_b0) {
                v54 = (void *)local_c0;
                v55 = v53;
            } else {
                v56 = (v53 > 1 ? v53 >> 1 : 1) + v53;
                *(uint64_u *)local_b0 = v56;
                v54 = (void *)sub_144d9c140(8, (v56 << 3) + (v56 << 4));
                v57 = (void *)local_c0;
                if (v53 != 0) {
                    v58 = local_b8;
                    *(ptr_u *)&local_a8[24] = v54;
                    memcpy(v54, v57, (v58 << 3) + (v58 << 4));
                    v54 = *(ptr_u *)&local_a8[24];
                }
                if (v57 != NULL) {
                    sub_144d9c130(v57);
                }
                v55 = local_c4;
            }
            v59 = local_b8;
            local_c0 = (uint64_t)v54;
            v60 = v54 + v59 * 24;
            *(ptr_u *)v60 = v18;
            *(uint128_u *)(v60 + 8) = *(uint128_t *)local_a8;
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v61 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v61) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v61;
                }
            }
            v62 = a1->f0x39e0_64;
            v63 = a1->f0x39d8_32;
            v64 = v9 + (uint64_t)(uint32_t)v10 * 24;
            v65 = (struct s_145084ac0_34 *)(v62 + (uint64_t)((v63 - 1) & ((uint32_t)(((uint64_t)v64 - v62 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v66 = v65->f0x0_64;
            v13 = v63;
            while (v66 != 0) {
                v67 = (uint32_t)v13;
                v68 = ((v66 >> 33) ^ v66) * 0xff51afd7ed558ccd;
                v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
                v70 = v13 - 1;
                v71 = v62 + (uint64_t)(((uint32_t)(v69 >> 33) ^ (uint32_t)v69) & v70) * 24;
                if ((uint64_t)v64 < v71) {
                    v72 = v67;
                } else {
                    v72 = 0;
                }
                if ((uint64_t)v65 >= v71) {
                    v67 = 0;
                }
                if ((uint32_t)(((uint64_t)v64 + v72 * 24 - v71) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v65 + v67 * 24 - v71) >> 3) * 0xaaaaaaab) {
                    v64->f0x10_64 = v65->f0x10_64;
                    *(uint128_u *)v64 = *(uint128_u *)v65;
                    v73 = a1->f0x39d8_32;
                    v62 = a1->f0x39e0_64;
                    v74 = v73 - 1;
                    v13 = v73;
                    v64 = v65;
                } else {
                    v74 = v70;
                }
                v65 = (struct s_145084ac0_34 *)(v62 + (uint64_t)(v74 & ((uint32_t)(((uint64_t)v65 - v62 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v66 = v65->f0x0_64;
            }
            v64->f0x0_64 = 0;
            a1->f0x39dc_32 = a1->f0x39dc_32 - 1;
            v9 = (void *)a1->f0x39e0_64;
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v75 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v75) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v75;
                }
            }
            local_c4 = v55 + 1;
            goto continue_b22;
        }
    L_b19:
        if ((uint32_t)v10 == (uint32_t)v13) {
            v13 = (uint32_t)v10;
        } else {
            for (;;) {
                v76 = (uint32_t)v10 + 1;
                if (v76 >= (uint32_t)v13) {
                    if (v76 == (uint32_t)v13) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v76;
                } else {
                    if (*(uint64_u *)(v9 + (uint64_t)v76 * 24) != 0) {
                        v10 = v76;
                        break;
                    }
                    v10 = v76;
                }
            }
        }
    continue_b22:
        v12 = v9 + (uint64_t)(uint32_t)v10 * 24;
    } while ((uint64_t)v12 != (uint64_t)a1->f0x39d8_32 * 24 + a1->f0x39e0_64);
    v77 = local_c4;
    v78 = (void *)local_c0;
    if (v77 != 0) {
        v79 = v77;
        for (;;) {
            sub_141164420(*(uint64_u *)&local_a8[32], local_a8, v78);
            if (*(uint8_t *)&local_a8[16] == 1) {
                *(uint128_u *)(*(uint64_u *)local_a8 + (uint64_t)*(uint32_u *)&local_a8[12] * 24 + 8) = *(uint128_u *)(v78 + 8);
            }
            v78 = v78 + 24;
            v80 = v79 - 1;
            if (v79 == 1) {
                v78 = (void *)local_c0;
                break;
            }
            v79 = v80;
        }
    }
    if (v78 != NULL) {
        sub_144d9c130(v78);
    }
    sub_144fd9d80(local_80);
    return;
}
