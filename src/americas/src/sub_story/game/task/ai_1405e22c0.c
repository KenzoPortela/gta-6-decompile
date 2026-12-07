#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd280.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1405e22c0(struct s_1405e22c0_0 *a1, struct s_1453c1f60_0 *a2, struct s_1405e22c0_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v7;
    struct s_1405e22c0_33 *v5;
    v256_t v8, v64, v65;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t v66;
    uint8_t local_368[272];
    uint8_t local_258[256];
    uint8_t local_158[64];
    uint8_t local_118[72];
    uint8_t local_d0[10];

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
    v7 = sub_1451d7080(v6, v5, local_258);
    v8 = *(v256_u *)((void *)a3 + 80);
    *(v256_u *)&local_158[16] = *(v256_u *)((void *)a3 + 96);
    *(v256_u *)local_158 = v8;
    v9 = *(uint128_t *)((void *)a3 + 128);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    *(uint128_t *)&local_158[48] = v11;
    __chkstk();
    sub_1453c1f60(a2, local_368, local_158);
    v12 = *(uint128_t *)((void *)a2 + 144);
    v13 = *(uint128_t *)local_158;
    v14 = *(uint128_t *)((void *)a2 + 160);
    v15 = *(uint128_t *)&local_158[16];
    v16 = *(uint128_t *)&local_158[32];
    v17 = *(uint128_t *)((void *)a2 + 176);
    v18 = v_fsub32x4(*(uint128_t *)((void *)a2 + 192), v11);
    v19 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v12), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v14, v15), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v14, v16), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v13, v17), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v15, v17), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v13, v18), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_368[144] = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    *(uint128_t *)&local_368[160] = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v25, v30, 0, 2, 4, 6), v_shuffle32x4(v25, v30, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v15, v18), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v16, v18), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    *(uint128_t *)&local_368[176] = v_fadd32x4(v_shuffle32x4(v34, v32, 0, 2, 4, 6), v_shuffle32x4(v34, v32, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7));
    *(uint128_t *)&local_368[192] = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v39 = *(uint128_t *)((void *)a2 + 256);
    v40 = *(uint128_t *)((void *)a2 + 208);
    v41 = *(uint128_t *)((void *)a2 + 224);
    v42 = *(uint128_t *)((void *)a2 + 240);
    *(uint64_u *)local_d0 = 0xffffffff00000000;
    *(uint16_u *)&local_d0[8] = 0xffff;
    v43 = v_fsub32x4(v39, v11);
    v44 = v_shuffle32x4(v_fmul32x4(v40, v13), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v40, v15), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v40, v16), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v41, v13), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v41, v15), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v42, v13), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v41, v16), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v42, v15), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v42, v16), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v43, v13), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v43, v15), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v43, v16), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    *(uint128_t *)&local_368[208] = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v50, v48, 0, 2, 4, 6), v_shuffle32x4(v50, v48, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v49, v51, 0, 2, 4, 6), v_shuffle32x4(v49, v51, 1, 3, 5, 7));
    *(uint128_t *)&local_368[224] = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
    *(uint128_t *)&local_368[240] = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
    v64 = *(v256_u *)&local_158[32];
    v65 = *(v256_u *)local_158;
    *(uint128_t *)&local_368[256] = v_fadd32x4(v_shuffle32x4(v63, v58, 0, 2, 4, 6), v_shuffle32x4(v63, v58, 1, 3, 5, 7));
    v66 = a3->f0x10_32;
    *(v256_u *)&local_118[32] = v64;
    *(v256_u *)local_118 = v65;
    *(ptr_u *)&local_118[64] = a3;
    sub_14031bc70(local_d0, v66);
    sub_1401bd280(a1, local_368, a2, v7, local_118);
    return;
}
