#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/audio/audio_1401117e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbec0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"

void sub_144fbb820(struct s_144fbb820_0 *a1)
{
    struct s_144fbb820_32 *v1;
    void *v2, *v6, *v8, *v9, *v13, *v27;
    uint64_t v3, v19, v20, v21, v23, v25, v29, v31, v33, v35, v52;
    struct s_144fbb820_33 *v4;
    uint16_t v5;
    v256_t v7, v24;
    uint128_t v10, v11, v12, v14, v30, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87;
    struct s_144fbb820_34 *v15;
    struct s_144fbb820_35 *v16;
    int16_t v17;
    struct s_144fbb820_36 *v18, *v26;
    bool v22;
    struct s_144fbb820_37 *v28;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = (struct s_144fbb820_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (a1->f0x30_8 == 4) {
        v2 = (void *)sub_144e3bfa0(a1);
        v3 = sub_144e8f490(v2, *(uint32_u *)&g_14925497c);
        if (v1 == NULL) {
            if ((uint8_t)v3 == 0) {
                return;
            }
        }
    }
    v4 = (struct s_144fbb820_33 *)a1->f0x80_64;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x94_8 & 1) == 0) {
        return;
    }
    v5 = a1->f0x92_16;
    if ((int16_t)v5 < 0) {
        return;
    }
    v6 = (void *)a1 + 64;
    v7 = *(v256_u *)v6;
    v8 = (void *)a1 + 80;
    *(v256_u *)&local_108[16] = *(v256_u *)v8;
    *(v256_u *)local_108 = v7;
    v9 = (void *)a1 + 112;
    v10 = *(uint128_t *)v9;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    if (v1 != NULL) {
        if ((uint8_t)sub_1401117e0(*(uint8_t *)(v1->f0x50_64 + 13), v1->f0x7e_8) != 0) {
            sub_144fbdf60(v1, local_108);
        }
    }
    v12 = *(uint128_t *)v8;
    v13 = (void *)a1 + 96;
    v14 = v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)v13, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_108 = v_fmul32x4(v14, *(uint128_u *)local_108);
    *(uint128_t *)&local_108[16] = v_fmul32x4(v14, *(uint128_u *)&local_108[16]);
    *(uint128_t *)&local_108[32] = v_fmul32x4(v14, *(uint128_u *)&local_108[32]);
    sub_144fbbec0(v4, v5, local_108);
    if ((uint16_t)((uint32_t)a1->f0x96_16 & 0x70) == 16) {
        v15 = (struct s_144fbb820_34 *)v4->f0x80_64;
        if (v15 != NULL) {
            v16 = (struct s_144fbb820_35 *)v4->f0x110_64;
            if (v16->f0x88_16 > v5) {
                v17 = *(uint16_u *)(v16->f0x80_64 + ((uint64_t)v5 << 1));
                if (v17 >= 0) {
                    if (v15->f0x150_64 == 0) {
                        v18 = (struct s_144fbb820_36 *)v15->f0x110_64;
                        if (v18 == NULL) {
                            v19 = 0;
                        } else {
                            v19 = (uint32_t)v18->f0x98_16 << 6;
                        }
                        v20 = sub_144f97130(v19);
                        v21 = atomic_cas64((uint64_t)&v15->f0x150_64, 0, v20);
                        v22 = -v21 == 0;
                        if (v20 != 0 && !v22) {
                            sub_144d9c130(v20);
                        }
                    }
                    v23 = (uint32_t)v17;
                    if ((uint8_t)sub_140080290(v15, 8, (uint32_t)v17) == 0) {
                        sub_1451da110(v15->f0x110_64, local_c8, (uint32_t)v17);
                        v24 = *(v256_u *)local_c8;
                        v25 = v15->f0x150_64 + (v23 << 6);
                        *(v256_u *)(v25 + 32) = *(v256_u *)&local_c8[32];
                        *(v256_u *)v25 = v24;
                    }
                    v26 = (struct s_144fbb820_36 *)v15->f0x110_64;
                    if (v26 != NULL && v26->f0x98_16 > (int32_t)v17) {
                        v27 = (void *)sub_144e3bfa0(a1);
                        v28 = (struct s_144fbb820_37 *)sub_144e8f430(v27, *(uint32_u *)&g_14925497c);
                        if (v28 != NULL) {
                            v29 = v28->f0xc_64;
                            v30 = v28->f0x8_32;
                            v31 = v28->f0x18_64;
                            v32 = v28->f0x14_32;
                            v33 = v28->f0x24_64;
                            v34 = v28->f0x20_32;
                            v35 = v28->f0x30_64;
                            v36 = v28->f0x2c_32;
                            v37 = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
                            v38 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
                            v39 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
                            v40 = v_shuffle32x4(v_shuffle32x4(insert128(v36, v35, 64, 64), (uint128_t)v35, 0, 2, 5, 7), v36, 0, 1, 2, 4);
                        } else if (v1 == NULL) {
                            v37 = *(uint128_t *)local_108;
                            v38 = *(uint128_t *)&local_108[16];
                            v39 = *(uint128_t *)&local_108[32];
                            v40 = *(uint128_t *)&local_108[48];
                        } else if ((uint8_t)sub_1401117e0(*(uint8_t *)(v1->f0x50_64 + 13), v1->f0x7e_8) == 0) {
                            v37 = *(uint128_t *)local_108;
                            v38 = *(uint128_t *)&local_108[16];
                            v39 = *(uint128_t *)&local_108[32];
                            v40 = *(uint128_t *)&local_108[48];
                        } else {
                            v41 = *(uint128_t *)v9;
                            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v37 = *(uint128_t *)v6;
                            v38 = *(uint128_t *)v8;
                            v39 = *(uint128_t *)v13;
                            v40 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
                        }
                        v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                        v44 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                        v45 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                        v46 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                        v47 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                        v48 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                        v49 = v_fmuladd32x4(v_fneg32x4(v46), v45, v_fmul32x4(v44, v43));
                        v50 = v_fmuladd32x4(v_fneg32x4(v43), v48, v_fmul32x4(v47, v45));
                        v51 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fmul32x4(v48, v46));
                        v52 = v15->f0x150_64 + (v23 << 6);
                        v53 = *(uint32_u *)(v52 + 24);
                        v54 = *(uint32_u *)(v52 + 40);
                        v55 = v_shuffle32x4(v_fmul32x4(v49, v39), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = rcpps(v57);
                        v59 = v_shuffle32x4(v51, v49, 0, 4, 1, 5);
                        v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58);
                        v61 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                        v62 = (uint32_t)v40;
                        v63 = v_fmul32x4(v60, v_shuffle32x4(v59, v61, 0, 4, 1, 5));
                        v64 = v_fmul32x4(v60, v_shuffle32x4(v59, v61, 2, 6, 3, 7));
                        v65 = v_fmul32x4(v60, v_shuffle32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                        v66 = *(uint32_u *)(v52 + 8);
                        v67 = *(uint32_u *)(v52 + 4);
                        v68 = *(uint32_u *)v52;
                        v69 = *(uint32_u *)(v52 + 16);
                        v70 = v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63)));
                        v71 = *(uint32_u *)(v52 + 20);
                        v72 = *(uint32_u *)(v52 + 32);
                        v73 = *(uint32_u *)(v52 + 48);
                        v74 = v_fmuladd32x4(v65, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v63)));
                        v75 = *(uint32_u *)(v52 + 36);
                        v76 = *(uint128_t *)local_108;
                        v77 = *(uint32_u *)(v52 + 52);
                        v78 = v_fmuladd32x4(v65, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v63)));
                        v79 = *(uint32_u *)(v52 + 56);
                        v80 = *(uint128_t *)&local_108[32];
                        v81 = v_fmuladd32x4(v65, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0))))))));
                        v82 = (uint32_t)v70;
                        v83 = *(uint128_t *)&local_108[16];
                        v84 = (uint32_t)v81;
                        v85 = v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)&local_108[48]);
                        v86 = (uint32_t)v74;
                        v87 = (uint32_t)v78;
                        *(uint128_t *)local_108 = v_fmuladd32x4(v80, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v76)));
                        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v76)));
                        *(uint128_t *)&local_108[32] = v_fmuladd32x4(v80, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v76)));
                        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v85));
                        sub_144fbbec0(v15, (uint32_t)v17, local_108);
                    }
                    sub_1401ddd40(v15, 8, (uint32_t)v17, 1, 0, 1);
                }
            }
        }
    }
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) != 0 && a1->f0x30_8 == 4) {
        sub_1401ddd40(v4, 8, v5, 1, (a1->f0x96_16 & 0x70) == 16, 1);
    }
    return;
}
