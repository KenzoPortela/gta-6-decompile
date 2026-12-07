#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214edb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int32_t class_1467232b0::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_14214edb0_32 *v2;
    struct s_14214edb0_33 *v3;
    struct s_14214edb0_34 *v4;
    uint32_t v5, v8, v9, v10, v12, v13, v18, v19, v56;
    uint16_t v6, v7, v11, v17;
    struct s_14214edb0_35 *v14;
    struct s_14214edb0_36 *v15;
    struct s_14214edb0_37 *v16;
    uint64_t v20;
    void *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33, *v34, *v35, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v48, *v49, *v50, *v52, *v53, *v54, *v55, *v57, *v58;
    uint8_t v22, v31, v36, v46, v51;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_14214edb0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_14214edb0_33 *)sub_1453d8fb0(v1, 6);
    v4 = (struct s_14214edb0_34 *)sub_1453d8fb0(v1, 4);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v5 = this->f0x360_16;
        v6 = 0;
    } else {
        v7 = this->f0x360_16;
        v5 = v7;
        v6 = (v2->f0x12_8 & 0x20) == 0 ? 0 : (uint32_t)v7 & 0x10;
    }
    v8 = v5 & 0xffef;
    this->f0x360_16 = v6 | v8;
    if (v3 == NULL || (v3->f0x12_8 & 0x20) == 0) {
        v6 = 0;
    }
    v9 = v6;
    v10 = v9 | v8;
    this->f0x360_16 = v10;
    if (v4 == NULL) {
        v11 = 0;
    } else {
        v11 = (v4->f0x12_8 & 0x20) == 0 ? 0 : v9 & 0xfffffff0;
    }
    v12 = v10 & 0xffef;
    v13 = v11;
    this->f0x360_16 = v12 | v13;
    v14 = (struct s_14214edb0_35 *)sub_1453d8fb0(v1, 1);
    v15 = (struct s_14214edb0_36 *)sub_1453d8fb0(v1, 7);
    v16 = (struct s_14214edb0_37 *)sub_1453d8fb0(v1, 5);
    if (v14 == NULL) {
        v17 = 0;
    } else {
        v17 = (v14->f0x12_8 & 0x20) == 0 ? 0 : v13 & 0xfffffff0;
    }
    this->f0x360_16 = v17 | v12;
    if (v15 == NULL || (v15->f0x12_8 & 0x20) == 0) {
        v17 = 0;
    }
    v18 = v17;
    v19 = v18 | v12;
    this->f0x360_16 = v19;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v20 = 0;
    } else {
        v20 = (v16->f0x12_8 & 0x20) == 0 ? 0 : v18 & 0xfffffff0;
    }
    this->f0x360_16 = (uint16_t)v20 | (v19 & 0xffffffef);
    v21 = ((char *)(a2)) + 512;
    v22 = *(uint8_t *)v21;
    v23 = ((char *)(a2)) + ((uint64_t)v22 << 3);
    *(uint32_u *)v23 = 0;
    *(uint8_t *)(((char *)(v23)) + 4) = 0;
    v24 = ((char *)(v23)) + 6;
    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfc;
    v25 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v23)) + 5) = *(uint8_t *)v25;
    v26 = ((char *)(a2)) + 513;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v27 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 1) << 3);
    *(uint32_u *)v27 = 1;
    *(uint8_t *)(((char *)(v27)) + 4) = 0;
    v28 = ((char *)(v27)) + 6;
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfc;
    *(uint8_t *)(((char *)(v27)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v29 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 2) << 3);
    *(uint32_u *)v29 = 0;
    *(uint8_t *)(((char *)(v29)) + 4) = 8;
    v30 = ((char *)(v29)) + 6;
    *(uint8_t *)v30 = (*(uint8_t *)v30 & 0xfc) | 2;
    v31 = *(uint8_t *)v25;
    *(uint8_t *)(((char *)(v29)) + 5) = v31;
    *(uint8_t *)v25 = v31 + 1;
    v32 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 3) << 3);
    *(uint32_u *)v32 = 3;
    *(uint8_t *)(((char *)(v32)) + 4) = 0;
    v33 = ((char *)(v32)) + 6;
    *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfc;
    *(uint8_t *)(((char *)(v32)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v34 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 4) << 3);
    *(uint32_u *)v34 = 0x20004;
    *(uint8_t *)(((char *)(v34)) + 4) = 4;
    v35 = ((char *)(v34)) + 6;
    *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfc) | 2;
    v36 = *(uint8_t *)v25;
    *(uint8_t *)(((char *)(v34)) + 5) = v36;
    *(uint8_t *)v25 = v36 + 1;
    v37 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 5) << 3);
    *(uint32_u *)v37 = 0;
    *(uint8_t *)(((char *)(v37)) + 4) = 0;
    v38 = ((char *)(v37)) + 6;
    *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v37)) + 5) = *(uint8_t *)v25;
    v39 = ((char *)(a2)) + 514;
    *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
    v40 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 6) << 3);
    *(uint32_u *)v40 = 0;
    *(uint8_t *)(((char *)(v40)) + 4) = 0;
    v41 = ((char *)(v40)) + 6;
    *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v40)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
    v42 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 7) << 3);
    *(uint32_u *)v42 = 2;
    *(uint8_t *)(((char *)(v42)) + 4) = 0;
    v43 = ((char *)(v42)) + 6;
    *(uint8_t *)v43 = *(uint8_t *)v43 & 0xfc;
    *(uint8_t *)(((char *)(v42)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + ((v20 & 0xffffffffffffff00) | 8)) << 3);
    *(uint32_u *)v44 = 0x10001;
    *(uint8_t *)(((char *)(v44)) + 4) = 8;
    v45 = ((char *)(v44)) + 6;
    *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
    v46 = *(uint8_t *)v25;
    *(uint8_t *)(((char *)(v44)) + 5) = v46;
    *(uint8_t *)v25 = v46 + 1;
    v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 9) << 3);
    *(uint32_u *)v47 = 4;
    *(uint8_t *)(((char *)(v47)) + 4) = 0;
    v48 = ((char *)(v47)) + 6;
    *(uint8_t *)v48 = *(uint8_t *)v48 & 0xfc;
    *(uint8_t *)(((char *)(v47)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
    v49 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 10) << 3);
    *(uint32_u *)v49 = 0x30005;
    *(uint8_t *)(((char *)(v49)) + 4) = 4;
    v50 = ((char *)(v49)) + 6;
    *(uint8_t *)v50 = (*(uint8_t *)v50 & 0xfc) | 2;
    v51 = *(uint8_t *)v25;
    *(uint8_t *)(((char *)(v49)) + 5) = v51;
    *(uint8_t *)v25 = v51 + 1;
    v52 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 11) << 3);
    *(uint32_u *)v52 = 0;
    *(uint8_t *)(((char *)(v52)) + 4) = 0;
    v53 = ((char *)(v52)) + 6;
    *(uint8_t *)v53 = (*(uint8_t *)v53 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v52)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
    v54 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 12) << 3);
    *(uint32_u *)v54 = 0;
    *(uint8_t *)(((char *)(v54)) + 4) = 0;
    v55 = ((char *)(v54)) + 6;
    *(uint8_t *)v55 = (*(uint8_t *)v55 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v54)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
    v56 = (uint32_t)v22 + 14;
    v57 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v22 + 13) << 3);
    *(uint32_u *)v57 = 0;
    *(uint8_t *)(((char *)(v57)) + 4) = 0;
    v58 = ((char *)(v57)) + 6;
    *(uint8_t *)v58 = (*(uint8_t *)v58 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v57)) + 5) = *(uint8_t *)v25;
    *(uint8_t *)v21 = v56;
    *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
    return v56;
}
