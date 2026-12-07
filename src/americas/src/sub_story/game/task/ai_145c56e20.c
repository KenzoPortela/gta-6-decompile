#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c56e20.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a985b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98660.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/task/ai_141736d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/audio/audio_141e77260.h"
#include "americas/src/sub_story/game/scene/scene_142c19620.h"
#include "americas/src/sub_story/game/audio/audio_142c29680.h"
#include "americas/src/sub_story/game/audio/audio_142c29750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1457bac00.h"
#include "americas/src/sub_story/game/network/network_1459cdc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98d70.h"

void sub_145c56e20(void)
{
    uint32_t v1;

    *(uint32_u *)&g_147c332e0 = ~*(uint32_u *)&g_147c332e0 & 0xe780;
    v1 = ~*(uint32_u *)&g_147c332e4 & 0x1187f;
    *(uint32_u *)&g_147c332e4 = v1;
    ((void (*)(FD_ANYARGS))sub_145c56e50)((uint8_t)v1); return;
}

void sub_145c56e50(void)
{
    uint64_t v1, v6, v14, v19, v25, v30, v35, v41, v46, v51, v57, v62, v67;
    struct class_14634b300 *v2;
    uint32_t v3, v9, v10, v13, v17, v21, v24, v26, v29, v33, v37, v40, v42, v45, v49, v53, v56, v58, v61,
        v66;
    uint16_t v4, v18, v34, v50, v65, v70;
    void *v5, *v7, *v11, *v15, *v20, *v22, *v27, *v31, *v36, *v38, *v43, *v47, *v52, *v54, *v59, *v63,
        *v71;
    struct class_14634b310 *v8;
    struct class_14634b320 *v12;
    struct class_14634b330 *v16;
    struct class_14634b340 *v23;
    struct class_14634b350 *v28;
    struct class_14634b360 *v32;
    struct class_14634b370 *v39;
    struct class_14634b380 *v44;
    struct class_14634b390 *v48;
    struct class_14634b3a0 *v55;
    struct class_14634b3b0 *v60;
    struct class_14634b3c0 *v64;
    uint8_t v68;
    struct s_140a03670_0 *v69;

    v1 = *(uint64_u *)&g_147c23a20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c23a20 = 0;
    *(uint16_u *)&g_147c23a28 = 0;
    *(uint16_u *)&g_147c23a30 = 0;
    v2 = (struct class_14634b300 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->vt = (void *)&g_14634b300;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_1469d1b00 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    sub_141e77260(16, 0);
    v4 = *(uint16_u *)&g_147c23a28;
    v5 = *(ptr_u *)&g_147c23a20;
    v6 = (uint64_t)v4 + 1;
    *(uint16_u *)&g_147c23a28 = v6;
    v7 = v5 + ((uint32_t)v4 << 4);
    *(uint32_u *)v7 = v3;
    *(ptr_u *)(v7 + 8) = v2;
    v8 = (struct class_14634b310 *)sub_144f97130(8);
    if (v8 != NULL) {
        v8->vt = (void *)&g_14634b310;
    }
    v9 = *(uint32_u *)(*(uint64_u *)&g_1469d1438 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v6 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
        v6 = *(uint16_u *)&g_147c23a28;
        v5 = *(ptr_u *)&g_147c23a20;
    }
    v10 = v6 + 1;
    *(uint16_u *)&g_147c23a28 = v10;
    v11 = v5 + ((uint32_t)(uint16_t)v6 << 4);
    *(uint32_u *)v11 = v9;
    *(ptr_u *)(v11 + 8) = v8;
    v12 = (struct class_14634b320 *)sub_144f97130(8);
    if (v12 != NULL) {
        v12->vt = (void *)&g_14634b320;
    }
    v13 = *(uint32_u *)(*(uint64_u *)&g_1469d1458 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v10 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v10 + 16, (uint16_t)v10);
        v14 = *(uint16_u *)&g_147c23a28;
        v5 = *(ptr_u *)&g_147c23a20;
    } else {
        v14 = v10;
    }
    *(uint16_u *)&g_147c23a28 = v14 + 1;
    v15 = v5 + ((uint32_t)(uint16_t)v14 << 4);
    *(uint32_u *)v15 = v13;
    *(ptr_u *)(v15 + 8) = v12;
    v16 = (struct class_14634b330 *)sub_144f97130(8);
    if (v16 != NULL) {
        v16->vt = (void *)&g_14634b330;
    }
    v17 = *(uint32_u *)(*(uint64_u *)&g_1469d13d8 + 104);
    v18 = *(uint16_u *)&g_147c23a28;
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!(v18 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)v18 + 16, v18);
        v19 = *(uint16_u *)&g_147c23a28;
    } else {
        v19 = v18;
    }
    v20 = *(ptr_u *)&g_147c23a20;
    v21 = v19 + 1;
    *(uint16_u *)&g_147c23a28 = v21;
    v22 = v20 + ((uint32_t)(uint16_t)v19 << 4);
    *(uint32_u *)v22 = v17;
    *(ptr_u *)(v22 + 8) = v16;
    v23 = (struct class_14634b340 *)sub_144f97130(8);
    if (v23 != NULL) {
        v23->vt = (void *)&g_14634b340;
    }
    v24 = *(uint32_u *)(*(uint64_u *)&g_1469d13f8 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v21 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v21 + 16, (uint16_t)v21);
        v25 = *(uint16_u *)&g_147c23a28;
        v20 = *(ptr_u *)&g_147c23a20;
    } else {
        v25 = v21;
    }
    v26 = v25 + 1;
    *(uint16_u *)&g_147c23a28 = v26;
    v27 = v20 + ((uint32_t)(uint16_t)v25 << 4);
    *(uint32_u *)v27 = v24;
    *(ptr_u *)(v27 + 8) = v23;
    v28 = (struct class_14634b350 *)sub_144f97130(8);
    if (v28 != NULL) {
        v28->vt = (void *)&g_14634b350;
    }
    v29 = *(uint32_u *)(*(uint64_u *)&g_1469d1418 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v26 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v26 + 16, (uint16_t)v26);
        v30 = *(uint16_u *)&g_147c23a28;
        v20 = *(ptr_u *)&g_147c23a20;
    } else {
        v30 = v26;
    }
    *(uint16_u *)&g_147c23a28 = v30 + 1;
    v31 = v20 + ((uint32_t)(uint16_t)v30 << 4);
    *(uint32_u *)v31 = v29;
    *(ptr_u *)(v31 + 8) = v28;
    v32 = (struct class_14634b360 *)sub_144f97130(8);
    if (v32 != NULL) {
        v32->vt = (void *)&g_14634b360;
    }
    v33 = *(uint32_u *)(*(uint64_u *)&g_1469d1498 + 104);
    v34 = *(uint16_u *)&g_147c23a28;
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!(v34 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)v34 + 16, v34);
        v35 = *(uint16_u *)&g_147c23a28;
    } else {
        v35 = v34;
    }
    v36 = *(ptr_u *)&g_147c23a20;
    v37 = v35 + 1;
    *(uint16_u *)&g_147c23a28 = v37;
    v38 = v36 + ((uint32_t)(uint16_t)v35 << 4);
    *(uint32_u *)v38 = v33;
    *(ptr_u *)(v38 + 8) = v32;
    v39 = (struct class_14634b370 *)sub_144f97130(8);
    if (v39 != NULL) {
        v39->vt = (void *)&g_14634b370;
    }
    v40 = *(uint32_u *)(*(uint64_u *)&g_1469d14d8 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v37 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v37 + 16, (uint16_t)v37);
        v41 = *(uint16_u *)&g_147c23a28;
        v36 = *(ptr_u *)&g_147c23a20;
    } else {
        v41 = v37;
    }
    v42 = v41 + 1;
    *(uint16_u *)&g_147c23a28 = v42;
    v43 = v36 + ((uint32_t)(uint16_t)v41 << 4);
    *(uint32_u *)v43 = v40;
    *(ptr_u *)(v43 + 8) = v39;
    v44 = (struct class_14634b380 *)sub_144f97130(8);
    if (v44 != NULL) {
        v44->vt = (void *)&g_14634b380;
    }
    v45 = *(uint32_u *)(*(uint64_u *)&g_1469d14f8 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v42 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v42 + 16, (uint16_t)v42);
        v46 = *(uint16_u *)&g_147c23a28;
        v36 = *(ptr_u *)&g_147c23a20;
    } else {
        v46 = v42;
    }
    *(uint16_u *)&g_147c23a28 = v46 + 1;
    v47 = v36 + ((uint32_t)(uint16_t)v46 << 4);
    *(uint32_u *)v47 = v45;
    *(ptr_u *)(v47 + 8) = v44;
    v48 = (struct class_14634b390 *)sub_144f97130(8);
    if (v48 != NULL) {
        v48->vt = (void *)&g_14634b390;
    }
    v49 = *(uint32_u *)(*(uint64_u *)&g_1469d1518 + 104);
    v50 = *(uint16_u *)&g_147c23a28;
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!(v50 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)v50 + 16, v50);
        v51 = *(uint16_u *)&g_147c23a28;
    } else {
        v51 = v50;
    }
    v52 = *(ptr_u *)&g_147c23a20;
    v53 = v51 + 1;
    *(uint16_u *)&g_147c23a28 = v53;
    v54 = v52 + ((uint32_t)(uint16_t)v51 << 4);
    *(uint32_u *)v54 = v49;
    *(ptr_u *)(v54 + 8) = v48;
    v55 = (struct class_14634b3a0 *)sub_144f97130(8);
    if (v55 != NULL) {
        v55->vt = (void *)&g_14634b3a0;
    }
    v56 = *(uint32_u *)(*(uint64_u *)&g_1469d1538 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v53 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v53 + 16, (uint16_t)v53);
        v57 = *(uint16_u *)&g_147c23a28;
        v52 = *(ptr_u *)&g_147c23a20;
    } else {
        v57 = v53;
    }
    v58 = v57 + 1;
    *(uint16_u *)&g_147c23a28 = v58;
    v59 = v52 + ((uint32_t)(uint16_t)v57 << 4);
    *(uint32_u *)v59 = v56;
    *(ptr_u *)(v59 + 8) = v55;
    v60 = (struct class_14634b3b0 *)sub_144f97130(8);
    if (v60 != NULL) {
        v60->vt = (void *)&g_14634b3b0;
    }
    v61 = *(uint32_u *)(*(uint64_u *)&g_1469d1558 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!((uint16_t)v58 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)(uint16_t)v58 + 16, (uint16_t)v58);
        v62 = *(uint16_u *)&g_147c23a28;
        v52 = *(ptr_u *)&g_147c23a20;
    } else {
        v62 = v58;
    }
    *(uint16_u *)&g_147c23a28 = v62 + 1;
    v63 = v52 + ((uint32_t)(uint16_t)v62 << 4);
    *(uint32_u *)v63 = v61;
    *(ptr_u *)(v63 + 8) = v60;
    v64 = (struct class_14634b3c0 *)sub_144f97130(8);
    if (v64 != NULL) {
        v64->vt = (void *)&g_14634b3c0;
    }
    v65 = *(uint16_u *)&g_147c23a28;
    v66 = *(uint32_u *)(*(uint64_u *)&g_1469d1578 + 104);
    *(uint8_t *)&g_147c23a18 = 0;
    if (__builtin_expect(!!(v65 == *(uint16_u *)&g_147c23a30), 0)) {
        sub_141e77260((uint64_t)v65 + 16, v65);
        v67 = *(uint16_u *)&g_147c23a28;
        v68 = *(uint8_t *)&g_147c23a18;
    } else {
        v67 = v65;
        v68 = 0;
    }
    v69 = *(ptr_u *)&g_147c23a20;
    v70 = v67 + 1;
    *(uint16_u *)&g_147c23a28 = v70;
    v71 = (void *)v69 + ((uint32_t)(uint16_t)v67 << 4);
    *(uint32_u *)v71 = v66;
    *(ptr_u *)(v71 + 8) = v64;
    if ((v68 & 1) == 0) {
        if (v70 != 0) {
            sub_140a03670(v69, (void *)v69 + ((uint32_t)v70 << 4), v70);
        }
        *(uint8_t *)&g_147c23a18 = 1;
    }
    return;
}
