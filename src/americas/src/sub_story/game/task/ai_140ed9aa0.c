#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed9aa0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/task/ai_1407d2970.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"

uint64_t sub_140ed9aa0(struct s_140ed9aa0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45;
    void *v2;
    struct s_140ed9aa0_32 *v4;
    struct s_140ed9aa0_33 *v8;
    struct s_140ed9aa0_34 *v12;
    struct s_140ed9aa0_35 *v19;
    uint8_t v24;
    struct s_140ed9aa0_37 *v28;
    struct s_140ed9aa0_39 *v35;
    struct s_140ed9aa0_40 *v42;
    uint8_t local_30[6];

    v1 = 0;
    v2 = (void *)&g_14a91d030;
    do {
        v3 = v1 << 3;
        v4 = *(ptr_u *)(g_1476b4390 + v3);
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_64;
        v7 = v4->f0x8_64;
        if (v5 == 0) {
            *(uint16_u *)&local_30[4] = v4->f0x1c_16;
            *(uint32_u *)local_30 = v4->f0x18_32;
            ((fn_t)v6)(v7, local_30, 1, 1);
        } else {
            *(uint16_u *)&local_30[4] = v4->f0x1c_16;
            ((fn_t)v6)(v5, v7, local_30, 1, 1, v4->f0x18_32);
        }
        v8 = *(ptr_u *)(g_1476b4400 + v3);
        v9 = a1->f0x0_64;
        v10 = a1->f0x8_64;
        v11 = v8->f0x8_64;
        if (v9 == 0) {
            *(uint16_u *)&local_30[4] = v8->f0x1c_16;
            *(uint32_u *)local_30 = v8->f0x18_32;
            ((fn_t)v10)(v11, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v8->f0x1c_16;
            ((fn_t)v10)(v9, v11, local_30, 5, 0, v8->f0x18_32);
        }
        v12 = *(ptr_u *)v2;
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        v15 = v12->f0x8_64;
        if (v13 == 0) {
            *(uint16_u *)&local_30[4] = v12->f0x1c_16;
            *(uint32_u *)local_30 = v12->f0x18_32;
            ((fn_t)v14)(v15, local_30, 1, 1);
        } else {
            *(uint16_u *)&local_30[4] = v12->f0x1c_16;
            ((fn_t)v14)(v13, v15, local_30, 1, 1, v12->f0x18_32);
        }
        v1 = v1 + 1;
        v2 = v2 + 144;
    } while (v1 != 3);
    v16 = sub_142e79c20();
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (v17 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v18)(v16, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_30, 1, 1);
    }
    v19 = *(ptr_u *)&g_1476b4448;
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    v22 = v19->f0x8_64;
    if (v20 == 0) {
        *(uint16_u *)&local_30[4] = v19->f0x1c_16;
        *(uint32_u *)local_30 = v19->f0x18_32;
        v23 = ((fn_t)v21)(v22, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v19->f0x1c_16;
        v23 = ((fn_t)v21)(v20, v22, local_30, 5, 0, v19->f0x18_32);
    }
    v24 = *(uint32_u *)&g_14a91d728;
    if ((v24 & 1) != 0) {
        v25 = a1->f0x0_64;
        v26 = a1->f0x8_64;
        v27 = *(uint64_u *)(*(uint64_u *)&g_147b99560 + 8);
        if (v25 == 0) {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v26)(v27, local_30, 1, 1);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v26)(v25, v27, local_30, 1, 1);
        }
        v28 = *(ptr_u *)&g_1476b4470;
        v29 = a1->f0x0_64;
        v30 = a1->f0x8_64;
        v31 = v28->f0x8_64;
        if (v29 == 0) {
            *(uint16_u *)&local_30[4] = v28->f0x1c_16;
            *(uint32_u *)local_30 = v28->f0x18_32;
            v23 = ((fn_t)v30)(v31, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v28->f0x1c_16;
            v23 = ((fn_t)v30)(v29, v31, local_30, 5, 0, v28->f0x18_32);
        }
    }
    if ((v24 & 2) != 0) {
        v32 = a1->f0x0_64;
        v33 = a1->f0x8_64;
        v34 = *(uint64_u *)(*(uint64_u *)&g_147b99660 + 8);
        if (v32 == 0) {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v33)(v34, local_30, 1, 1);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v33)(v32, v34, local_30, 1, 1);
        }
        v35 = *(ptr_u *)&g_1476b4478;
        v36 = a1->f0x0_64;
        v37 = a1->f0x8_64;
        v38 = v35->f0x8_64;
        if (v36 == 0) {
            *(uint16_u *)&local_30[4] = v35->f0x1c_16;
            *(uint32_u *)local_30 = v35->f0x18_32;
            v23 = ((fn_t)v37)(v38, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v35->f0x1c_16;
            v23 = ((fn_t)v37)(v36, v38, local_30, 5, 0, v35->f0x18_32);
        }
    }
    if ((v24 & 4) == 0) {
        return v23;
    }
    v39 = sub_14000a040(&g_14a6fc7e0, 0, 1);
    v40 = a1->f0x0_64;
    v41 = a1->f0x8_64;
    if (v40 == 0) {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v41)(v39, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v41)(v40, v39, local_30, 1, 1);
    }
    v42 = *(ptr_u *)&g_1476b4498;
    v43 = a1->f0x0_64;
    v44 = a1->f0x8_64;
    v45 = v42->f0x8_64;
    if (v43 == 0) {
        *(uint16_u *)&local_30[4] = v42->f0x1c_16;
        *(uint32_u *)local_30 = v42->f0x18_32;
        v23 = ((fn_t)v44)(v45, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v42->f0x1c_16;
        v23 = ((fn_t)v44)(v43, v45, local_30, 5, 0, v42->f0x18_32);
    }
    return v23;
}
