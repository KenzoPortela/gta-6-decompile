#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142066730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void *sub_142066730(void *a1, uint32_t a2)
{
    struct s_140373390_0 *v1;
    void *v2, *v3, *v9, *v21, *v25, *v49;
    uint32_t v4, v7, v8, v13, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v39, v40, v43,
        v44, v47, v48;
    uint64_t v5, v41, v45;
    struct s_142066730_32 *v6;
    uint128_t v10, v12, v22, v26, v32, v33, v34, v35, v36, v37;
    struct s_142066730_33 *v11;
    struct s_142066730_34 *v14;
    struct s_142066730_38 *v31;
    bool v38;
    struct s_142066730_36 *v42;
    struct s_142066730_37 *v46;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint8_t local_88[32];

    local_98 = *(uint128_t *)a1;
    sub_144dc3790(&local_98, &local_c8);
    v1 = (struct s_140373390_0 *)sub_144f20050(a2);
    if (v1 == NULL) {
        local_d0 = 0;
        return (void *)local_d0;
    }
    sub_140373390(v1, local_b0);
    v2 = *(ptr_u *)&local_b0[8];
    v3 = *(ptr_u *)&local_b0[16];
    if (v2 == v3) {
        local_d0 = 0;
        return (void *)local_d0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142066aed;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_142066aed;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_142066aed;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_142066aed;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_142066aed;
        *(ptr_u *)local_b0 = v2;
        v10 = local_c8;
        local_d0 = 0;
        v11 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v12 = u128(0x4180000041800000, 0x4180000041800000);
        v13 = 0;
        for (;;) {
            if (sub_144e258f0(v11) != 0) {
                v14 = (struct s_142066730_34 *)sub_144fe37f0(v11->f0x9c_32);
                if (v14 != NULL) {
                    v15 = v14->f0x30_32;
                    if (v15 != 0) {
                        v16 = v15 - 1;
                        v17 = *(uint32_u *)(*(uint64_u *)&g_146c50dc0 + 104);
                        v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                        v20 = (v19 >> 16) ^ v19;
                        v21 = (void *)v14->f0x38_64;
                        v22 = (uint8_t)v20 & 0x7f;
                        v23 = v20 >> 7;
                        for (;;) {
                            v24 = v23 & v16;
                            v25 = v21 + (uint64_t)v24 * 144;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v27 != 0) {
                                v28 = (uint16_t)v27;
                                do {
                                    v29 = ctz32(v28);
                                    if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v17) goto continue_1420668f4;
                                    v30 = (v24 << 4) | v29;
                                    if (v30 == -1) goto L_b21;
                                    v31 = *(ptr_u *)(v14->f0x28_64 + ((uint64_t)*(uint32_u *)(v21 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                                    if (v31 == NULL || v31->f0x8_8 != 1) goto L_b21;
                                    *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
                                    *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
                                    *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
                                    sub_144f412b0(v11, local_88);
                                    v32 = *(uint128_t *)local_88;
                                    v33 = *(uint128_t *)&local_88[16];
                                    v34 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v32, v33), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v33, v32), v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    v38 = (v_fcmp_uge32x4(v37, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                    if (!v38) {
                                        v37 = v12;
                                    }
                                    local_d0 = v38 ? (uint64_t)v11 : local_d0;
                                    v12 = v37;
                                    goto L_b21;
                                continue_1420668f4:
                                    v39 = (v28 - 1) & v28;
                                    v28 = v39;
                                } while (v28 != 0);
                            }
                            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                            v23 = v24 + 1;
                        }
                    }
                }
            }
        L_b21:
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v3) {
                    return (void *)local_d0;
                }
                v40 = *(uint32_u *)v2;
                v41 = (uint64_t)v40 & 0x1ffff;
                if (v41 != 0x1ffff) {
                    v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                    if (v42 != NULL) {
                        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                        if (((v43 >> 17) & 0x3ff) == v40 >> 22) {
                            v44 = v42->f0x30_32;
                            if ((v43 & v44) != v44) {
                                v45 = 0;
                                goto continue_b28;
                            }
                            v45 = v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v45 = 0;
            continue_b28:
                if (v45 == 0) {
                    v2 = v2 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v41 == 0x1ffff) {
                return (void *)local_d0;
            }
            v46 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
            if (v46 == NULL) {
                return (void *)local_d0;
            }
            if (v13 > 2) {
                return (void *)local_d0;
            }
            v47 = *(uint32_u *)(v46->f0x28_64 + (v41 << 2));
            if (((v47 >> 17) & 0x3ff) != v40 >> 22) {
                return (void *)local_d0;
            }
            v48 = v46->f0x30_32;
            if ((v47 & v48) != v48) {
                return (void *)local_d0;
            }
            v49 = (void *)v46->f0x0_64;
            if (v49 == NULL) {
                return (void *)local_d0;
            }
            v11 = v49 + v46->f0x8_32 * (uint32_t)v41;
            v13 = v13 + 1;
        }
    continue_142066aed:
        v2 = v2 + 4;
    } while (v2 != v3);
    local_d0 = 0;
    return (void *)local_d0;
}
