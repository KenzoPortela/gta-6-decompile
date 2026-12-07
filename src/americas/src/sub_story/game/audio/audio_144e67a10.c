#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e67a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144e67f30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_144da28d0_16 *sub_144e67a10(struct s_144e67a10_0 *a1)
{
    uint64_t v1, v2, v6, v7, v8, v10, v15, v20, v31, v34, v36, v38, v39, v40, v43, v45, v46, v48, v49,
        v52, v53, v54, v56, v57, v59, v60;
    uint32_t v3, v12, v13, v14, v21, v24, v44, v47, v50, v58;
    void *v4, *v9, *v17, *v30, *v55;
    struct s_144e67a10_32 *v5;
    struct s_144e67a10_33 *v11, *v32;
    struct s_144e67a10_34 *v16;
    uint128_t v18, v19, v22, v23, v25, v26, v27, v28;
    float v29;
    struct s_144e67a10_35 *v33;
    uint8_t v35, v37, v41, v42;
    bool v51;
    uint8_t local_1548[32];
    uint8_t local_1528[32];
    uint128_t local_1508;
    uint8_t local_14f8[32];
    uint8_t local_10d8[16];
    uint8_t local_10c8[4084];

    __chkstk();
    sub_144fab4b0(0x8000);
    v1 = 1040;
    do {
        v2 = (uint64_t)local_1548 + v1;
        *(uint64_u *)(v2 + 96) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v2 + 96) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v2 + 112) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v2 + 112) + 8) = 0xff7fffffff7fffff;
        v1 = v1 + 32;
    } while (v1 != 5136);
    *(uint32_u *)&local_10c8[4080] = 0;
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return (struct s_144da28d0_16 *)sub_144da28d0(0x8000);
    }
    v4 = (void *)a1->f0x0_64;
    v5 = v4 + 32;
    v6 = ((uint64_t)v3 << 5) + (uint64_t)v4;
    v7 = 0;
    for (;;) {
        if ((uint64_t)v5 < v6) {
            if ((v5->f0xc_8 & 1) == 0) {
                v8 = 0;
            } else {
                v8 = v5->f0x0_64;
            }
            prefetch_nta(v8);
        }
        if ((*(uint64_u *)&g_14ab43340 & (*(uint64_u *)((void *)v5 - 16) >> 8)) != 0) {
            v9 = (void *)v5 - 32;
            v10 = (uint32_t)v7;
            *(uint64_u *)local_1528 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1528[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1528[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_1528[24] = 0xff7fffffff7fffff;
            *(ptr_u *)(local_1548 + (v10 << 3) + 112) = v9;
            if ((*(uint8_t *)((void *)v5 - 20) & 1) == 0) {
                v11 = NULL;
            } else {
                v11 = *(ptr_u *)v9;
            }
            v12 = v11->f0xa4_32;
            if ((~v12 & 0x7ffe) != 0) {
                v13 = (v12 >> 1) & 0x3fff;
                v14 = (uint32_t)1 << ((uint8_t)(v12 >> 1) & 7);
                v15 = v13 >> 3;
                if (((uint8_t)v12 & 1) == 0) {
                    v16 = *(ptr_u *)&g_1498e6400;
                } else {
                    v16 = *(ptr_u *)&g_1498e6408;
                }
                if ((v14 & *(uint8_t *)(v16->f0x28_64 + v15)) != 0) {
                    v17 = (void *)(v13 * v16->f0x8_32 + v16->f0x0_64);
                    if (v17 != NULL) {
                        sub_144e67f30(v17, v12 >> 16, local_1528);
                        goto L_144e67b45;
                    }
                }
            }
            VCALL(v11, 71)(v11, local_14f8);
            v18 = *(uint128_t *)&local_14f8[16];
            *(uint128_t *)local_1528 = *(uint128_t *)local_14f8;
            *(uint128_t *)&local_1528[16] = v18;
        L_144e67b45:
            v19 = *(uint128_t *)&local_1528[16];
            v20 = (uint64_t)local_10d8 + (v10 << 5);
            *(uint128_t *)v20 = *(uint128_t *)local_1528;
            *(uint128_t *)(v20 + 16) = v19;
            v21 = *(uint32_u *)&local_10c8[4080];
            sub_144f2b0e0(&local_1508);
            v22 = *(uint128_t *)local_1528;
            v23 = *(uint128_t *)&local_1528[16];
            v24 = v21 + 1;
            v25 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v22, v23), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v23, v22), local_1508) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32(rsqrtss((uint32_t)v28));
            *(uint32_u *)(local_10d8 + ((uint64_t)v21 << 5) + 12) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32);
            *(uint32_u *)&local_10c8[4080] = v24;
            v7 = v24;
        }
        v30 = (void *)v5 - 8;
        v31 = *(uint64_u *)v30;
        if ((v31 & 0x1e00000000) != 0x600000000) goto continue_b6;
        if ((*(uint8_t *)((void *)v5 - 20) & 1) == 0) {
            v32 = NULL;
        } else {
            v32 = *(ptr_u *)((void *)v5 - 32);
        }
        v33 = (struct s_144e67a10_35 *)sub_144e726b0(v32->f0x9c_32);
        if (v33 == NULL) {
            v34 = v31 | 0x80;
        } else {
            v35 = v33->f0x3b8_8;
            if (v35 != 4) {
                v36 = (uint64_t)v33 + v35 + 280;
                v37 = *(uint8_t *)v36;
                if ((v37 & 1) == 0) {
                    v38 = v31 | 0x30;
                    v39 = 64;
                } else {
                    v40 = ((uint32_t)v37 << 3) & 0x10;
                    v38 = v31 | v40;
                    *(uint64_u *)v30 = v38;
                    v41 = *(uint8_t *)v36;
                    if ((v41 & 4) == 0) {
                        v42 = v41;
                    } else {
                        v38 = v38 | 0x20;
                        *(uint64_u *)v30 = v38;
                        v42 = *(uint8_t *)v36;
                    }
                    v39 = (v42 << 3) & 0x40;
                }
                v43 = (v38 & 0xffffffffffffc000) | (((uint32_t)v38 & 0x3fff) | v39 | ((uint32_t)(v35 > 1) << 7));
                *(uint64_u *)v30 = v43;
                goto continue_b6;
            }
            v34 = v31 | 0x80;
        }
        *(uint64_u *)v30 = v34;
    continue_b6:
        v6 = ((uint64_t)a1->f0x8_32 << 5) + a1->f0x0_64;
        if ((uint64_t)v5 == v6) {
            break;
        } else {
            v5 = (void *)v5 + 32;
        }
    }
    if ((uint32_t)v7 == 0) {
        return (struct s_144da28d0_16 *)sub_144da28d0(0x8000);
    }
    v44 = *(uint32_u *)&g_14765b190;
    v45 = (uint64_t)(uint32_t)v7 << 5;
    v46 = *(uint32_u *)&g_14765b194;
    for (;;) {
        v47 = v46 + v7;
        if (v47 > v44) {
            v48 = (uint64_t)v44 << 5;
            v49 = *(uint64_u *)&g_14765b198;
            break;
        }
        v50 = atomic_cas32((uint64_t)&g_14765b194, (uint32_t)v46, v47);
        v51 = (uint32_t)v46 == v50;
        v52 = v51 ? v46 : (uint64_t)v50;
        if ((uint32_t)v46 == v50) {
            v48 = (uint64_t)(uint32_t)v52 << 5;
            v53 = *(uint64_u *)&g_14765b198 + v48;
            v54 = 0;
            do {
                v55 = (void *)(v53 + v54);
                if (v55 != NULL) {
                    v56 = (uint64_t)local_10c8 + v54;
                    *(uint128_t *)v55 = *(uint128_t *)(v56 - 16);
                    *(uint128_t *)(v55 + 16) = *(uint128_t *)v56;
                }
                v54 = v54 + 32;
            } while (v45 != v54);
            v49 = *(uint64_u *)&g_14765b198;
            break;
        }
        v46 = v52;
    }
    v57 = 0;
    v58 = ((uint32_t)(v48 + v49) - (uint32_t)v49) >> 5 << 1;
    do {
        v59 = v57 + 1;
        v60 = *(uint64_u *)(local_1548 + (v57 << 3) + 112) + 12;
        *(uint32_u *)v60 = (*(uint32_u *)v60 & 0xfffe0001) | (v58 & 0x1fffe);
        v57 = v59;
        v58 = v58 + 2;
    } while (v57 < *(uint32_u *)&local_10c8[4080]);
    return (struct s_144da28d0_16 *)sub_144da28d0(0x8000);
}
