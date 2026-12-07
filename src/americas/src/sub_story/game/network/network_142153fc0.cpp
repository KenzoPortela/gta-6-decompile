#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142153fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146726e60::vf7(void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24,
        *v26, *v27, *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48,
        *v50, *v51, *v53, *v54, *v56, *v57, *v58;
    uint8_t v2, v9, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v80;
    uint64_t v10;
    struct s_1453d8fb0_0 *v59, *v73;
    struct s_142153fc0_32 *v60;
    struct s_142153fc0_47 *v76;
    uint16_t v77;
    uint32_t v78, v79;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v5;
    v6 = ((char *)(a2)) + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 0x40000;
    *(uint8_t *)(((char *)(v7)) + 4) = 0;
    v8 = ((char *)(v7)) + 6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfc) | 2;
    v9 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v7)) + 5) = v9;
    v10 = (uint64_t)v2 + 2;
    *(uint8_t *)v5 = v9 + 1;
    v11 = ((char *)(a2)) + ((uint64_t)(uint8_t)v10 << 3);
    *(uint32_u *)v11 = 0x60002;
    *(uint8_t *)(((char *)(v11)) + 4) = 6;
    v12 = ((char *)(v11)) + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
    v13 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v11)) + 5) = v13;
    *(uint8_t *)v5 = v13 + 1;
    v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v14 = 0x50001;
    *(uint8_t *)(((char *)(v14)) + 4) = 0;
    v15 = ((char *)(v14)) + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) | 2;
    v16 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v14)) + 5) = v16;
    *(uint8_t *)v5 = v16 + 1;
    v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v17 = 0x70003;
    *(uint8_t *)(((char *)(v17)) + 4) = 6;
    v18 = ((char *)(v17)) + 6;
    v19 = *(uint8_t *)v5;
    *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v17)) + 5) = v19;
    *(uint8_t *)v5 = v19 + 1;
    v20 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 5) << 3);
    *(uint32_u *)v20 = 0x80004;
    *(uint8_t *)(((char *)(v20)) + 4) = 0;
    v21 = ((char *)(v20)) + 6;
    v22 = *(uint8_t *)v5;
    *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v20)) + 5) = v22;
    *(uint8_t *)v5 = v22 + 1;
    v23 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + ((v10 & 0xffffffffffffff00) | 6)) << 3);
    *(uint32_u *)v23 = 0xa0006;
    *(uint8_t *)(((char *)(v23)) + 4) = 6;
    v24 = ((char *)(v23)) + 6;
    v25 = *(uint8_t *)v5;
    *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v23)) + 5) = v25;
    *(uint8_t *)v5 = v25 + 1;
    v26 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 7) << 3);
    *(uint32_u *)v26 = 0x90005;
    *(uint8_t *)(((char *)(v26)) + 4) = 0;
    v27 = ((char *)(v26)) + 6;
    v28 = *(uint8_t *)v5;
    *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v26)) + 5) = v28;
    *(uint8_t *)v5 = v28 + 1;
    v29 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 8) << 3);
    *(uint32_u *)v29 = 0xb0007;
    *(uint8_t *)(((char *)(v29)) + 4) = 6;
    v30 = ((char *)(v29)) + 6;
    v31 = *(uint8_t *)v5;
    *(uint8_t *)v30 = (*(uint8_t *)v30 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v29)) + 5) = v31;
    *(uint8_t *)v5 = v31 + 1;
    v32 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 9) << 3);
    *(uint32_u *)v32 = 0xc0008;
    *(uint8_t *)(((char *)(v32)) + 4) = 0;
    v33 = ((char *)(v32)) + 6;
    v34 = *(uint8_t *)v5;
    *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v32)) + 5) = v34;
    *(uint8_t *)v5 = v34 + 1;
    v35 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 10) << 3);
    *(uint32_u *)v35 = 0xe000a;
    *(uint8_t *)(((char *)(v35)) + 4) = 6;
    v36 = ((char *)(v35)) + 6;
    v37 = *(uint8_t *)v5;
    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v35)) + 5) = v37;
    *(uint8_t *)v5 = v37 + 1;
    v38 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 11) << 3);
    *(uint32_u *)v38 = 0xd0009;
    *(uint8_t *)(((char *)(v38)) + 4) = 0;
    v39 = ((char *)(v38)) + 6;
    v40 = *(uint8_t *)v5;
    *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v38)) + 5) = v40;
    *(uint8_t *)v5 = v40 + 1;
    v41 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 12) << 3);
    *(uint32_u *)v41 = 0xf000b;
    *(uint8_t *)(((char *)(v41)) + 4) = 6;
    v42 = ((char *)(v41)) + 6;
    v43 = *(uint8_t *)v5;
    *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v41)) + 5) = v43;
    *(uint8_t *)v5 = v43 + 1;
    v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 13) << 3);
    *(uint32_u *)v44 = 0x12000c;
    *(uint8_t *)(((char *)(v44)) + 4) = 0;
    v45 = ((char *)(v44)) + 6;
    v46 = *(uint8_t *)v5;
    *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v44)) + 5) = v46;
    *(uint8_t *)v5 = v46 + 1;
    v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 14) << 3);
    *(uint32_u *)v47 = 0x14000e;
    *(uint8_t *)(((char *)(v47)) + 4) = 6;
    v48 = ((char *)(v47)) + 6;
    v49 = *(uint8_t *)v5;
    *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v47)) + 5) = v49;
    *(uint8_t *)v5 = v49 + 1;
    v50 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 15) << 3);
    *(uint32_u *)v50 = 0x13000d;
    *(uint8_t *)(((char *)(v50)) + 4) = 0;
    v51 = ((char *)(v50)) + 6;
    v52 = *(uint8_t *)v5;
    *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfc) | 2;
    *(uint8_t *)(((char *)(v50)) + 5) = v52;
    *(uint8_t *)v5 = v52 + 1;
    v53 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 16) << 3);
    *(uint32_u *)v53 = 0x15000f;
    *(uint8_t *)(((char *)(v53)) + 4) = 6;
    v54 = ((char *)(v53)) + 6;
    *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfc) | 2;
    v55 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v53)) + 5) = v55;
    *(uint8_t *)v5 = v55 + 1;
    v56 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint64_t)v2 + 17) << 3);
    *(uint32_u *)v56 = 0;
    *(uint8_t *)(((char *)(v56)) + 4) = 0;
    v57 = ((char *)(v56)) + 6;
    *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v56)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v2 + 18;
    v58 = ((char *)(a2)) + 514;
    *(uint8_t *)v58 = *(uint8_t *)v58 + 1;
    v59 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v60 = (struct s_142153fc0_32 *)sub_1453d8fb0(v59, 0);
    v61 = ((v60->f0x12_8 & 0x20) >> 5) & this->f0x209_8;
    this->f0x209_8 = v61;
    v62 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 1))) + 18) >> 5) & v61;
    this->f0x209_8 = v62;
    v63 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 2))) + 18) >> 5) & v62;
    this->f0x209_8 = v63;
    v64 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 3))) + 18) >> 5) & v63;
    this->f0x209_8 = v64;
    v65 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 4))) + 18) >> 5) & v64;
    this->f0x209_8 = v65;
    v66 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 5))) + 18) >> 5) & v65;
    this->f0x209_8 = v66;
    v67 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 8))) + 18) >> 5) & v66;
    this->f0x209_8 = v67;
    v68 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 9))) + 18) >> 5) & v67;
    this->f0x209_8 = v68;
    v69 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 12))) + 18) >> 5) & v68;
    this->f0x209_8 = v69;
    v70 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 13))) + 18) >> 5) & v69;
    this->f0x209_8 = v70;
    v71 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 18))) + 18) >> 5) & v70;
    this->f0x209_8 = v71;
    v72 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v59, 19))) + 18) >> 5) & v71;
    this->f0x209_8 = v72;
    v73 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v74 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v73, 16))) + 18) >> 5) & v72;
    this->f0x209_8 = v74;
    v75 = (*(uint8_t *)(((char *)(sub_1453d8fb0(v73, 17))) + 18) >> 5) & v74;
    this->f0x209_8 = v75;
    this->f0x209_8 = ((*(uint8_t *)(((char *)(sub_1453d8fb0(v73, 22))) + 18) & 0x20) >> 5) & v75;
    v76 = (struct s_142153fc0_47 *)sub_1453d8fb0(v73, 3);
    if (v76 != NULL) {
        v77 = v76->f0x10_16;
        if (v77 == 0) {
            v76 = (struct s_142153fc0_47 *)(uint64_t)v77;
        } else {
            v78 = v77 < 6 ? (uint32_t)v77 : 6;
            v79 = v78 << 1;
            v80 = (uint8_t)v79 + this->f0x20c_8;
            this->f0x20c_8 = (uint8_t)(((v78 + 510) * (v78 - 1)) >> 1) + v80 - 1;
            v76 = (struct s_142153fc0_47 *)(((uint64_t)v79 & 0xffffffffffffff00) | v80);
        }
    }
    return (uint64_t)v76;
}
