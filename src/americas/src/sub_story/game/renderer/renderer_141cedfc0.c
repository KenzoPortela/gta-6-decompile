#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/scene/scene_1438e90e0.h"
#include "americas/src/sub_story/game/scene/scene_1438e97e0.h"
#include "americas/src/sub_story/game/scene/scene_1438e9af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

struct s_141cedfc0_0 *sub_141cedfc0(struct s_141cedfc0_0 *a1, struct s_141cedfc0_1 *a2, struct s_141cedfc0_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v9, *v12, *v13, *v49;
    uint32_t v5, v6, v8, v15, v28, v36, v37, v74;
    uint16_t v7, v10, v11, v26, v34, v35;
    int32_t v14, v40, v48;
    uint8_t v16, v33;
    uint64_t v17, v18, v25, v27, v29, v41, v51;
    uint128_t v19, v20, v21, v22, v44, v45, v46, v47, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64,
        v65, v66, v67;
    struct s_141cedfc0_33 *v23;
    struct s_141cedfc0_35 *v24;
    struct s_141cedfc0_37 *v30;
    struct s_141cedfc0_38 *v31;
    struct s_141cedfc0_39 *v32;
    struct s_141cedfc0_40 *v38;
    struct s_1403283c0_0 *v39;
    v256_t v42, v43, v52, v53;
    int16_t v50;
    float v59, v68, v69, v70, v71, v72, v73;
    uint32_t local_d8;
    uint32_t local_bc;
    uint8_t local_b8[48];

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v1 = (void *)a1 + 48;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = (void *)a1 + 64;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(v2 + 8) = 0;
    v3 = (void *)a1 + 80;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    v4 = (void *)a1 + 96;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 128) = 0;
    *(uint64_u *)((void *)a1 + 136) = 0x3f800000;
    a1->f0x90_64 = (uint64_t)a2;
    a1->f0x98_64 = 0xffffffff00000000;
    *(uint128_t *)&a1->f0xa0_32 = 0;
    a1->f0xb0_64 = 0xbf800000;
    a1->f0xb9_8 = (a1->f0xb9_8 & 0xe2) | 0xc;
    v5 = a2->f0x4c_32;
    v6 = a2->f0x50_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = NULL;
    } else {
        v9 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v6 << 4);
        a1->f0xa_16 = v6;
        a1->f0x0_64 = (uint64_t)v9;
        v7 = a1->f0x1a_16;
        v8 = v6;
    }
    a1->f0x8_16 = v8;
    if (v6 <= v7) {
        v10 = v8;
    } else {
        v11 = a1->f0x18_16;
        v12 = (void *)a1->f0x10_64;
        v13 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v6 << 4);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 4);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x1a_16 = v8;
        a1->f0x10_64 = (uint64_t)v13;
        v10 = a1->f0x8_16;
        v9 = (void *)a1->f0x0_64;
    }
    a1->f0x18_16 = v8;
    memset(v9, 0, (uint32_t)v10 << 4);
    memset(a1->f0x10_64, 0, (uint32_t)a1->f0x18_16 << 4);
    v14 = v5 - (uint32_t)sub_1438e97e0(a1, a2->f0xc_32, a2->f0x54_32, a2->f0x40_32, a2->f0x44_32, a2->f0x48_32);
    a1->f0xa4_32 = 0;
    a1->f0xa8_f32 = (float)v14;
    a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
    a1->f0xb8_8 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    v15 = a2->f0x0_32;
    v16 = a2->f0x90_8 & 1;
    local_d8 = a2->f0x8_32;
    sub_1438e90e0(local_b8, a3, v15, v16);
    v17 = *(uint64_u *)local_b8;
    a1->f0x98_64 = v17;
    if ((uint32_t)v17 != 0) {
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
            v19 = 0x3f800000;
            v20 = 0x3f80000000000000;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0;
        } else {
            v23 = *(ptr_u *)v18;
            if (v23 == NULL) {
                v19 = 0x3f800000;
                v20 = 0x3f80000000000000;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0;
            } else {
                v24 = *(ptr_u *)(v23->f0x8_64 + 32);
                if (v24 == NULL) {
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0;
                } else {
                    v25 = v17 >> 32;
                    if ((((uint16_t)(v17 >> 32) == 0xfffe) | (v24->f0x10_8 != 6)) != 0) {
                        v19 = 0x3f800000;
                        v20 = 0x3f80000000000000;
                        v21 = u128(0x3f800000, 0x0);
                        v22 = 0;
                    } else {
                        v26 = (uint16_t)sub_1403dc2f0(v23, v25);
                        if (v26 == 0xffff || v26 >= v24->f0x9a_16) {
                            v19 = 0x3f800000;
                            v20 = 0x3f80000000000000;
                            v21 = u128(0x3f800000, 0x0);
                            v22 = 0;
                        } else {
                            v27 = v24->f0x78_64 + ((uint32_t)v26 << 6);
                            v19 = *(uint128_t *)v27;
                            v20 = *(uint128_t *)(v27 + 16);
                            v21 = *(uint128_t *)(v27 + 32);
                            v22 = *(uint128_t *)(v27 + 48);
                        }
                    }
                }
            }
        }
        *(uint128_t *)v1 = v19;
        *(uint128_t *)v2 = v20;
        *(uint128_t *)v3 = v21;
        *(uint128_t *)v4 = v22;
    }
    if ((a2->f0x90_8 & 1) == 0) {
        a1->f0xa4_32 = a1->f0xa8_32;
        sub_1438e9af0(a1);
        v28 = a1->f0x98_32;
        v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
        if (*(uint16_u *)(v29 + 8) == (uint16_t)(v28 >> 16)) {
            v30 = *(ptr_u *)v29;
            if (v30 != NULL) {
                v31 = (struct s_141cedfc0_38 *)v30->f0x8_64;
                v32 = (struct s_141cedfc0_39 *)v31->f0x20_64;
                v33 = 16;
                if (v32->f0x10_8 == 6) {
                    v34 = a1->f0x9c_16;
                    if (v34 != 0xfffe) {
                        if (v32->f0x88_64 != 0) {
                            v35 = (uint16_t)sub_1403dc2f0(v30, v34);
                            if (v35 == 0xffff) {
                                v33 = 0;
                            } else {
                                v36 = *(uint32_u *)(v32->f0x88_64 + ((uint32_t)v35 << 4) + 8);
                                v33 = (uint8_t)(v36 >> 12) & 0x10;
                            }
                        }
                    }
                }
                a1->f0xb9_8 = ((a1->f0xb9_8 & 0xef) | v33) ^ 0x10;
            }
        }
        v37 = *(uint32_u *)(a1->f0x90_64 + 4);
        if (v37 != 0) {
            v38 = (struct s_141cedfc0_40 *)VCALL(a3, 21)(a3);
            if (v38 == NULL) {
                v39 = (struct s_1403283c0_0 *)sub_144e258f0(a3);
                if (v39 == NULL) goto L_141cee521;
                sub_1403283c0(v39, 0);
                v38 = (struct s_141cedfc0_40 *)VCALL(a3, 21)(a3);
                if (v38 == NULL) goto L_141cee521;
            }
            local_bc = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v38, v37, &local_bc) != 0) {
                v40 = local_bc;
                if (v40 == -1) {
                    v41 = v38->f0x0_64 + (uint64_t)v38->f0x1d8_32 * 48;
                    v42 = *(v256_u *)v41;
                    v43 = *(v256_u *)(v41 + 16);
                    v44 = trunc128_256(v43);
                    v45 = extract128_256(v43, 128);
                    v46 = trunc128_256(v42);
                    v47 = extract128_256(v42, 128);
                } else {
                    v48 = v38->f0x1d8_32;
                    v49 = (void *)v38->f0x0_64;
                    v50 = *(uint16_u *)(v49 + (int64_t)v48 * 96 + ((int64_t)v40 << 1) + 48);
                    if (v50 == -1) {
                        sub_144da5ae0(v38, local_b8, (uint32_t)v40);
                        goto L_141cee435;
                    }
                    v51 = (int64_t)v50 * 48 + ((uint64_t)v49 + (uint64_t)(uint32_t)v48 * 48);
                    v52 = *(v256_u *)(v51 + 48);
                    v53 = *(v256_u *)(v51 + 64);
                    v44 = trunc128_256(v53);
                    v45 = extract128_256(v53, 128);
                    v46 = trunc128_256(v52);
                    v47 = extract128_256(v52, 128);
                }
                *(v256_u *)&local_b8[16] = concat256_128(v45, v44);
                *(v256_u *)local_b8 = concat256_128(v47, v46);
            L_141cee435:
                v54 = *(uint128_t *)((void *)a2 + 112);
                v55 = *(uint128_t *)((void *)a2 + 128);
                v56 = *(uint128_t *)v1;
                v57 = *(uint128_t *)v2;
                v58 = *(uint128_t *)v3;
                v59 = *(float_u *)&local_b8[24];
                v60 = v_fmul32x4(v_fadd32x4(v55, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v61 = v_fmul32x4(v_fsub32x4(v55, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v62 = (uint32_t)v60;
                v63 = v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v4)));
                v64 = (uint32_t)v61;
                v65 = v_fmuladd32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v66 = v_fsub32x4(v63, v65);
                v67 = v_fadd32x4(v63, v65);
                v68 = a1->f0xa4_f32;
                v69 = as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2));
                v70 = as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2));
                v71 = v70 - v69;
                if (v71 >= 1e-6f) {
                    v72 = (v59 - v69) / v71;
                    v73 = as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72))) * v68;
                } else {
                    v73 = as_f32((uint32_t)-(int32_t)(v70 <= v59) & as_u32(v68));
                }
                a1->f0xa4_f32 = v73;
            }
        }
    }
L_141cee521:
    v74 = a1->f0xa4_32;
    a1->f0xa0_32 = v74;
    a1->f0xac_32 = v74;
    return a1;
}
