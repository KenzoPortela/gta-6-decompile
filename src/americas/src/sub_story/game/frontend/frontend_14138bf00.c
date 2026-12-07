#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_14138bf00(struct s_14138bf00_0 *a1)
{
    struct s_14138bf00_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_14138bfe0_1 *v3;
    struct s_14138bfe0_0 *v6;
    uint64_t local_10;

    v1 = (struct s_14138bf00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14138bfe0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14138bf00_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14138bfe0_1 *)local_10;
        }
    }
    v6 = (struct s_14138bfe0_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_14138bfe0_0 *)local_10;
        }
    }
    v9 = sub_14138bfe0(v6, v3);
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_14138bfe0(struct s_14138bfe0_0 *a1, struct s_14138bfe0_1 *a2)
{
    uint32_t v1, v4, v10, v34, v35, v38;
    struct s_14138bfe0_32 *v2;
    uint64_t v3, v5, v7, v9, v12, v13, v14, v16, v17, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v36, v41, v42, v43, v44, v46, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14138bfe0_33 *v6, *v15, *v33;
    struct s_14138bfe0_34 *v8, *v37, *v40;
    struct s_140aeb590_16 *v11, *v39;
    void *v20, *v45;
    uint128_t v22, v47;
    struct s_14138bfe0_35 *v23;
    struct s_14138bfe0_36 *v48;
    uint8_t local_80[24];

    if (a1 != NULL) {
        if (a2 == NULL) {
            a2 = (struct s_14138bfe0_1 *)a1;
        } else {
            v1 = a1->f0x30_32;
            sub_1407cd470(local_80, *(uint64_u *)&g_1498c6f20);
            v2 = *(ptr_u *)local_80;
            if (v2 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = sub_145171ec0(v2);
            }
            v4 = v1 | 0xfffffffe;
            v2->f0x8_64 = (uint64_t)&g_146551260;
            *(uint128_u *)((void *)v2 + 24) = 0;
            v2->f0x30_32 = v4;
            sub_145171ef0((uint32_t)v3);
            v5 = sub_145171ec0(v2);
            v6 = (struct s_14138bfe0_33 *)a1->f0x10_64;
            if (v6 == NULL) {
                v7 = 1;
            } else {
                v7 = v6->f0x8_32;
            }
            v8 = (struct s_14138bfe0_34 *)a2->f0x10_64;
            if (v8 != NULL) {
                v9 = v8->f0x8_32;
            } else {
                v9 = 1;
            }
            v10 = v9 + v7;
            v11 = (struct s_140aeb590_16 *)sub_140aeb590(v10, v10, &g_14abc3cb0);
            v2->f0x10_64 = (uint64_t)v11;
            v12 = *(uint64_u *)&g_14abce178;
            if (v12 <= (uint64_t)v11 && v12 + 0x1fffff >= (uint64_t)v11) {
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)&v2->f0x10_64 - v13;
                if ((uint64_t)&v2->f0x10_64 >= v13 && v14 <= 0xffffff) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                }
            }
            *(uint32_u *)&local_80[12] = v5;
            if ((uint32_t)v7 == 1) {
                v15 = (struct s_14138bfe0_33 *)a1->f0x10_64;
                *(uint64_u *)&local_80[16] = v2->f0x10_64;
                if (v15 != NULL) {
                    v16 = v15->f0x28_64;
                    v17 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_80 = v16;
                    if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
                        v18 = *(uint64_u *)&g_14abce1e8;
                        v19 = (uint64_t)local_80 - v18;
                        if (((v19 > 0xffffff) | ((uint64_t)local_80 < v18)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                            v16 = *(uint64_u *)local_80;
                        }
                    }
                    v20 = (void *)(v16 == 0 ? v16 : v16 + 8);
                } else {
                    v20 = (void *)a1 + 8;
                }
                v21 = *(uint64_u *)(v20 + 16);
                v22 = *(uint128_u *)(v20 + 24);
                sub_1407cd470(local_80, *(uint64_u *)&g_1498c6f20);
                v23 = *(ptr_u *)local_80;
                if (v23 == NULL) {
                    v24 = 0xffffffff;
                } else {
                    v24 = sub_145171ec0(v23);
                }
                v23->f0x8_64 = (uint64_t)&g_146551260;
                v23->f0x10_64 = 0;
                v23->f0x18_64 = v21;
                *(uint128_u *)((void *)v23 + 32) = v22;
                v25 = *(uint64_u *)&g_14abce178;
                if (((v25 + 0x1fffff >= (uint64_t)(v22 >> 64)) & (v25 <= (uint64_t)(v22 >> 64))) == 1) {
                    v26 = (uint64_t)v23 + 40;
                    v27 = *(uint64_u *)&g_14abce1e8;
                    v28 = v26 - v27;
                    if (v26 >= v27 && v28 <= 0xffffff) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                    }
                }
                v23->f0x30_32 = v4;
                sub_145171ef0((uint32_t)v24);
                v29 = *(uint64_u *)&g_14abce178;
                *(ptr_u *)local_80 = v23;
                if (v29 <= (uint64_t)v23 && v29 + 0x1fffff >= (uint64_t)v23) {
                    v30 = *(uint64_u *)&g_14abce1e8;
                    v31 = (uint64_t)local_80 - v30;
                    if (((v31 > 0xffffff) | ((uint64_t)local_80 < v30)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
                    }
                }
                sub_1453c7f30(*(uint64_u *)&local_80[16], 0, local_80);
            } else if ((uint32_t)v7 != 0) {
                v32 = 0;
                do {
                    v33 = (struct s_14138bfe0_33 *)a1->f0x10_64;
                    v34 = v32 + 1;
                    sub_1453c7f30(v2->f0x10_64, v32, (void *)v33 + v33->f0x10_32 * (uint32_t)v32 + 40);
                    v32 = v34;
                } while ((uint32_t)v7 != v34);
            }
            if ((uint32_t)v9 != 1) {
                v35 = *(uint32_u *)&local_80[12];
                if ((uint32_t)v9 != 0) {
                    v36 = 0;
                    do {
                        v37 = (struct s_14138bfe0_34 *)a2->f0x10_64;
                        sub_1453c7f30(v2->f0x10_64, (uint32_t)(v7 + v36), (void *)v37 + v37->f0x10_32 * (uint32_t)v36 + 40);
                        v38 = (uint32_t)v36 + 1;
                        v36 = v38;
                    } while ((uint32_t)v9 != v38);
                }
            } else {
                v39 = (struct s_140aeb590_16 *)v2->f0x10_64;
                v40 = (struct s_14138bfe0_34 *)a2->f0x10_64;
                if (v40 != NULL) {
                    v41 = v40->f0x28_64;
                    v42 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_80 = v41;
                    if (((v42 + 0x1fffff >= v41) & (v42 <= v41)) == 1) {
                        v43 = *(uint64_u *)&g_14abce1e8;
                        v44 = (uint64_t)local_80 - v43;
                        v35 = *(uint32_u *)&local_80[12];
                        if (((v44 > 0xffffff) | ((uint64_t)local_80 < v43)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v44 >> 9)) = 1;
                            v41 = *(uint64_u *)local_80;
                        }
                    } else {
                        v35 = *(uint32_u *)&local_80[12];
                    }
                    v45 = (void *)(v41 == 0 ? v41 : v41 + 8);
                } else {
                    v45 = (void *)a2 + 8;
                    v35 = *(uint32_u *)&local_80[12];
                }
                v46 = *(uint64_u *)(v45 + 16);
                v47 = *(uint128_u *)(v45 + 24);
                sub_1407cd470(local_80, *(uint64_u *)&g_1498c6f20);
                v48 = *(ptr_u *)local_80;
                if (v48 == NULL) {
                    v49 = 0xffffffff;
                } else {
                    v49 = sub_145171ec0(v48);
                }
                v48->f0x8_64 = (uint64_t)&g_146551260;
                v48->f0x10_64 = 0;
                v48->f0x18_64 = v46;
                *(uint128_u *)((void *)v48 + 32) = v47;
                v50 = *(uint64_u *)&g_14abce178;
                if (((v50 + 0x1fffff >= (uint64_t)(v47 >> 64)) & (v50 <= (uint64_t)(v47 >> 64))) == 1) {
                    v51 = (uint64_t)v48 + 40;
                    v52 = *(uint64_u *)&g_14abce1e8;
                    v53 = v51 - v52;
                    if (v51 >= v52 && v53 <= 0xffffff) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v53 >> 9)) = 1;
                    }
                }
                v48->f0x30_32 = v4;
                sub_145171ef0((uint32_t)v49);
                v54 = *(uint64_u *)&g_14abce178;
                *(ptr_u *)local_80 = v48;
                if (v54 <= (uint64_t)v48 && v54 + 0x1fffff >= (uint64_t)v48) {
                    v55 = *(uint64_u *)&g_14abce1e8;
                    v56 = (uint64_t)local_80 - v55;
                    if (((v56 > 0xffffff) | ((uint64_t)local_80 < v55)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v56 >> 9)) = 1;
                    }
                }
                sub_1453c7f30(v39, (uint32_t)v7, local_80);
            }
            sub_145171ef0(v35);
            a2 = (struct s_14138bfe0_1 *)v2;
        }
    }
    return (uint64_t)a2;
}
