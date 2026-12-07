#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_1401a5220(struct s_1401a5220_0 *a1, uint32_t a2, struct s_1401a5220_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v53, v54, v56, v57, v58, v59;
    struct s_1401a5220_32 *v4;
    struct s_1401a5220_33 *v10;
    void *v23;
    struct s_1401a5220_34 *v26;
    struct s_1401a5220_35 *v30;
    struct s_1401a5220_37 *v51;
    struct s_1401a5220_38 *v55;
    uint8_t local_18[6];

    if (a3 != NULL) {
        v1 = a3->f0x8_64;
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        if (v2 == 0) {
            *(uint16_u *)&local_18[4] = a3->f0x16_16;
            *(uint32_u *)local_18 = a3->f0x12_32;
            ((fn_t)v3)(v1, local_18, 1, 1);
        } else {
            *(uint16_u *)&local_18[4] = a3->f0x16_16;
            *(uint32_u *)local_18 = a3->f0x12_32;
            ((fn_t)v3)(v2, v1, local_18, 1, 1);
        }
    }
    v4 = *(ptr_u *)&g_14849b9a8;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = a1->f0x0_64;
        v7 = a1->f0x8_64;
        if (v6 == 0) {
            *(uint16_u *)&local_18[4] = v4->f0x1c_16;
            *(uint32_u *)local_18 = v4->f0x18_32;
            ((fn_t)v7)(v5, local_18, 1, 1);
        } else {
            *(uint16_u *)&local_18[4] = v4->f0x1c_16;
            *(uint32_u *)local_18 = v4->f0x18_32;
            ((fn_t)v7)(v6, v5, local_18, 1, 1);
        }
    }
    v8 = (uint64_t)*(uint32_u *)&g_14849bb7c << 3;
    if (*(uint64_u *)(g_14849b9c0 + v8) != 0) {
        v9 = a1->f0x8_64;
        v10 = *(ptr_u *)(g_14849b9b0 + v8);
        v11 = a1->f0x0_64;
        v12 = v10->f0x8_64;
        if (v11 == 0) {
            *(uint16_u *)&local_18[4] = v10->f0x16_16;
            *(uint32_u *)local_18 = v10->f0x12_32;
            ((fn_t)v9)(v12, local_18, 1, 1);
        } else {
            *(uint16_u *)&local_18[4] = v10->f0x16_16;
            *(uint32_u *)local_18 = v10->f0x12_32;
            ((fn_t)v9)(v11, v12, local_18, 1, 1);
        }
    }
    v13 = sub_140134cd0();
    if (v13 != 0) {
        v14 = a1->f0x0_64;
        v15 = a1->f0x8_64;
        if (v14 == 0) {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v15)(v13, local_18, 1, 1);
        } else {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v15)(v14, v13, local_18, 1, 1);
        }
    }
    v16 = sub_140134ce0();
    if (v16 != 0) {
        v17 = a1->f0x0_64;
        v18 = a1->f0x8_64;
        if (v17 == 0) {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v18)(v16, local_18, 1, 1);
        } else {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v18)(v17, v16, local_18, 1, 1);
        }
    }
    v19 = sub_140134cf0();
    if (v19 != 0) {
        v20 = a1->f0x0_64;
        v21 = a1->f0x8_64;
        if (v20 == 0) {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v21)(v19, local_18, 7, 1);
        } else {
            *(uint32_u *)local_18 = 0xffffffff;
            *(uint16_u *)&local_18[4] = 0xffff;
            ((fn_t)v21)(v20, v19, local_18, 7, 1);
        }
    }
    v22 = a1->f0x8_64;
    v23 = *(ptr_u *)(g_1492acaa0 + ((int64_t)*(int32_u *)&g_1492acac0 << 3));
    v24 = a1->f0x0_64;
    v25 = *(uint64_u *)(v23 != NULL ? (uint64_t)v23 + 8 : (uint64_t)&g_14a958670);
    if (v24 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v22)(v25, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v22)(v24, v25, local_18, 1, 1);
    }
    v26 = *(ptr_u *)(g_14849b890 + ((uint64_t)a2 << 3));
    if (v26 != NULL) {
        v27 = v26->f0x8_64;
        v28 = a1->f0x0_64;
        v29 = a1->f0x8_64;
        if (v28 == 0) {
            *(uint16_u *)&local_18[4] = v26->f0x16_16;
            *(uint32_u *)local_18 = v26->f0x12_32;
            ((fn_t)v29)(v27, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_18[4] = v26->f0x16_16;
            *(uint32_u *)local_18 = v26->f0x12_32;
            ((fn_t)v29)(v28, v27, local_18, 5, 0);
        }
    }
    v30 = *(ptr_u *)&g_14849b998;
    v31 = a1->f0x0_64;
    v32 = a1->f0x8_64;
    v33 = v30->f0x8_64;
    if (v31 == 0) {
        *(uint16_u *)&local_18[4] = v30->f0x1c_16;
        *(uint32_u *)local_18 = v30->f0x18_32;
        ((fn_t)v32)(v33, local_18, 1, 1);
    } else {
        *(uint16_u *)&local_18[4] = v30->f0x1c_16;
        *(uint32_u *)local_18 = v30->f0x18_32;
        ((fn_t)v32)(v31, v33, local_18, 1, 1);
    }
    v34 = a1->f0x0_64;
    v35 = a1->f0x8_64;
    v36 = *(uint64_u *)(*(uint64_u *)&g_14849bab0 + 8);
    if (v34 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v35)(v36, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v35)(v34, v36, local_18, 1, 1);
    }
    v37 = a1->f0x0_64;
    v38 = a1->f0x8_64;
    if (v37 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v38)(&g_148492dd0, local_18, 7, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v38)(v37, &g_148492dd0, local_18, 7, 1);
    }
    v39 = *(uint64_u *)&g_148fcfa98;
    v40 = a1->f0x0_64;
    v41 = a1->f0x8_64;
    if (v40 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v41)(v39, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v41)(v40, v39, local_18, 1, 1);
    }
    v42 = sub_144feae70();
    v43 = a1->f0x0_64;
    v44 = a1->f0x8_64;
    if (v43 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v44)(v42, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v44)(v43, v42, local_18, 1, 1);
    }
    v45 = sub_1450ce180();
    v46 = a1->f0x0_64;
    v47 = a1->f0x8_64;
    if (v46 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v47)(v45, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v47)(v46, v45, local_18, 1, 1);
    }
    v48 = sub_1450ccad0();
    v49 = a1->f0x0_64;
    v50 = a1->f0x8_64;
    if (v49 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v50)(v48, local_18, 1, 1);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v50)(v49, v48, local_18, 1, 1);
    }
    v51 = (struct s_1401a5220_37 *)sub_1450cc790();
    v52 = v51->f0x8_64;
    v53 = a1->f0x0_64;
    v54 = a1->f0x8_64;
    if (v53 == 0) {
        *(uint16_u *)&local_18[4] = v51->f0x16_16;
        *(uint32_u *)local_18 = v51->f0x12_32;
        ((fn_t)v54)(v52, local_18, 1, 1);
    } else {
        *(uint16_u *)&local_18[4] = v51->f0x16_16;
        *(uint32_u *)local_18 = v51->f0x12_32;
        ((fn_t)v54)(v53, v52, local_18, 1, 1);
    }
    v55 = (struct s_1401a5220_38 *)sub_1450cc7c0();
    v56 = v55->f0x8_64;
    v57 = a1->f0x0_64;
    v58 = a1->f0x8_64;
    if (v57 == 0) {
        *(uint16_u *)&local_18[4] = v55->f0x16_16;
        *(uint32_u *)local_18 = v55->f0x12_32;
        v59 = ((fn_t)v58)(v56, local_18, 1, 1);
    } else {
        *(uint16_u *)&local_18[4] = v55->f0x16_16;
        *(uint32_u *)local_18 = v55->f0x12_32;
        v59 = ((fn_t)v58)(v57, v56, local_18, 1, 1);
    }
    return v59;
}
