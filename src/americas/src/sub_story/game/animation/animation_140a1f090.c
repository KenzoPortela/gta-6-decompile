#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a1f090.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a1f090(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3)
{
    sub_140a1f0a0(a1, a2, a3); return;
}

void sub_140a1f0a0(struct s_140a1f0a0_0 *a1, void *a2, struct s_140a1f0a0_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_140a1f0a0_33 *v5;
    struct s_1401134e0_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101;
    uint32_t v100;
    uint8_t local_428[256];
    uint8_t local_328[256];
    uint8_t local_228[72];
    uint8_t local_1e0[10];
    uint128_t local_1c8;
    uint8_t local_1b8[224];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = *(ptr_u *)(a3->f0x8_64 + 32);
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v7 = (struct s_1401134e0_2 *)sub_1451d7080(v6, v5, local_328);
    v8 = *(uint128_t *)((void *)a3 + 128);
    v9 = a3->f0x54_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a3->f0x60_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = a3->f0x70_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a3->f0x74_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)&a3->f0x50_32;
    v18 = *(uint128_t *)&a3->f0x60_32;
    v19 = *(uint128_t *)&a3->f0x70_32;
    *(uint128_t *)&local_1b8[80] = v10;
    *(uint128_t *)&local_1b8[64] = v12;
    *(uint128_t *)&local_1b8[32] = v14;
    *(uint128_t *)&local_1b8[16] = v16;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v8);
    v22 = a3->f0x58_32;
    v23 = a3->f0x64_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[176] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v25 = a3->f0x68_32;
    *(uint128_t *)&local_1b8[48] = v24;
    v26 = a3->f0x50_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[192] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v28 = a3->f0x78_32;
    *(uint128_t *)&local_1b8[112] = v27;
    *(uint128_t *)&local_1b8[208] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    __chkstk();
    v29 = *(uint128_t *)a2;
    v30 = *(uint128_t *)(a2 + 48);
    *(uint128_t *)&local_1b8[96] = v21;
    v31 = v_shuffle32x4(v_fmul32x4(v17, v29), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v18), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v19, v29), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
    v36 = *(uint128_t *)(a2 + 32);
    v37 = *(uint128_t *)(a2 + 16);
    *(uint128_t *)local_428 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v17, v37), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v37, v18), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v19, v37), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v36, v19), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v36, v18), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
    *(uint128_t *)&local_428[16] = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v_fmul32x4(v36, v17), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v44, 0, 2, 4, 6), v_shuffle32x4(v46, v44, 1, 3, 5, 7));
    v48 = v_fsub32x4(v30, v21);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v18), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_428[32] = v_fadd32x4(v_shuffle32x4(v47, v45, 0, 2, 4, 6), v_shuffle32x4(v47, v45, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v_fmul32x4(v17, v48), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v19, v48), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v49, 0, 2, 4, 6), v_shuffle32x4(v51, v49, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
    *(uint128_t *)&local_428[48] = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v54 = *(uint128_t *)(a2 + 64);
    v55 = *(uint128_t *)(a2 + 80);
    v56 = (uint32_t)v21;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[128] = v57;
    v58 = v_fmuladd32x4(v57, v54, *(uint128_u *)(a2 + 112));
    v59 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    *(uint128_t *)&local_1b8[144] = v59;
    v60 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
    *(uint128_t *)&local_1b8[160] = v60;
    v61 = *(uint128_t *)(a2 + 96);
    v62 = v_fmuladd32x4(v61, *(uint128_u *)&local_1b8[192], v_fmuladd32x4(v24, v55, v_fmul32x4(v54, v12)));
    v63 = v_fmuladd32x4(v61, *(uint128_u *)&local_1b8[208], v_fmuladd32x4(v16, v55, v_fmul32x4(v14, v54)));
    *(uint128_t *)&local_428[64] = v_fmuladd32x4(v61, *(uint128_u *)&local_1b8[176], v_fmuladd32x4(v10, v55, v_fmul32x4(v54, v27)));
    *(uint128_t *)&local_428[80] = v62;
    *(uint128_t *)&local_428[96] = v63;
    *(uint128_t *)&local_428[112] = v_fmuladd32x4(v60, v61, v_fmuladd32x4(v59, v55, v58));
    v64 = *(uint128_t *)(a2 + 128);
    v65 = *(uint128_t *)(a2 + 144);
    v66 = v_fsub32x4(*(uint128_t *)(a2 + 176), v21);
    v67 = *(uint128_t *)(a2 + 160);
    v68 = v_shuffle32x4(v_fmul32x4(v17, v64), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v64, v18), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v19, v64), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v17, v65), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v65, v18), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v19, v65), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
    v76 = v_shuffle32x4(v_fmul32x4(v17, v66), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v66, v18), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v19, v66), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
    v80 = v_shuffle32x4(v_fmul32x4(v17, v67), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v67, v18), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(v19, v67), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    *(uint128_t *)&local_428[128] = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    *(uint128_t *)&local_428[144] = v_fadd32x4(v_shuffle32x4(v79, v84, 0, 2, 4, 6), v_shuffle32x4(v79, v84, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v87 = *(uint128_t *)&local_1b8[128];
    *(uint128_t *)&local_428[160] = v_fadd32x4(v_shuffle32x4(v85, v83, 0, 2, 4, 6), v_shuffle32x4(v85, v83, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    *(uint128_t *)&local_428[176] = v_fadd32x4(v_shuffle32x4(v86, v88, 0, 2, 4, 6), v_shuffle32x4(v86, v88, 1, 3, 5, 7));
    v89 = *(uint128_t *)(a2 + 192);
    v90 = *(uint128_t *)(a2 + 208);
    v91 = v_fmuladd32x4(v90, *(uint128_u *)&local_1b8[80], v_fmul32x4(v89, *(uint128_u *)&local_1b8[112]));
    v92 = v_fmuladd32x4(v90, *(uint128_u *)&local_1b8[48], v_fmul32x4(v89, *(uint128_u *)&local_1b8[64]));
    v93 = v_fmuladd32x4(v90, *(uint128_u *)&local_1b8[16], v_fmul32x4(v89, *(uint128_u *)&local_1b8[32]));
    v94 = v_fmuladd32x4(v90, *(uint128_u *)&local_1b8[144], v_fmuladd32x4(v87, v89, *(uint128_u *)(a2 + 240)));
    v95 = *(uint128_t *)(a2 + 224);
    *(uint64_u *)local_1e0 = 0xffffffff00000000;
    *(uint16_u *)&local_1e0[8] = 0xffff;
    v96 = v_fmuladd32x4(v95, *(uint128_u *)&local_1b8[192], v92);
    v97 = v_fmuladd32x4(v95, *(uint128_u *)&local_1b8[208], v93);
    v98 = v_fmuladd32x4(v95, *(uint128_u *)&local_1b8[160], v94);
    *(uint128_t *)&local_428[192] = v_fmuladd32x4(v95, *(uint128_u *)&local_1b8[176], v91);
    v99 = *(uint128_t *)&local_1b8[96];
    *(uint128_t *)&local_428[208] = v96;
    *(uint128_t *)&local_428[224] = v97;
    *(uint128_t *)&local_428[240] = v98;
    v100 = a3->f0x10_32;
    *(uint128_t *)local_228 = v17;
    *(uint128_t *)&local_228[16] = v18;
    *(uint128_t *)&local_228[32] = v19;
    *(uint128_t *)&local_228[48] = v99;
    *(ptr_u *)&local_228[64] = a3;
    sub_14031bc70(local_1e0, v100);
    v101 = *(uint128_t *)((void *)v7 + 32);
    *(uint128_t *)local_1b8 = *(uint128_t *)((void *)v7 + 48);
    local_1c8 = v101;
    if ((uint8_t)sub_145319990(local_428, &local_1c8, local_1b8) == 0) {
        sub_1401134d0(a1, local_428, v7, local_228);
    }
    return;
}
