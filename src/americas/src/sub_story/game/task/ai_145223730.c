#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145223730.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/network/network_14037c050.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/audio/audio_144f83720.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/task/ai_145223cb0.h"
#include "americas/src/sub_story/game/task/ai_145223cc0.h"

uint64_t sub_145223730(struct s_145223730_0 *a1)
{
    uint32_t v1, v2, v4, v17, v19, v34, v35, v36, v61, v67;
    uint64_t v3, v8, v9, v11, v13, v14, v15, v20, v21, v23, v24, v26, v29, v30, v31, v32, v37, v38, v42,
        v44, v45, v47, v50, v51, v52, v54, v56, v57, v58, v60, v62, v63, v64, v65, v68, v69, v70, v72;
    int32_t v5, v12, v16, v27, v28, v33, v55;
    uint8_t v6;
    void *v7, *v18, *v40, *v43, *v46, *v49, *v66;
    struct s_145223730_33 *v10, *v22, *v25, *v41, *v48, *v53, *v71;
    bool v39;
    struct s_144f9f930_0 *v59;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a1->f0x38_32;
    v2 = a1->f0x30_32;
    v3 = sub_145223cb0(v2, v1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x34_32;
    v5 = v4 + 1;
    a1->f0x34_32 = v5;
    v6 = *(uint8_t *)(a1->f0x0_64 + 8);
    if (v6 != 113) {
        if (v6 == 117) {
            v7 = (void *)a1->f0x10_64;
            v8 = a1->f0x40_64;
            if (a1->f0x70_8 == 1) {
                if ((v8 & 0xffffffffffffff) == 0) {
                    v9 = 0;
                } else {
                    v10 = *(ptr_u *)a1->f0x8_64;
                    v11 = v10->f0x38_64 + (((uint32_t)v8 & 0xfffff) << 4);
                    sub_144e95640(v10, &local_b8, *(uint32_u *)(v11 - 16));
                    v9 = ((v8 >> 20) & 0xfffffffff) + *(uint64_u *)(v11 - 8);
                }
                v12 = *(uint32_u *)v7 << 4;
                v13 = (a1->f0x28_64 << 4) + 16;
                if (v5 >= v12) {
                    v14 = 0;
                } else {
                    v15 = (uint32_t)v5;
                    for (;;) {
                        v16 = (int32_t)v15 > -1 ? (uint32_t)v15 : (uint32_t)(v15 + 15);
                        v14 = (uint32_t)(v16 >> 4);
                        if (!sub_overflow_s8(0, *(uint8_t *)((uint32_t)v15 - ((uint32_t)v16 & 0xfffffff0) + (v13 * v14 + v9)))) break;
                        v17 = (uint32_t)v15 + 1;
                        a1->f0x34_32 = v17;
                        if ((uint32_t)v12 == v17) break;
                        v15 = v17;
                    }
                }
                v18 = (void *)a1->f0x8_64;
                v19 = (uint32_t)v8 & 0xfffff;
                v20 = (((uint64_t)((uint32_t)v13 * (uint32_t)v14) << 20) + v8) & 0xffffffff00000;
                if ((v20 | v19) == 0) {
                    v3 = (uint64_t)&g_1499a6b88;
                    v21 = 0;
                } else {
                    v22 = *(ptr_u *)v18;
                    v23 = v22->f0x38_64 + (v19 << 4);
                    sub_144e95640(v22, &local_b8, *(uint32_u *)(v23 - 16));
                    v3 = local_b8;
                    v21 = (v20 >> 20) + *(uint64_u *)(v23 - 8);
                }
                a1->f0x48_64 = v3;
                a1->f0x50_64 = v21;
                a1->f0x58_64 = (uint64_t)v18;
                goto L_b8;
            }
            *(ptr_u *)local_e8 = v7;
            if ((v8 & 0xffffffffffffff) == 0) {
                v24 = 0;
            } else {
                v25 = *(ptr_u *)a1->f0x8_64;
                v26 = v25->f0x38_64 + (((uint32_t)v8 & 0xfffff) << 4);
                sub_144e95640(v25, &local_b8, *(uint32_u *)(v26 - 16));
                v24 = ((v8 >> 20) & 0xfffffffff) + *(uint64_u *)(v26 - 8);
            }
            v27 = *(uint32_u *)*(uint64_u *)local_e8 << 4;
            v28 = v5 > v27 ? v5 : v27;
            if (v5 >= v27) {
                v29 = 0;
                v30 = 0;
            } else {
                v31 = a1->f0x68_64;
                v32 = (uint32_t)v5;
                do {
                    v33 = (int32_t)v32 > -1 ? (uint32_t)v32 : (uint32_t)(v32 + 15);
                    v29 = (uint32_t)(v33 >> 4);
                    v30 = (uint32_t)v32 - ((uint32_t)v33 & 0xfffffff0);
                    if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (v31 * v29 + v24)))) break;
                    v34 = (uint32_t)v32 + 1;
                    a1->f0x34_32 = v34;
                    v32 = v34;
                } while ((uint32_t)v28 != v34);
            }
            v35 = v1 + 1;
            a1->f0x38_32 = v35;
            v3 = sub_145223cb0(v2, v35);
            if ((uint8_t)v3 != 0) goto L_b8;
            v36 = (uint32_t)v8 & 0xfffff;
            v37 = v29 * a1->f0x68_64 + ((v8 >> 20) & 0xfffffffff);
            v38 = ((v37 << 20) & 0xfffffffff00000) | v36;
            v39 = v37 > 0xfffffffff;
            if (v39 || v38 == 0) {
                if (v39) {
                    __trap("bp");
                }
                v40 = (void *)a1->f0x8_64;
                *(ptr_u *)local_d8 = (void *)&g_1499a6b88;
                *(uint64_u *)&local_d8[8] = 0;
                *(ptr_u *)&local_d8[16] = v40;
                if (v38 != 0) {
                    v41 = *(ptr_u *)v40;
                    v42 = v36 << 4;
                    v43 = (void *)v41->f0x38_64;
                    sub_144e95640(v41, local_d8, *(uint32_u *)(v43 + v42 - 16));
                    v44 = v37 & 0xfffffffff;
                    v45 = (uint64_t)local_d8;
                    *(uint64_u *)(v45 + 8) = v44 + *(uint64_u *)(v43 + v42 - 8);
                }
            } else {
                v46 = (void *)a1->f0x8_64;
                v47 = v36 << 4;
                *(ptr_u *)local_d8 = (void *)&g_1499a6b88;
                *(ptr_u *)&local_d8[16] = v46;
                v48 = *(ptr_u *)v46;
                v49 = (void *)v48->f0x38_64;
                sub_144e95640(v48, local_d8, *(uint32_u *)(v49 + v47 - 16));
                v50 = (uint64_t)local_d8;
                *(uint64_u *)(v50 + 8) = v37 + *(uint64_u *)(v49 + v47 - 8);
            }
            sub_144f53fc0(local_d8, local_58, 3);
            sub_145223cc0(&local_b8, local_d8, local_58);
            sub_1451612e0(&local_b8, local_70, v30);
            sub_144f83720(local_70, local_88);
            v3 = *(uint64_u *)&local_88[16];
            a1->f0x58_64 = v3;
            *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)local_88;
            goto L_b8;
        }
        if (v6 != 115) {
            v3 = v6;
            goto L_b8;
        }
        v51 = a1->f0x40_64;
        *(uint64_u *)local_f0 = a1->f0x10_64;
        *(uint64_u *)&local_d8[24] = v51;
        if (v51 << 8 == 0) {
            v52 = 0;
        } else {
            v53 = *(ptr_u *)a1->f0x8_64;
            v54 = v53->f0x38_64 + (((uint32_t)v51 & 0xfffff) << 4);
            sub_144e95640(v53, &local_b8, *(uint32_u *)(v54 - 16));
            v52 = ((v51 >> 20) & 0xfffffffff) + *(uint64_u *)(v54 - 8);
        }
        *(uint8_t *)local_e8 = (uint8_t)sub_14037c050(*(uint8_t *)(a1->f0x18_64 + 8), local_d8);
        v55 = *(uint32_u *)*(uint64_u *)local_f0;
        if (v5 >= v55) {
            v56 = (uint32_t)v5;
        } else {
            v57 = a1->f0x28_64;
            local_dc = v55;
            v58 = (uint32_t)-v55;
            *(uint8_t *)local_f0 = *(uint8_t *)local_d8;
            v59 = (struct s_144f9f930_0 *)(v52 + v57 * v5);
            v60 = v4 + 2;
            v56 = v5;
            for (;;) {
                if ((uint8_t)sub_144f9f930(v59, *(uint8_t *)local_e8, *(uint8_t *)local_f0) != 0) break;
                a1->f0x34_32 = v60;
                if ((uint32_t)(v58 + v60 + 1) == 1) {
                    v56 = local_dc;
                    break;
                }
                v59 = (void *)v59 + v57;
                v60 = (uint32_t)v60 + 1;
                v56 = v56 + 1;
            }
        }
        v61 = v1 + 1;
        a1->f0x38_32 = v61;
        v62 = sub_145223cb0(v2, v61);
        v3 = *(uint64_u *)&local_d8[24];
        if ((uint8_t)v62 != 0) goto L_b8;
        v63 = 0xffffffff00000;
        v64 = ((uint64_t)((uint32_t)v56 * a1->f0x28_32) << 20) + v3;
        v65 = (uint32_t)v3 & 0xfffff;
        v66 = (void *)a1->f0x8_64;
    } else {
        v67 = v1 + 1;
        a1->f0x38_32 = v67;
        v3 = sub_145223cb0(v2, v67);
        if ((uint8_t)v3 != 0) goto L_b8;
        v68 = a1->f0x40_64;
        v63 = 0xffffffff00000;
        v64 = ((uint64_t)(v5 * a1->f0x28_32) << 20) + v68;
        v65 = (uint32_t)v68 & 0xfffff;
        v66 = (void *)a1->f0x8_64;
    }
    v69 = v63 & v64;
    if ((v69 | v65) == 0) {
        v3 = (uint64_t)&g_1499a6b88;
        v70 = 0;
    } else {
        v71 = *(ptr_u *)v66;
        v72 = v71->f0x38_64 + ((uint32_t)v65 << 4);
        sub_144e95640(v71, &local_b8, *(uint32_u *)(v72 - 16));
        v3 = local_b8;
        v70 = (v69 >> 20) + *(uint64_u *)(v72 - 8);
    }
    a1->f0x48_64 = v3;
    a1->f0x50_64 = v70;
    a1->f0x58_64 = (uint64_t)v66;
L_b8:
    if (a1->f0x70_8 == 1) {
        a1->f0x38_32 = a1->f0x38_32 + 1;
    }
    return v3;
}
