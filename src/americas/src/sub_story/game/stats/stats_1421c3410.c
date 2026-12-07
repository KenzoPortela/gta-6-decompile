#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_1421c39c0.h"
#include "americas/src/sub_story/game/task/ai_14257f7c0.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1421c3410_16 *sub_1421c3410(struct class_1461fd800 *a1, void *a2, uint32_t a3)
{
    struct s_1421c3410_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v10, v12, v13, v32, v39, v46, v53;
    void *v4, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28, *v29, *v30;
    struct s_1421c3410_16 *v8;
    struct s_1421c3410_33 *v9, *v11;
    v256_t v15, v18, v21, v24, v27, v31, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59;
    uint8_t local_58[32];

    v1 = (struct s_1421c3410_32 *)sub_1412ec210();
    v2 = v1->f0x2ac_32;
    if (v2 != v1->f0x2a8_32) {
        v3 = v2;
        v4 = (void *)v1->f0x2b0_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = v1->f0x2ac_32;
        if (v6 != 0) {
            memcpy(v4, v1->f0x2b0_64, (uint64_t)v6 << 3);
        }
        v7 = v1->f0x2b0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x2b0_64 = (uint64_t)v4;
        v1->f0x2a8_32 = v5;
        v3 = v1->f0x2ac_32;
    }
    v1->f0x2ac_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a1;
    *(v256_u *)local_58 = *(v256_u *)a2;
    v8 = (struct s_1421c3410_16 *)sub_14258d750(v1, local_58, a3);
    sub_14257f7c0(a1, v1, v8);
    v1->f0x478_16 = 256;
    v9 = (struct s_1421c3410_33 *)v8->f0xe8_64;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0, v1, v8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_1421c3410_33 *)sub_144f97130(104);
    if (v11 != NULL) {
        v12 = ((uint64_t)v11 + 15) & 0xfffffffffffffff0;
        if (v12 != 0) {
            *(ptr_u *)v12 = a1;
        }
        v11->f0x50_64 = (uint64_t)sub_1421c39c0;
        v11->f0x58_64 = (uint64_t)sub_1401167b0;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    v8->f0xe8_64 = (uint64_t)v11;
    v8->f0xd8_32 = v1->f0x120_32;
    v13 = sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v14 = (void *)v1 + 296;
    v15 = *(v256_u *)v14;
    v16 = (void *)v1 + 328;
    *(v256_u *)(v13 + 32) = *(v256_u *)v16;
    *(v256_u *)v13 = v15;
    v17 = (void *)v1 + 360;
    v18 = *(v256_u *)v17;
    v19 = (void *)v1 + 392;
    *(v256_u *)(v13 + 96) = *(v256_u *)v19;
    *(v256_u *)(v13 + 64) = v18;
    v20 = (void *)v1 + 424;
    v21 = *(v256_u *)v20;
    v22 = (void *)v1 + 456;
    *(v256_u *)(v13 + 160) = *(v256_u *)v22;
    *(v256_u *)(v13 + 128) = v21;
    v23 = (void *)v1 + 488;
    v24 = *(v256_u *)v23;
    v25 = (void *)v1 + 520;
    *(v256_u *)(v13 + 224) = *(v256_u *)v25;
    *(v256_u *)(v13 + 192) = v24;
    v26 = (void *)v1 + 552;
    v27 = *(v256_u *)v26;
    v28 = (void *)v1 + 584;
    *(v256_u *)(v13 + 288) = *(v256_u *)v28;
    *(v256_u *)(v13 + 256) = v27;
    v29 = (void *)v1 + 616;
    v30 = (void *)v1 + 648;
    v31 = *(v256_u *)v30;
    *(v256_u *)(v13 + 320) = *(v256_u *)v29;
    *(v256_u *)(v13 + 352) = v31;
    v32 = sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v33 = *(v256_u *)v14;
    *(v256_u *)(v32 + 416) = *(v256_u *)v16;
    *(v256_u *)(v32 + 384) = v33;
    v34 = *(v256_u *)v17;
    *(v256_u *)(v32 + 480) = *(v256_u *)v19;
    *(v256_u *)(v32 + 448) = v34;
    v35 = *(v256_u *)v20;
    *(v256_u *)(v32 + 544) = *(v256_u *)v22;
    *(v256_u *)(v32 + 512) = v35;
    v36 = *(v256_u *)v23;
    *(v256_u *)(v32 + 608) = *(v256_u *)v25;
    *(v256_u *)(v32 + 576) = v36;
    v37 = *(v256_u *)v26;
    *(v256_u *)(v32 + 672) = *(v256_u *)v28;
    *(v256_u *)(v32 + 640) = v37;
    v38 = *(v256_u *)v30;
    *(v256_u *)(v32 + 704) = *(v256_u *)v29;
    *(v256_u *)(v32 + 736) = v38;
    v39 = sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v40 = *(v256_u *)v14;
    *(v256_u *)(v39 + 800) = *(v256_u *)v16;
    *(v256_u *)(v39 + 768) = v40;
    v41 = *(v256_u *)v17;
    *(v256_u *)(v39 + 864) = *(v256_u *)v19;
    *(v256_u *)(v39 + 832) = v41;
    v42 = *(v256_u *)v20;
    *(v256_u *)(v39 + 928) = *(v256_u *)v22;
    *(v256_u *)(v39 + 896) = v42;
    v43 = *(v256_u *)v23;
    *(v256_u *)(v39 + 992) = *(v256_u *)v25;
    *(v256_u *)(v39 + 960) = v43;
    v44 = *(v256_u *)v26;
    *(v256_u *)(v39 + 1056) = *(v256_u *)v28;
    *(v256_u *)(v39 + 1024) = v44;
    v45 = *(v256_u *)v30;
    *(v256_u *)(v39 + 1088) = *(v256_u *)v29;
    *(v256_u *)(v39 + 1120) = v45;
    v46 = sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v47 = *(v256_u *)v14;
    *(v256_u *)(v46 + 1184) = *(v256_u *)v16;
    *(v256_u *)(v46 + 1152) = v47;
    v48 = *(v256_u *)v17;
    *(v256_u *)(v46 + 1248) = *(v256_u *)v19;
    *(v256_u *)(v46 + 1216) = v48;
    v49 = *(v256_u *)v20;
    *(v256_u *)(v46 + 1312) = *(v256_u *)v22;
    *(v256_u *)(v46 + 1280) = v49;
    v50 = *(v256_u *)v23;
    *(v256_u *)(v46 + 1376) = *(v256_u *)v25;
    *(v256_u *)(v46 + 1344) = v50;
    v51 = *(v256_u *)v26;
    *(v256_u *)(v46 + 1440) = *(v256_u *)v28;
    *(v256_u *)(v46 + 1408) = v51;
    v52 = *(v256_u *)v30;
    *(v256_u *)(v46 + 1472) = *(v256_u *)v29;
    *(v256_u *)(v46 + 1504) = v52;
    v53 = sub_144f2e340(*(uint64_u *)(v8->f0x80_64 + 32), v8->f0x88_32);
    v54 = *(v256_u *)v14;
    *(v256_u *)(v53 + 1568) = *(v256_u *)v16;
    *(v256_u *)(v53 + 1536) = v54;
    v55 = *(v256_u *)v17;
    *(v256_u *)(v53 + 1632) = *(v256_u *)v19;
    *(v256_u *)(v53 + 1600) = v55;
    v56 = *(v256_u *)v20;
    *(v256_u *)(v53 + 1696) = *(v256_u *)v22;
    *(v256_u *)(v53 + 1664) = v56;
    v57 = *(v256_u *)v23;
    *(v256_u *)(v53 + 1760) = *(v256_u *)v25;
    *(v256_u *)(v53 + 1728) = v57;
    v58 = *(v256_u *)v28;
    *(v256_u *)(v53 + 1792) = *(v256_u *)v26;
    *(v256_u *)(v53 + 1824) = v58;
    v59 = *(v256_u *)v30;
    *(v256_u *)(v53 + 1856) = *(v256_u *)v29;
    *(v256_u *)(v53 + 1888) = v59;
    return v8;
}
