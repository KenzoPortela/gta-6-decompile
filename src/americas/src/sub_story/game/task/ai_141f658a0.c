#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f658a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_141f658a0(void)
{
    struct s_141f658a0_32 *v1;
    uint64_t v2, v5, v6, v13, v16, v17, v25, v28, v29, v37, v40, v41, v49, v52, v53;
    uint32_t v3, v14, v26, v38, v50;
    uint8_t v4, v15, v27, v39, v51;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60;

    v1 = (struct s_141f658a0_32 *)sub_1412ec1f0();
    v2 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v3 = 0;
    do {
        v4 = (uint8_t)v3 & 0x3f;
        v5 = shl64(1, v4);
        v6 = rol64(0xfffffffffffffffe, v4);
        v7 = (void *)(v2 + ((uint64_t)(v3 >> 6) << 3));
        *(uint64_u *)v7 = *(uint64_u *)v7 | v5;
        v8 = v7 + 64;
        *(uint64_u *)v8 = *(uint64_u *)v8 | v5;
        v9 = v7 + 128;
        *(uint64_u *)v9 = *(uint64_u *)v9 | v5;
        v10 = v7 + 192;
        *(uint64_u *)v10 = *(uint64_u *)v10 | v5;
        v11 = v7 + 256;
        *(uint64_u *)v11 = *(uint64_u *)v11 & v6;
        v12 = v7 + 320;
        *(uint64_u *)v12 = *(uint64_u *)v12 & v6;
        v3 = v3 + 1;
    } while (v3 != 467);
    v13 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v14 = 0;
    do {
        v15 = (uint8_t)v14 & 0x3f;
        v16 = shl64(1, v15);
        v17 = rol64(0xfffffffffffffffe, v15);
        v18 = (void *)(v13 + ((uint64_t)(v14 >> 6) << 3));
        v19 = v18 + 384;
        *(uint64_u *)v19 = *(uint64_u *)v19 | v16;
        v20 = v18 + 448;
        *(uint64_u *)v20 = *(uint64_u *)v20 | v16;
        v21 = v18 + 512;
        *(uint64_u *)v21 = *(uint64_u *)v21 | v16;
        v22 = v18 + 576;
        *(uint64_u *)v22 = *(uint64_u *)v22 | v16;
        v23 = v18 + 640;
        *(uint64_u *)v23 = *(uint64_u *)v23 & v17;
        v24 = v18 + 704;
        *(uint64_u *)v24 = *(uint64_u *)v24 & v17;
        v14 = v14 + 1;
    } while (v14 != 467);
    v25 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v26 = 0;
    do {
        v27 = (uint8_t)v26 & 0x3f;
        v28 = shl64(1, v27);
        v29 = rol64(0xfffffffffffffffe, v27);
        v30 = (void *)(v25 + ((uint64_t)(v26 >> 6) << 3));
        v31 = v30 + 768;
        *(uint64_u *)v31 = *(uint64_u *)v31 | v28;
        v32 = v30 + 832;
        *(uint64_u *)v32 = *(uint64_u *)v32 | v28;
        v33 = v30 + 896;
        *(uint64_u *)v33 = *(uint64_u *)v33 | v28;
        v34 = v30 + 960;
        *(uint64_u *)v34 = *(uint64_u *)v34 | v28;
        v35 = v30 + 1024;
        *(uint64_u *)v35 = *(uint64_u *)v35 & v29;
        v36 = v30 + 1088;
        *(uint64_u *)v36 = *(uint64_u *)v36 & v29;
        v26 = v26 + 1;
    } while (v26 != 467);
    v37 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v38 = 0;
    do {
        v39 = (uint8_t)v38 & 0x3f;
        v40 = shl64(1, v39);
        v41 = rol64(0xfffffffffffffffe, v39);
        v42 = (void *)(v37 + ((uint64_t)(v38 >> 6) << 3));
        v43 = v42 + 1152;
        *(uint64_u *)v43 = *(uint64_u *)v43 | v40;
        v44 = v42 + 1216;
        *(uint64_u *)v44 = *(uint64_u *)v44 | v40;
        v45 = v42 + 1280;
        *(uint64_u *)v45 = *(uint64_u *)v45 | v40;
        v46 = v42 + 1344;
        *(uint64_u *)v46 = *(uint64_u *)v46 | v40;
        v47 = v42 + 1408;
        *(uint64_u *)v47 = *(uint64_u *)v47 & v41;
        v48 = v42 + 1472;
        *(uint64_u *)v48 = *(uint64_u *)v48 & v41;
        v38 = v38 + 1;
    } while (v38 != 467);
    v49 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32);
    v50 = 0;
    do {
        v51 = (uint8_t)v50 & 0x3f;
        v52 = shl64(1, v51);
        v53 = rol64(0xfffffffffffffffe, v51);
        v54 = (void *)(v49 + ((uint64_t)(v50 >> 6) << 3));
        v55 = v54 + 1536;
        *(uint64_u *)v55 = *(uint64_u *)v55 | v52;
        v56 = v54 + 1600;
        *(uint64_u *)v56 = *(uint64_u *)v56 | v52;
        v57 = v54 + 1664;
        *(uint64_u *)v57 = *(uint64_u *)v57 | v52;
        v58 = v54 + 1728;
        *(uint64_u *)v58 = *(uint64_u *)v58 | v52;
        v59 = v54 + 1792;
        *(uint64_u *)v59 = *(uint64_u *)v59 & v53;
        v60 = v54 + 1856;
        *(uint64_u *)v60 = *(uint64_u *)v60 & v53;
        v50 = v50 + 1;
    } while (v50 != 467);
    return;
}
