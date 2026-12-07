#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145838490.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a820.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_145838490(struct class_1466998a0 *a1, struct s_145838490_1 *a2, struct s_145838490_2 *a3, struct s_145838490_3 *a4)
{
    uint32_t v1, v11, v65, v76;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v66,
        v67, v68, v69, v70, v71, v72, v78, v79, v80, v81, v82, v83, v84, v85;
    uint8_t v9, v62, v73;
    uint64_t v10, v61, v63, v74;
    struct class_146696f80 *v64;
    struct class_146696f80 *v75;
    struct s_145838490_43 *v77;
    uint64_t local_3c0;
    uint8_t local_3b8[12];
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint128_t local_388;
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[48];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint8_t local_1f0[16];
    uint8_t local_1d8[28];
    uint8_t local_1b8[48];
    uint8_t local_130[100];

    *(ptr_u *)local_3b8 = a1;
    *(uint32_u *)&local_3b8[8] = 0;
    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(a1)), v1, ((struct s_14031f560_33 *)(local_130)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_130)), *(uint64_u *)&local_130[8], ((struct s_14029a420_1 *)(local_1b8)));
    v2 = *(uint128_t *)&local_1b8[32];
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v7 = v_fadd32x4(v6, v6);
    v8 = a2->f0xc_32;
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_130))->ctor_2(a1, v9, 0);
    *(ptr_u *)local_130 = (void *)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_130[8] + 0x3b30) + 8))));
    v11 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_130[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_130[8])), v11, ((struct s_14031f560_33 *)(local_2d8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2d8)), *(uint64_u *)&local_2d8[8], ((struct s_14029a420_1 *)(local_1b8)));
    v12 = *(uint128_t *)&local_1b8[32];
    v13 = *(uint128_t *)a3;
    local_3c0 = (uint64_t)a4;
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v16, v17, v_fneg32x4(v_fmul32x4(v14, v15)));
    v19 = v_fadd32x4(v18, v18);
    v20 = a3->f0xc_32;
    v21 = v_fneg32x4(v12);
    v22 = *(uint128_t *)a4;
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v24, v17, v_fneg32x4(v_fmul32x4(v23, v15)));
    v26 = v_fadd32x4(v25, v25);
    v27 = a4->f0xc_32;
    local_228 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v14)), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21));
    local_248 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_238 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21));
    local_318 = u128(0x3f800000, 0x0);
    sub_1403a6b10(local_218, &local_248, &local_238, &local_228, ((uint64_t)(&local_318)));
    sub_141c50ca0(a1, &local_208, local_218);
    local_268 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v2)));
    sub_141c50ca0(a1, &local_258, &local_268);
    sub_1415d4170(((struct class_146699020 *)(a1)), &local_278);
    v28 = local_208;
    v29 = v_shuffle32x4(v_fmul32x4(v28, local_258), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = local_278;
    v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
    v34 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v33, v_shuffle32x4(v34, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_shuffle32x4(v_shuffle32x4(v34, v31, 4, 5, 2, 3), v33, 0, 5, 2, 3);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 4);
    v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v43 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
    v44 = v_shuffle32x4(v_shuffle32x4(v31, v33, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v45 = (uint32_t)v34;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v37, v44);
    v48 = v_fsub32x4(v44, v37);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = (uint32_t)v49;
    v52 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v53 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v43) & v_fcmp_olt32x4(v42, v43), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    *(v256_u *)local_130 = *(v256_t *)&g_146182200;
    *(uint32_u *)&local_130[32] = 0x3fb2b8c2;
    *(uint32_u *)&local_130[96] = 4;
    *(uint64_u *)&local_130[36] = 0;
    *(uint32_u *)&local_130[44] = 0x3eb2b8c2;
    sub_14536c310(((struct s_1401a1530_0 *)(local_1b8)));
    local_288 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(((struct s_1401a1530_0 *)(local_1b8)), 0, 4, -1.0471976f, 0x3f860a92, ((uint64_t)(local_130)), ((uint64_t)(&local_288)));
    local_338 = *(uint128_t *)a2;
    local_328 = v54;
    sub_14175a820(&local_298, ((struct s_14007c4d0_32 *)(&local_328)), &local_338);
    sub_144e157b0(((struct s_1401a1530_0 *)(local_1b8)), local_2d8, ((struct s_14007c4d0_32 *)(&local_298)), 0);
    v55 = local_298;
    v56 = (uint32_t)v54;
    v57 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v58 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_shuffle32x4(v58, v55, 0, 5, 2, 7);
    v60 = v_shuffle32x4(v58, v55, 4, 1, 2, 7);
    *(uint128_t *)local_358 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v55, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v55, v_shuffle32x4(v54, v54, 3, 3, 7, 7)))));
    *(uint128_t *)&local_358[16] = v57;
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        *(uint64_u *)local_378 = 0;
        *(uint64_u *)&local_378[8] = 0x3f80000000000000;
        *(uint128_t *)&local_378[16] = 0;
    } else {
        v61 = a1->vt->vf30(a1, v1);
        a1->vt->vf33(a1, (uint32_t)v61, local_378);
    }
    sub_141afb2b0(((struct s_14001cf40_32 *)(local_3b8)), ((struct s_14007c4d0_32 *)(local_378)), ((struct s_14007c4d0_32 *)(local_358)));
    v62 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a1, v62, 0);
    *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
    v63 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
    v64 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
    v65 = *(uint32_u *)(v63 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
    sub_1451e9330(v64, v65, ((struct s_14031f560_33 *)(local_1f0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1f0)), *(uint64_u *)&local_1f0[8], ((struct s_14029a420_1 *)(local_2d8)));
    v66 = *(uint128_t *)&local_2d8[32];
    v67 = *(uint128_t *)a3;
    v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v69, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v68)));
    v71 = v_fadd32x4(v70, v70);
    v72 = a3->f0xc_32;
    local_2e8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    local_388 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    sub_1403a3400(local_1d8, &local_2e8, &local_388, 1);
    local_3a8 = 0;
    local_2f8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v68)), v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fneg32x4(v66)));
    sub_1403a2670(local_1d8, local_398, &local_2f8, &local_3a8);
    sub_1403a1d10(local_1d8, local_398, 0);
    local_308 = v67;
    sub_144df2390(v64, v65, &local_308);
    v73 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a1, v73, 1);
    *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
    v74 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
    v75 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
    v76 = *(uint32_u *)(v74 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
    sub_1451e9330(v75, v76, ((struct s_14031f560_33 *)(local_1f0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1f0)), *(uint64_u *)&local_1f0[8], ((struct s_14029a420_1 *)(local_2d8)));
    v77 = (struct s_145838490_43 *)local_3c0;
    v78 = *(uint128_t *)&local_2d8[32];
    v79 = *(uint128_t *)v77;
    v80 = *(uint128_t *)(((char *)((void *)v77)) + 16);
    v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v83 = v_fmuladd32x4(v82, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v81)));
    v84 = v_fadd32x4(v83, v83);
    v85 = v77->f0xc_32;
    local_388 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    local_2e8 = v80;
    sub_1403a3400(local_1d8, &local_2e8, &local_388, 1);
    local_2f8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)), v_fmuladd32x4(v84, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v78)));
    local_3a8 = 0;
    sub_1403a2670(local_1d8, local_398, &local_2f8, &local_3a8);
    sub_1403a1d10(local_1d8, local_398, 0);
    local_308 = v79;
    sub_144df2390(v75, v76, &local_308);
    return;
}
