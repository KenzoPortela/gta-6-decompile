#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459da70.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd78b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"

void sub_14459da70(struct class_146637df0 *a1, struct s_14459da70_1 *a2)
{
    struct s_14459da70_32 *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v32, v37, v43, v47,
        v51, v55, v59;
    uint32_t v8, v18, v19, v22, v23, v24, v26, v31, v34, v35, v36, v39, v40, v44, v46, v48, v49, v50,
        v52, v53, v54, v56, v57, v58, v60, v61;
    void *v21, *v33, *v38, *v45;
    struct s_140d07760_0 *v25;
    bool v27;
    struct s_1407d50f0_0 *v28;
    struct s_140d07710_0 *v29, *v30;
    int32_t v41, v42;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_14459da70_32 *)a2->f0x418_64;
    v2 = (struct s_14459da70_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    sub_1407d5f20(v2, (void *)a1 + 64);
    v2->f0x29_8 = 0;
    v3 = sub_1453d60d0(v2, 1);
    v4 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)v4 != 0) | (a1->f0x80_32 & 0xfffffffe);
    v5 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = (a1->f0x80_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v5 != 0) << 1);
    v6 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = (a1->f0x80_32 & 0xfffffffb) + ((uint64_t)((uint32_t)v6 != 0) << 2);
    v7 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = (a1->f0x80_32 & 0xfffffff7) + ((uint64_t)((uint32_t)v7 != 0) << 3);
    local_58 = (uint32_t)sub_1453d60d0(v2, 1);
    v8 = (uint32_t)sub_1453d60d0(v2, 1);
    v9 = sub_1453d60d0(v2, 1);
    v10 = sub_1453d60d0(v2, 1);
    v11 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v11 != 0) << 4) | (a1->f0x80_32 & 0xffffffef);
    v12 = sub_1453d60d0(v2, 1);
    v13 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v13 == 0) << 5) | (a1->f0x80_32 & 0xffffffdf);
    v14 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v14 != 0) << 6) | (a1->f0x80_32 & 0xffffffbf);
    v15 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v15 != 0) << 12) | (a1->f0x80_32 & 0xffffefff);
    v16 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v16 != 0) << 7) | (a1->f0x80_32 & 0xffffff7f);
    v17 = sub_1453d60d0(v2, 1);
    a1->f0x80_16 = ((uint32_t)((uint32_t)v17 == 0) << 8) | (a1->f0x80_32 & 0xfffffeff);
    if ((uint32_t)v9 == 0) {
        if ((uint32_t)v10 == 0) {
            v18 = v8;
        } else {
            sub_141bd78b0(v2, (void *)a1 + 56);
            v18 = v8;
        }
    } else {
        v2->f0x29_8 = 0;
        local_5c = v8;
        v19 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v19) > 1) {
            v20 = v19;
        } else {
            sub_1407d6ce0(v2, 2);
            v20 = v2->f0x4c_32;
        }
        v21 = (void *)v2->f0x60_64;
        v22 = *(uint8_t *)(v21 + (uint32_t)(v20 + 1));
        v23 = *(uint8_t *)(v21 + (uint32_t)v20);
        v2->f0x4c_32 = (uint32_t)v20 + 2;
        v24 = (v22 << 8) | v23;
        a1->f0x30_32 = v24;
        *(uint32_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0;
        v25 = (struct s_140d07760_0 *)a2->f0x38_64;
        local_54 = v24;
        ((int32_t (*)(FD_ANYARGS))sub_140d07760)(v25, local_50, &local_54, v24);
        v26 = *(uint32_u *)local_50;
        v27 = v26 != 0;
        if (!v27) {
            v28 = *(ptr_u *)&local_50[8];
            if (v28 != NULL) {
                sub_1407d50f0(v28);
            }
        }
        if (a1->f0x20_32 == 0) {
            v29 = (struct s_140d07710_0 *)a1->f0x28_64;
            if (v29 != NULL) {
                sub_140d07710(v29);
            }
        }
        a1->f0x20_32 = v26;
        v30 = *(ptr_u *)&local_50[8];
        a1->f0x28_64 = (uint64_t)v30;
        if (((v30 == NULL) | v27) == 0) {
            sub_140d07710(v30);
        }
        v18 = local_5c;
    }
    if (((uint32_t)v10 | (uint32_t)v9) != 0) {
        v2->f0x29_8 = 0;
        v31 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v31) > 1) {
            v32 = v31;
        } else {
            sub_1407d6ce0(v2, 2);
            v32 = v2->f0x4c_32;
        }
        v33 = (void *)v2->f0x60_64;
        v34 = *(uint8_t *)(v33 + (uint32_t)v32);
        v35 = *(uint8_t *)(v33 + (uint32_t)(v32 + 1));
        v2->f0x4c_32 = (uint32_t)v32 + 2;
        a1->f0x50_f32 = (float)(int32_t)((v35 << 8) | v34);
    }
    if (local_58 != 0) {
        sub_1407d5e10(v2, (void *)a1 + 84);
    }
    if (v18 != 0) {
        v2->f0x29_8 = 0;
        v36 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v36) > 1) {
            v37 = v36;
        } else {
            sub_1407d6ce0(v2, 2);
            v37 = v2->f0x4c_32;
        }
        v38 = (void *)v2->f0x60_64;
        v39 = *(uint8_t *)(v38 + (uint32_t)v37);
        v40 = *(uint8_t *)(v38 + (uint32_t)(v37 + 1));
        v2->f0x4c_32 = (uint32_t)v37 + 2;
        a1->f0x58_32 = (v40 << 8) | v39;
    }
    if ((uint32_t)v12 != 0) {
        a1->f0x81_8 = a1->f0x81_8 | 2;
        v2->f0x29_8 = 0;
        v41 = v2->f0x4c_32;
        v42 = v2->f0x50_32;
        if (v42 > v41) {
            v43 = (uint32_t)v41;
            v44 = v42;
        } else {
            sub_1407d5f90(v2);
            v43 = v2->f0x4c_32;
            v44 = v2->f0x50_32;
        }
        v45 = (void *)v2->f0x60_64;
        v46 = v43 + 1;
        v2->f0x4c_32 = v46;
        a1->f0x84_32 = *(uint8_t *)(v45 + (uint32_t)v43);
        v2->f0x29_8 = 0;
        if ((int32_t)(v44 - v46) > 1) {
            v47 = v46;
        } else {
            sub_1407d6ce0(v2, 2);
            v47 = v2->f0x4c_32;
            v45 = (void *)v2->f0x60_64;
            v44 = v2->f0x50_32;
        }
        v48 = (uint32_t)v47 + 2;
        v49 = *(uint8_t *)(v45 + (uint32_t)(v47 + 1));
        v50 = *(uint8_t *)(v45 + (uint32_t)v47);
        v2->f0x4c_32 = v48;
        a1->f0x5c_f32 = (float)(int32_t)((v49 << 8) | v50);
        v2->f0x29_8 = 0;
        if ((int32_t)(v44 - v48) > 1) {
            v51 = v48;
        } else {
            sub_1407d6ce0(v2, 2);
            v51 = v2->f0x4c_32;
            v45 = (void *)v2->f0x60_64;
            v44 = v2->f0x50_32;
        }
        v52 = (uint32_t)v51 + 2;
        v53 = *(uint8_t *)(v45 + (uint32_t)(v51 + 1));
        v54 = *(uint8_t *)(v45 + (uint32_t)v51);
        v2->f0x4c_32 = v52;
        a1->f0x60_f32 = (float)(int32_t)((v53 << 8) | v54);
        v2->f0x29_8 = 0;
        if ((int32_t)(v44 - v52) > 1) {
            v55 = v52;
        } else {
            sub_1407d6ce0(v2, 2);
            v55 = v2->f0x4c_32;
            v45 = (void *)v2->f0x60_64;
            v44 = v2->f0x50_32;
        }
        v56 = (uint32_t)v55 + 2;
        v57 = *(uint8_t *)(v45 + (uint32_t)(v55 + 1));
        v58 = *(uint8_t *)(v45 + (uint32_t)v55);
        v2->f0x4c_32 = v56;
        a1->f0x64_f32 = (float)(int32_t)(int16_t)((v57 << 8) | v58);
        v2->f0x29_8 = 0;
        if ((int32_t)(v44 - v56) > 1) {
            v59 = v56;
        } else {
            sub_1407d6ce0(v2, 2);
            v59 = v2->f0x4c_32;
            v45 = (void *)v2->f0x60_64;
        }
        v60 = *(uint8_t *)(v45 + (uint32_t)v59);
        v61 = *(uint8_t *)(v45 + (uint32_t)(v59 + 1));
        v2->f0x4c_32 = (uint32_t)v59 + 2;
        a1->f0x68_f32 = (float)(int32_t)(int16_t)((v61 << 8) | v60);
    }
    sub_141bd78b0(v2, (void *)a1 + 120);
    if ((uint32_t)v3 == 0) {
        return;
    }
    sub_141bd78b0(v2, (void *)a1 + 112); return;
}
