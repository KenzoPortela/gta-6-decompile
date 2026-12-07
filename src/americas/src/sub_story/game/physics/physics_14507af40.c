#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507af40.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14507b460.h"

void sub_14507af40(struct s_14507af40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v15, v18, v21, v24, v29, v54, v57, v59, v61, v64, v67;
    void *v2, *v11, *v14, *v17, *v19, *v23, *v30, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47,
        *v49, *v51, *v52, *v53, *v55, *v56, *v58, *v60, *v66;
    uint64_t v6, v7, v10, v13, v16, v20, v22, v25, v26, v27, v28, v62, v63, v65;
    struct s_14507af40_32 *v8;
    int64_t v9, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50;
    uint16_t v12;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[56];

    local_90 = (uint64_t)a1;
    a1->f0x15c_32 = 0;
    a1->f0x16c_32 = 0;
    a1->f0x17c_32 = 0;
    a1->f0x18c_32 = 0;
    a1->f0x19c_32 = 0;
    a1->f0x1ac_32 = 0;
    a1->f0x1bc_32 = 0;
    a1->f0x1cc_32 = 0;
    a1->f0x1dc_32 = 0;
    a1->f0x1ec_32 = 0;
    a1->f0x1fc_32 = 0;
    a1->f0x20c_32 = 0;
    *(ptr_u *)&local_88[8] = local_78;
    *(uint64_u *)local_88 = 11;
    v1 = a1->f0x148_32;
    v2 = (void *)a1->f0x150_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 336;
    *(uint64_u *)&local_78[24] = local_90 + 360;
    v7 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v7 == v6) {
        v8 = (struct s_14507af40_32 *)local_90;
        v9 = 0;
    } else {
        *(ptr_u *)&local_78[40] = v2 + 4;
        *(uint64_u *)&local_78[48] = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = (void *)(v10 + *(uint64_u *)&local_78[40]);
            v12 = *(uint16_u *)(g_1461fdec0 + ((uint64_t)*(uint16_u *)(sub_14507b460(v11) + 140) << 1));
            v13 = *(uint64_u *)&local_78[24] + ((uint32_t)v12 << 4);
            v14 = (void *)(v13 + 4);
            v15 = *(uint32_u *)v14;
            if (v15 == *(uint32_u *)v13) {
                v16 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                *(uint64_u *)&local_78[32] = v16;
                v17 = (void *)sub_144d9c140(8, v16 << 3);
                v18 = *(uint32_u *)v14;
                if (v18 != 0) {
                    memcpy(v17, *(uint64_u *)(v13 + 8), (uint64_t)v18 << 3);
                }
                v19 = (void *)(v13 + 8);
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v21 = *(uint64_u *)&local_78[32];
                *(ptr_u *)v19 = v17;
                *(uint32_u *)v13 = v21;
                v22 = *(uint32_u *)v14;
            } else {
                v22 = v15;
                v17 = *(ptr_u *)(v13 + 8);
            }
            *(uint32_u *)v14 = v22 + 1;
            *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v22 << 3)) = v11;
            v23 = *(ptr_u *)&local_88[8];
            v24 = *(uint32_u *)&local_88[4];
            if (v24 != 0) {
                v25 = (uint64_t)v24 << 1;
                v26 = 0;
                do {
                    if (*(uint16_u *)(v23 + v26) == v12) goto L_b37;
                    v26 = v26 + 2;
                } while (v25 != v26);
            }
            if (v24 == *(uint32_u *)local_88) {
                sub_142594630(local_88, (v24 < 2 ? 1 : v24 >> 1) + v24);
                v27 = *(uint32_u *)&local_88[4];
                v23 = *(ptr_u *)&local_88[8];
            } else {
                v27 = v24;
            }
            *(uint32_u *)&local_88[4] = (uint32_t)v27 + 1;
            *(uint16_u *)(v23 + (v27 << 1)) = v12;
        L_b37:
            v28 = *(uint64_u *)&local_78[48];
            if (v4 == v3) {
                v29 = v3;
                goto continue_b28;
            }
            v29 = v4 + 1;
            for (;;) {
                if (v29 >= v3) {
                    if (v29 == v3) {
                        v29 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 336 + (v29 & 0xf)))) break;
                v29 = v29 + 1;
            }
        continue_b28:
            v10 = (uint64_t)(v29 >> 4) * 336 + (v29 & 0xf) * 20 + 16;
            v4 = v29;
        } while (v10 != v28);
        v8 = (struct s_14507af40_32 *)local_90;
        v9 = v8->f0x16c_32;
    }
    v30 = (void *)v8->f0x170_64;
    sub_1401bc110(v30, v30 + (v9 << 3), v9);
    v31 = (void *)v8->f0x180_64;
    v32 = v8->f0x17c_32;
    sub_1401bc110(v31, v31 + (v32 << 3), v32);
    v33 = (void *)v8->f0x190_64;
    v34 = v8->f0x18c_32;
    sub_1401bc110(v33, v33 + (v34 << 3), v34);
    v35 = (void *)v8->f0x1a0_64;
    v36 = v8->f0x19c_32;
    sub_1401bc110(v35, v35 + (v36 << 3), v36);
    v37 = (void *)v8->f0x1b0_64;
    v38 = v8->f0x1ac_32;
    sub_1401bc110(v37, v37 + (v38 << 3), v38);
    v39 = (void *)v8->f0x1c0_64;
    v40 = v8->f0x1bc_32;
    sub_1401bc110(v39, v39 + (v40 << 3), v40);
    v41 = (void *)v8->f0x1d0_64;
    v42 = v8->f0x1cc_32;
    sub_1401bc110(v41, v41 + (v42 << 3), v42);
    v43 = (void *)v8->f0x1e0_64;
    v44 = v8->f0x1dc_32;
    sub_1401bc110(v43, v43 + (v44 << 3), v44);
    v45 = (void *)v8->f0x1f0_64;
    v46 = v8->f0x1ec_32;
    sub_1401bc110(v45, v45 + (v46 << 3), v46);
    v47 = (void *)v8->f0x200_64;
    v48 = v8->f0x1fc_32;
    sub_1401bc110(v47, v47 + (v48 << 3), v48);
    v49 = (void *)v8->f0x210_64;
    v50 = v8->f0x20c_32;
    sub_1401bc110(v49, v49 + (v50 << 3), v50);
    v51 = *(ptr_u *)&local_88[8];
    v52 = *(ptr_u *)&local_78[24];
    if (*(uint32_u *)&local_88[4] == 0) {
        v53 = v51;
    } else {
        do {
            v54 = v8->f0x15c_32;
            v55 = v52 + ((uint32_t)*(uint16_u *)v51 << 4);
            v56 = v55 + 4;
            v57 = *(uint32_u *)v56;
            v58 = *(ptr_u *)(v55 + 8);
            if (v54 == v8->f0x158_32) {
                v59 = (v54 > 1 ? v54 >> 1 : 1) + v54;
                v60 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                v61 = v8->f0x15c_32;
                if (v61 != 0) {
                    memcpy(v60, v8->f0x160_64, (uint64_t)v61 << 3);
                }
                v62 = v8->f0x160_64;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                v8->f0x160_64 = (uint64_t)v60;
                v8->f0x158_32 = v59;
                v63 = v8->f0x15c_32;
            } else {
                v63 = v54;
                v60 = (void *)v8->f0x160_64;
            }
            v8->f0x15c_32 = v63 + 1;
            *(uint64_u *)(v60 + ((uint64_t)(uint32_t)v63 << 3)) = *(uint64_u *)(v58 + ((uint64_t)(v57 - 1) << 3));
            v64 = *(uint32_u *)v56;
            *(uint32_u *)v56 = v64 - 1;
            v65 = *(uint32_u *)&local_88[4];
            if (v64 == 1) {
                v66 = v51 + 2;
                memmove(v51, v66, (v65 << 1) + *(uint64_u *)&local_88[8] - (uint64_t)v66);
                v67 = *(uint32_u *)&local_88[4] - 1;
                *(uint32_u *)&local_88[4] = v67;
                v65 = v67;
            } else {
                v51 = v51 + 2;
            }
            v53 = *(ptr_u *)&local_88[8];
            v51 = (uint64_t)v51 == (uint64_t)v53 + ((uint64_t)(uint32_t)v65 << 1) ? v53 : v51;
        } while ((uint32_t)v65 != 0);
    }
    *(uint32_u *)&local_88[4] = 0;
    if ((void *)local_78 != v53 && v53 != NULL) {
        sub_144d9c130(v53);
    }
    return;
}
