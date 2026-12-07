#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144430f50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_1401c01f0.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144430f50(struct s_1401c01f0_1 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v11, v12, v13, v14, v46;
    void *v3, *v5, *v6, *v7, *v10, *v15, *v45, *v49, *v51, *v54, *v71;
    uint128_t v4, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v52, v53, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78;
    uint32_t v9, v47, v48;
    struct s_144430f50_32 *v16;
    struct s_144430f50_33 *v17;
    struct s_144430f50_35 *v50;
    uint8_t local_1a98[64];
    uint128_t local_1a58;
    uint8_t local_1a48[32];
    uint8_t local_1a28[113];
    uint8_t local_19a8[64];
    uint8_t local_1968[6304];

    __chkstk();
    v1 = a2;
    *(uint32_u *)&local_1a98[36] = a2;
    v2 = 1 - a2;
    *(ptr_u *)&local_1a98[40] = a1;
    *(uint64_u *)&local_1a98[48] = v2;
    v3 = (void *)a1 + v1 * 184;
    v4 = *(uint128_u *)(v3 + 40);
    v5 = (void *)a1 + v2 * 184;
    v6 = v5 + 32;
    sub_1401c01f0(v6, a1, v3 + 32, 0);
    v7 = v5 + 60;
    if (*(uint32_u *)v7 == 0) {
        return;
    }
    sub_1447d13e0(local_1968, *(uint64_u *)((uint64_t)v4 + 64));
    v8 = (uint64_t)local_1a98 + (v1 << 4) + 80;
    *(uint128_u *)v8 = v4;
    v9 = *(uint32_u *)v7;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v5 + 64);
    *(uint64_u *)&local_1a98[40] = *(uint64_u *)&local_1a98[40] + 528;
    v11 = (uint64_t)v9 << 4;
    *(uint64_u *)&local_1a98[56] = v8;
    v12 = (uint64_t)local_1a98 + ((uint32_t)*(uint64_u *)&local_1a98[48] << 4);
    v13 = v12 + 80;
    v14 = 0;
    do {
        v15 = v10 + v14;
        v16 = *(ptr_u *)v15;
        v17 = (struct s_144430f50_33 *)v16->f0x40_64;
        if (v17 != NULL && ((uint32_t)2144 >> (v17->f0x10_32 & 0x1f)) & 1) goto continue_b7;
        v18 = *(uint128_t *)v16;
        v19 = *(uint128_t *)(uint64_t)v4;
        v20 = *(uint128_t *)((uint64_t)v4 + 16);
        v21 = *(uint128_t *)((uint64_t)v4 + 32);
        v22 = *(uint128_t *)((void *)v16 + 16);
        v23 = *(uint128_t *)((void *)v16 + 32);
        v24 = v_fsub32x4(*(uint128_t *)((void *)v16 + 48), *(uint128_u *)((uint64_t)v4 + 48));
        v25 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v20, v23), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v21, v23), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        v38 = v_shuffle32x4(v_fmul32x4(v19, v24), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v20, v24), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v24, v21), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        *(uint128_t *)local_19a8 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[16] = v_fadd32x4(v_shuffle32x4(v43, v36, 0, 2, 4, 6), v_shuffle32x4(v43, v36, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[32] = v_fadd32x4(v_shuffle32x4(v44, v37, 0, 2, 4, 6), v_shuffle32x4(v44, v37, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[48] = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
        local_1a58 = *(uint128_t *)*(uint64_u *)(v15 + 8);
        sub_1447d1650(local_1968, &local_1a58, local_19a8);
        sub_1447d1960(local_1968);
        v45 = *(ptr_u *)&local_1a98[56];
        *(uint128_u *)v13 = *(uint128_u *)v15;
        v46 = *(uint64_u *)(*(uint64_u *)v6 + 136);
        *(ptr_u *)local_1a28 = (void *)&g_146622958;
        *(uint64_u *)&local_1a28[8] = *(uint64_u *)&local_1a98[40];
        *(uint64_u *)&local_1a28[16] = v46;
        v47 = *(uint32_u *)&local_1a98[36];
        v48 = *(uint64_u *)&local_1a98[48];
        *(ptr_u *)&local_1a28[24] = local_1a48;
        *(uint32_u *)&local_1a28[32] = v47;
        *(uint8_t *)&local_1a28[112] = 0;
        *(uint32_u *)&local_1a28[36] = v48;
        v49 = *(ptr_u *)v45;
        v50 = *(ptr_u *)v13;
        v51 = v49 + 16;
        v52 = *(uint128_t *)v51;
        v53 = *(uint128_t *)v49;
        v54 = v49 + 32;
        v55 = *(uint128_t *)v54;
        v56 = v50->f0x8_32;
        v57 = v50->f0x24_32;
        v58 = v50->f0x18_32;
        v59 = v50->f0x28_32;
        v60 = v_shuffle32x4(v53, v55, 0, 4, 1, 5);
        v61 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v62 = v_shuffle32x4(v_shuffle32x4(v53, v55, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v63 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
        v64 = v_shuffle32x4(v60, v61, 2, 6, 3, 7);
        v65 = v50->f0x0_32;
        v66 = v50->f0x4_32;
        v67 = v50->f0x10_32;
        v68 = v50->f0x14_32;
        v69 = v50->f0x20_32;
        v70 = *(uint128_t *)((void *)v50 + 48);
        v71 = *(ptr_u *)(v12 + 88);
        *(uint128_t *)&local_1a28[48] = v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[64] = v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[80] = v_fmuladd32x4(v62, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[96] = v70;
        v72 = *(uint128_t *)v51;
        v73 = *(uint128_t *)v49;
        v74 = *(uint128_t *)v54;
        v75 = v_fsub32x4(*(uint128_t *)(v71 + 16), *(uint128_u *)(v49 + 48));
        v76 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
        v77 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
        v78 = (uint32_t)v75;
        *(uint128_t *)&local_1a28[96] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v77, 0, 4, 1, 5), v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        sub_1447d27e0(local_1968, local_1a28);
        if ((*(uint8_t *)(*(uint64_u *)v15 + 44) & 4) != 0) {
            *(uint8_t *)&local_1a28[112] = 1;
            sub_1447d27e0(local_1968, local_1a28);
        }
    continue_b7:
        v14 = v14 + 16;
    } while (v11 != v14);
    return;
}
