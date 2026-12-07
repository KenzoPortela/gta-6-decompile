#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445b870.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd280.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"
#include "americas/src/sub_story/game/scene/scene_14544a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14445b870(struct s_14445b870_0 *a1, struct class_14667c1b0 *a2, struct s_1453c1f60_2 *a3)
{
    void *v1, *v9;
    uint32_t v2;
    v256_t v3, v4, v60;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint8_t v61;
    uint8_t local_438[272];
    uint8_t local_328[272];
    uint8_t local_218[256];
    uint8_t local_118[72];
    uint8_t local_d0[10];

    v1 = (void *)a1 + 1184;
    sub_145487a00(v1);
    a1->f0x4c0_64 = 0;
    sub_14544a3e0(v1);
    if ((v_eq64x2(*(uint128_u *)((void *)a1 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || a1->f0x480_64 != 0) {
        v2 = 0;
    } else {
        __chkstk();
        memcpy(local_328, (void *)a1 + 1360, 144);
        v3 = *(v256_u *)((void *)a1 + 1264);
        *(v256_u *)&local_328[144] = *(v256_u *)((void *)a1 + 1232);
        *(v256_u *)&local_328[176] = v3;
        v4 = *(v256_u *)((void *)a1 + 1328);
        *(v256_u *)&local_328[208] = *(v256_u *)((void *)a1 + 1296);
        *(v256_u *)&local_328[240] = v4;
        __chkstk();
        sub_1453c1f60(local_328, local_438, a3);
        v5 = *(uint128_t *)&local_328[144];
        v6 = *(uint128_t *)a3;
        v7 = *(uint128_t *)&local_328[160];
        v8 = *(uint128_t *)((void *)a3 + 16);
        v9 = (void *)a3 + 32;
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)&local_328[192];
        v12 = *(uint128_t *)((void *)a3 + 48);
        v13 = *(uint128_t *)&local_328[176];
        *(uint64_u *)local_d0 = 0xffffffff00000000;
        *(uint16_u *)&local_d0[8] = 0xffff;
        v14 = v_fsub32x4(v11, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v8, v5), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v10, v5), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v7, v10), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v6, v13), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v_fmul32x4(v8, v13), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v10, v13), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_shuffle32x4(v_fmul32x4(v6, v14), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_438[144] = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        *(uint128_t *)&local_438[160] = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v21, v26, 0, 2, 4, 6), v_shuffle32x4(v21, v26, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v_fmul32x4(v8, v14), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v34 = *(uint128_t *)&local_328[256];
        *(uint128_t *)&local_438[176] = v_fadd32x4(v_shuffle32x4(v30, v28, 0, 2, 4, 6), v_shuffle32x4(v30, v28, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
        v36 = *(uint128_t *)&local_328[240];
        v37 = v_fsub32x4(v34, v12);
        v38 = *(uint128_t *)&local_328[224];
        v39 = v_shuffle32x4(v_fmul32x4(v10, v36), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_438[192] = v_fadd32x4(v_shuffle32x4(v35, v33, 0, 2, 4, 6), v_shuffle32x4(v35, v33, 1, 3, 5, 7));
        v40 = *(uint128_t *)&local_328[208];
        v41 = v_shuffle32x4(v_fmul32x4(v10, v38), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v6, v40), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v8, v40), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v10, v40), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v6, v38), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v8, v38), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v6, v36), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v8, v36), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v6, v37), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v8, v37), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v37, v10), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
        *(uint128_t *)&local_438[208] = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v41, v46, 0, 2, 4, 6), v_shuffle32x4(v41, v46, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
        *(uint128_t *)&local_438[224] = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v39, v48, 0, 2, 4, 6), v_shuffle32x4(v39, v48, 1, 3, 5, 7));
        *(uint128_t *)&local_438[240] = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
        *(uint128_t *)&local_438[256] = v_fadd32x4(v_shuffle32x4(v59, v54, 0, 2, 4, 6), v_shuffle32x4(v59, v54, 1, 3, 5, 7));
        v60 = *(v256_u *)v9;
        *(v256_u *)local_118 = *(v256_u *)a3;
        *(v256_u *)&local_118[32] = v60;
        *(uint64_u *)&local_118[64] = 0;
        sub_14031bc70(local_d0, 0);
        v61 = *(uint8_t *)(sub_144febb80(a1) + 31);
        sub_1401bd280(a1, local_438, local_328, sub_1451d7080(v61, a2, local_218), local_118);
        v2 = a1->f0x4ba_16;
    }
    return v2;
}
