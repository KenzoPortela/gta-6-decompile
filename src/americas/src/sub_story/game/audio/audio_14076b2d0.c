#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"

uint64_t sub_14076b2d0(struct s_14076b2d0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48;
    struct s_14076b2d0_33 *v4;
    struct s_14076b2d0_34 *v8;
    struct s_14076b2d0_35 *v12;
    struct s_14076b2d0_36 *v16;
    struct s_14076b2d0_37 *v20;
    struct s_144e6cf90_0 *v24;
    struct s_14076b2d0_38 *v33;
    struct s_14076b2d0_39 *v37;
    struct s_14076b2d0_40 *v41;
    struct s_14076b2d0_41 *v45;
    uint8_t local_20[6];

    v1 = *(uint64_u *)(sub_144e6b070() + 8);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v1, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_20, 1, 1);
    }
    v4 = *(ptr_u *)&g_148d59c08;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    v7 = v4->f0x8_64;
    if (v5 == 0) {
        *(uint16_u *)&local_20[4] = v4->f0x16_16;
        *(uint32_u *)local_20 = v4->f0x12_32;
        ((fn_t)v6)(v7, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v4->f0x16_16;
        ((fn_t)v6)(v5, v7, local_20, 5, 0, v4->f0x12_32);
    }
    v8 = *(ptr_u *)&g_148d59c10;
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = v8->f0x8_64;
    if (v9 == 0) {
        *(uint16_u *)&local_20[4] = v8->f0x16_16;
        *(uint32_u *)local_20 = v8->f0x12_32;
        ((fn_t)v10)(v11, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v8->f0x16_16;
        ((fn_t)v10)(v9, v11, local_20, 5, 0, v8->f0x12_32);
    }
    v12 = *(ptr_u *)&g_148d59c18;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    v15 = v12->f0x8_64;
    if (v13 == 0) {
        *(uint16_u *)&local_20[4] = v12->f0x16_16;
        *(uint32_u *)local_20 = v12->f0x12_32;
        ((fn_t)v14)(v15, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v12->f0x16_16;
        ((fn_t)v14)(v13, v15, local_20, 5, 0, v12->f0x12_32);
    }
    v16 = (struct s_14076b2d0_36 *)sub_14076b7d0();
    v17 = v16->f0x8_64;
    v18 = a1->f0x0_64;
    v19 = a1->f0x8_64;
    if (v18 == 0) {
        *(uint16_u *)&local_20[4] = v16->f0x16_16;
        *(uint32_u *)local_20 = v16->f0x12_32;
        ((fn_t)v19)(v17, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v16->f0x16_16;
        ((fn_t)v19)(v18, v17, local_20, 5, 0, v16->f0x12_32);
    }
    v20 = *(ptr_u *)&g_148d59c20;
    v21 = a1->f0x0_64;
    v22 = a1->f0x8_64;
    v23 = v20->f0x8_64;
    if (v21 == 0) {
        *(uint16_u *)&local_20[4] = v20->f0x16_16;
        *(uint32_u *)local_20 = v20->f0x12_32;
        ((fn_t)v22)(v23, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v20->f0x16_16;
        ((fn_t)v22)(v21, v23, local_20, 5, 0, v20->f0x12_32);
    }
    v24 = *(ptr_u *)&g_148fcf800;
    v25 = sub_144e6cf90(v24);
    v26 = a1->f0x0_64;
    v27 = a1->f0x8_64;
    v28 = *(uint64_u *)((void *)v24 + ((uint64_t)(uint32_t)v25 << 3));
    if (v26 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(v28, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(v26, v28, local_20, 1, 1);
    }
    v29 = sub_1453bbad0();
    v30 = a1->f0x0_64;
    v31 = a1->f0x8_64;
    if (v30 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v32 = ((fn_t)v31)(v29, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v32 = ((fn_t)v31)(v30, v29, local_20, 5, 0);
    }
    if (a2 == 0) {
        return v32;
    }
    v33 = *(ptr_u *)&g_149188b58;
    v34 = a1->f0x0_64;
    v35 = a1->f0x8_64;
    v36 = v33->f0x8_64;
    if (v34 == 0) {
        *(uint16_u *)&local_20[4] = v33->f0x1c_16;
        *(uint32_u *)local_20 = v33->f0x18_32;
        ((fn_t)v35)(v36, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v33->f0x1c_16;
        ((fn_t)v35)(v34, v36, local_20, 1, 1, v33->f0x18_32);
    }
    v37 = *(ptr_u *)&g_149188b40;
    v38 = a1->f0x0_64;
    v39 = a1->f0x8_64;
    v40 = v37->f0x8_64;
    if (v38 == 0) {
        *(uint16_u *)&local_20[4] = v37->f0x1c_16;
        *(uint32_u *)local_20 = v37->f0x18_32;
        ((fn_t)v39)(v40, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v37->f0x1c_16;
        ((fn_t)v39)(v38, v40, local_20, 1, 1, v37->f0x18_32);
    }
    v41 = *(ptr_u *)&g_148d59be8;
    v42 = a1->f0x0_64;
    v43 = a1->f0x8_64;
    v44 = v41->f0x8_64;
    if (v42 == 0) {
        *(uint16_u *)&local_20[4] = v41->f0x16_16;
        *(uint32_u *)local_20 = v41->f0x12_32;
        ((fn_t)v43)(v44, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v41->f0x16_16;
        ((fn_t)v43)(v42, v44, local_20, 5, 0, v41->f0x12_32);
    }
    v45 = *(ptr_u *)&g_148d59bf0;
    v46 = a1->f0x0_64;
    v47 = a1->f0x8_64;
    v48 = v45->f0x8_64;
    if (v46 == 0) {
        *(uint16_u *)&local_20[4] = v45->f0x16_16;
        *(uint32_u *)local_20 = v45->f0x12_32;
        v32 = ((fn_t)v47)(v48, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v45->f0x16_16;
        v32 = ((fn_t)v47)(v46, v48, local_20, 5, 0, v45->f0x12_32);
    }
    return v32;
}
