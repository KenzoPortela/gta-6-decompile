#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145428ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407eb5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86c00.h"
#include "americas/src/sub_story/game/script/script_142b07bb0.h"
#include "americas/src/sub_story/game/control/control_145282900.h"
#include "americas/src/sub_story/game/frontend/frontend_145428f40.h"

void sub_145428ae0(struct s_145428ae0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v17, v20, v22, v26, v30, v31, v34, v35, v36, v39, v40,
        v41, v42, v43, v44, v48, v52, v54, v58, v62, v64, v65, v68, v69, v70;
    uint64_t v2, v4, v8, v14, v15, v19, v25, v27, v32, v33, v37, v38, v45, v46, v51, v57, v59, v63, v66,
        v67;
    void *v3, *v5, *v16, *v18, *v24, *v28, *v29, *v47, *v50, *v56, *v60, *v61;
    uint8_t v21, v49, v53;
    bool v23, v55;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x28_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b5;
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5);
            if (v6 <= 208) {
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = (uint64_t)v6 * 296;
                *(uint32_u *)(g_14ab5d6d4 + v8) = v7;
                *(uint32_u *)(g_14ab5d6c8 + v8) = v7;
                sub_145428f40(v8 + 0x14ab5d608, a1, v5);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v9 = *(uint32_u *)&g_14ab5d228;
    if (v9 != 0) {
        v10 = a1->f0x14_32;
        if (v10 != 0) {
            v11 = v9 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = *(uint64_u *)&g_14ab5d230;
            v15 = ((v13 >> 16) ^ v13) & v11;
            v16 = (void *)(v14 + (v15 << 4));
            v17 = *(uint32_u *)v16;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
            if (((v17 == v10) | (v17 == 0)) == 0) {
                v18 = (void *)(v14 + 16);
                for (;;) {
                    v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v11;
                    v19 = v15 << 4;
                    v16 = (void *)(v14 + v19);
                    v20 = *(uint32_u *)v16;
                    v21 = v20 != 0;
                    if ((v21 & (v20 != v10)) == 0) {
                        v2 = (v19 & 0xffffffffffffff00) | v21;
                        break;
                    }
                }
            }
            if ((uint8_t)v2 != 0) {
                v22 = ((uint64_t)v16 - v14) >> 4;
                for (;;) {
                    v23 = v9 == v22;
                    if (v23) break;
                    v24 = (void *)(v14 + ((uint64_t)v22 << 4));
                    if (*(uint32_u *)v24 == 0) goto continue_145428f11;
                    if (v23 || *(uint64_u *)(v24 + 8) != (uint64_t)a1) break;
                    for (;;) {
                        v25 = v22;
                        if (*(uint32_u *)(v14 + (v25 << 4)) != 0) break;
                        v26 = v22 + 1;
                        if (v9 == v26) {
                            v25 = v9;
                            break;
                        }
                        v22 = v26;
                    }
                    v27 = v25 << 4;
                    v28 = (void *)(v14 + v27);
                    v29 = (void *)(v14 + ((uint64_t)((uint32_t)((v27 + 16) >> 4) & v11) << 4));
                    v30 = *(uint32_u *)v29;
                    v31 = v30;
                    v32 = v9;
                    while (v31 != 0) {
                        v33 = (uint32_t)v32;
                        v34 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                        v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                        v36 = v32 - 1;
                        v37 = ((uint64_t)(((v35 >> 16) ^ v35) & v36) << 4) + v14;
                        if ((uint64_t)v28 < v37) {
                            v38 = v33;
                        } else {
                            v38 = 0;
                        }
                        if ((uint64_t)v29 >= v37) {
                            v33 = 0;
                        }
                        if ((uint32_t)(((v38 << 4) + (uint64_t)v28 - v37) >> 4) < (uint32_t)(((v33 << 4) + (uint64_t)v29 - v37) >> 4)) {
                            *(uint128_u *)v28 = *(uint128_u *)v29;
                            v39 = *(uint32_u *)&g_14ab5d228;
                            v14 = *(uint64_u *)&g_14ab5d230;
                            v40 = v39 - 1;
                            v32 = v39;
                            v28 = v29;
                        } else {
                            v40 = v36;
                        }
                        v29 = (void *)(v14 + ((uint64_t)((uint32_t)(((uint64_t)v29 - v14 + 16) >> 4) & v40) << 4));
                        v41 = *(uint32_u *)v29;
                        v31 = v41;
                    }
                    *(uint32_u *)v28 = 0;
                    *(uint32_u *)&g_14ab5d22c = *(uint32_u *)&g_14ab5d22c - 1;
                    break;
                continue_145428f11:
                    v22 = v22 + 1;
                }
            }
        }
    }
    v42 = a1->f0x10_32;
    if (v42 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v43 = *(uint32_u *)&g_14ab5d238;
    if (v43 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v44 = v43 - 1;
    v45 = *(uint64_u *)&g_14ab5d240;
    v46 = v44 & v42;
    v47 = (void *)(v45 + (v46 << 4));
    v48 = *(uint32_u *)v47;
    v49 = v48 != 0;
    if (((v48 == v42) | (v48 == 0)) == 0) {
        v50 = (void *)(v45 + 16);
        for (;;) {
            v46 = (uint32_t)(((v46 << 4) + (uint64_t)v50 - v45) >> 4) & v44;
            v51 = v46 << 4;
            v47 = (void *)(v45 + v51);
            v52 = *(uint32_u *)v47;
            v53 = v52 != 0;
            if ((v53 & (v52 != v42)) == 0) {
                v49 = v53;
                break;
            }
        }
    }
    if (v49 == 0) {
        sub_1407eb7d0(a1);
        sub_145282990(a1); return;
    }
    v54 = ((uint64_t)v47 - v45) >> 4;
    for (;;) {
        v55 = v43 == v54;
        if (v55) break;
        v56 = (void *)(v45 + ((uint64_t)v54 << 4));
        if (*(uint32_u *)v56 == 0) goto continue_145428ef8;
        if (v55 || *(uint64_u *)(v56 + 8) != (uint64_t)a1) break;
        for (;;) {
            v57 = v54;
            if (*(uint32_u *)(v45 + (v57 << 4)) != 0) break;
            v58 = v54 + 1;
            if (v43 == v58) {
                v57 = v43;
                break;
            }
            v54 = v58;
        }
        v59 = v57 << 4;
        v60 = (void *)(v45 + v59);
        v61 = (void *)(v45 + ((uint64_t)((uint32_t)((v59 + 16) >> 4) & v44) << 4));
        v62 = *(uint32_u *)v61;
        v63 = v43;
        v64 = v62;
        while (v64 != 0) {
            v65 = v63 - 1;
            v66 = (uint32_t)v63;
            v67 = ((uint64_t)(v64 & v65) << 4) + v45;
            if ((uint32_t)(((((uint64_t)v60 < v67 ? v66 : 0) << 4) + (uint64_t)v60 - v67) >> 4) >= (uint32_t)(((((uint64_t)v61 >= v67 ? 0 : v66) << 4) + (uint64_t)v61 - v67) >> 4)) {
                v68 = v65;
            } else {
                *(uint128_u *)v60 = *(uint128_u *)v61;
                v69 = *(uint32_u *)&g_14ab5d238;
                v45 = *(uint64_u *)&g_14ab5d240;
                v68 = v69 - 1;
                v63 = v69;
                v60 = v61;
            }
            v61 = (void *)(v45 + ((uint64_t)((uint32_t)(((uint64_t)v61 - v45 + 16) >> 4) & v68) << 4));
            v70 = *(uint32_u *)v61;
            v64 = v70;
        }
        *(uint32_u *)v60 = 0;
        *(uint32_u *)&g_14ab5d23c = *(uint32_u *)&g_14ab5d23c - 1;
        break;
    continue_145428ef8:
        v54 = v54 + 1;
    }
    sub_1407eb7d0(a1);
    sub_145282990(a1); return;
}
