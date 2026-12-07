#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cbe250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int32_t class_1467212b0::vf7(void *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    struct s_1453d8fb0_0 *v1;
    struct s_144cbe250_32 *v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v21, v24, v36, v42, v45, v48,
        v51, v58;
    uint64_t v5, v13, v33;
    struct s_144cbe250_36 *v11;
    struct s_144cbe250_41 *v20;
    uint32_t v22, v61;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v34, *v35, *v37, *v38, *v39, *v40, *v41,
        *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v60, *v62, *v63;

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_144cbe250_32 *)sub_1453d8fb0(v1, 0);
    v3 = this->f0x1d2_8;
    v4 = v3 & 0xfd;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    v6 = (v2->f0x12_8 >> 4) & v3 & 2;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v6) + v5;
    v7 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 1))) + 18) >> 4) & v6;
    this->f0x1d2_8 = ((r12 & 0xffffffffffffff00) | v7) + v5;
    v8 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 2))) + 18) >> 4) & v7;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v8) + v5;
    v9 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 3))) + 18) >> 4) & v8;
    v10 = v4 | v9;
    this->f0x1d2_8 = v10;
    v11 = (struct s_144cbe250_36 *)sub_1453d8fb0(v1, 4);
    v12 = v10 & 0xfd;
    v13 = (r14 & 0xffffffffffffff00) | v12;
    v14 = (v11->f0x12_8 >> 4) & v9;
    this->f0x1d2_8 = ((r15 & 0xffffffffffffff00) | v14) + v13;
    v15 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 5))) + 18) >> 4) & v14;
    this->f0x1d2_8 = ((r12 & 0xffffffffffffff00) | v15) + v13;
    v16 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 6))) + 18) >> 4) & v15;
    this->f0x1d2_8 = v16 | v12;
    v17 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 7))) + 18) >> 4) & v16;
    this->f0x1d2_8 = v17 | v12;
    v18 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v1, 8))) + 18) >> 4) & v17;
    v19 = v12 | v18;
    this->f0x1d2_8 = v19;
    v20 = (struct s_144cbe250_41 *)sub_1453d8fb0(v1, 9);
    v21 = (v20->f0x12_8 >> 4) & v18;
    this->f0x1d2_8 = (v19 & 0xfd) | v21;
    if (v21 == 0) {
        v22 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
    } else {
        v23 = ((char *)(a2)) + 512;
        v24 = *(uint8_t *)v23;
        v25 = ((char *)(a2)) + ((uint64_t)v24 << 3);
        *(uint32_u *)v25 = 0;
        *(uint8_t *)(((char *)(v25)) + 4) = 0;
        v26 = ((char *)(v25)) + 6;
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfc;
        v27 = ((char *)(a2)) + 515;
        *(uint8_t *)(((char *)(v25)) + 5) = *(uint8_t *)v27;
        v28 = ((char *)(a2)) + 513;
        *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
        v29 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 1) << 3);
        *(uint32_u *)v29 = 1;
        *(uint8_t *)(((char *)(v29)) + 4) = 0;
        v30 = ((char *)(v29)) + 6;
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfc;
        *(uint8_t *)(((char *)(v29)) + 5) = *(uint8_t *)v27;
        *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
        v31 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 2) << 3);
        *(uint32_u *)v31 = 3;
        *(uint8_t *)(((char *)(v31)) + 4) = 0;
        v32 = ((char *)(v31)) + 6;
        *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfc;
        *(uint8_t *)(((char *)(v31)) + 5) = *(uint8_t *)v27;
        v33 = (uint64_t)v24 + 3;
        *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
        v34 = ((char *)(a2)) + ((uint64_t)(uint8_t)v33 << 3);
        *(uint32_u *)v34 = 0;
        *(uint8_t *)(((char *)(v34)) + 4) = 6;
        v35 = ((char *)(v34)) + 6;
        *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfc) | 2;
        v36 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v34)) + 5) = v36;
        *(uint8_t *)v27 = v36 + 1;
        v37 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 4) << 3);
        *(uint32_u *)v37 = 0;
        *(uint8_t *)(((char *)(v37)) + 4) = 0;
        v38 = ((char *)(v37)) + 6;
        *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v37)) + 5) = *(uint8_t *)v27;
        v39 = ((char *)(a2)) + 514;
        *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
        v40 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 5) << 3);
        *(uint32_u *)v40 = 0x60001;
        *(uint8_t *)(((char *)(v40)) + 4) = 6;
        v41 = ((char *)(v40)) + 6;
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xfc) | 2;
        v42 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v40)) + 5) = v42;
        *(uint8_t *)v27 = v42 + 1;
        v43 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + ((v33 & 0xffffffffffffff00) | 6)) << 3);
        *(uint32_u *)v43 = 0x70002;
        *(uint8_t *)(((char *)(v43)) + 4) = 6;
        v44 = ((char *)(v43)) + 6;
        *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xfc) | 2;
        v45 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v43)) + 5) = v45;
        *(uint8_t *)v27 = v45 + 1;
        v46 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 7) << 3);
        *(uint32_u *)v46 = 0x20003;
        *(uint8_t *)(((char *)(v46)) + 4) = 6;
        v47 = ((char *)(v46)) + 6;
        *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xfc) | 2;
        v48 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v46)) + 5) = v48;
        *(uint8_t *)v27 = v48 + 1;
        v49 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 8) << 3);
        *(uint32_u *)v49 = 0x30004;
        *(uint8_t *)(((char *)(v49)) + 4) = 6;
        v50 = ((char *)(v49)) + 6;
        *(uint8_t *)v50 = (*(uint8_t *)v50 & 0xfc) | 2;
        v51 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v49)) + 5) = v51;
        *(uint8_t *)v27 = v51 + 1;
        v52 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 9) << 3);
        *(uint32_u *)v52 = 0;
        *(uint8_t *)(((char *)(v52)) + 4) = 0;
        v53 = ((char *)(v52)) + 6;
        *(uint8_t *)v53 = (*(uint8_t *)v53 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v52)) + 5) = *(uint8_t *)v27;
        *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
        v54 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 10) << 3);
        *(uint32_u *)v54 = 2;
        *(uint8_t *)(((char *)(v54)) + 4) = 0;
        v55 = ((char *)(v54)) + 6;
        *(uint8_t *)v55 = *(uint8_t *)v55 & 0xfc;
        *(uint8_t *)(((char *)(v54)) + 5) = *(uint8_t *)v27;
        *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
        v56 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 11) << 3);
        *(uint32_u *)v56 = 0x40005;
        *(uint8_t *)(((char *)(v56)) + 4) = 3;
        v57 = ((char *)(v56)) + 6;
        *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfc) | 2;
        v58 = *(uint8_t *)v27;
        *(uint8_t *)(((char *)(v56)) + 5) = v58;
        *(uint8_t *)v27 = v58 + 1;
        v59 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 12) << 3);
        *(uint32_u *)v59 = 0;
        *(uint8_t *)(((char *)(v59)) + 4) = 0;
        v60 = ((char *)(v59)) + 6;
        *(uint8_t *)v60 = (*(uint8_t *)v60 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v59)) + 5) = *(uint8_t *)v27;
        *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
        v61 = (uint32_t)v24 + 14;
        v62 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v24 + 13) << 3);
        *(uint32_u *)v62 = 0;
        *(uint8_t *)(((char *)(v62)) + 4) = 0;
        v63 = ((char *)(v62)) + 6;
        *(uint8_t *)v63 = (*(uint8_t *)v63 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v62)) + 5) = *(uint8_t *)v27;
        *(uint8_t *)v23 = v61;
        *(uint8_t *)v39 = *(uint8_t *)v39 + 1;
        v22 = v61;
    }
    return v22;
}
