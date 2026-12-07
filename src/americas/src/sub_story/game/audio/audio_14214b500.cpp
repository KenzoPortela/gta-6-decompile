#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214b500.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

uint64_t class_146720e30::vf7(void *a2)
{
    struct s_140047dc0_0 *v1;
    uint64_t v2, v40;
    uint16_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    struct s_1453d8fb0_0 *v24;
    struct s_14214b500_32 *v25;
    void *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v36, *v37, *v38, *v39, *v41, *v42, *v44, *v45,
        *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57, *v59, *v62, *v63, *v64, *v65, *v66, *v67, *v69,
        *v70, *v71, *v72, *v74, *v75, *v77, *v78, *v80, *v81, *v82, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v93, *v94, *v95, *v96, *v98, *v99, *v102, *v103, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v117, *v118, *v120, *v121, *v123, *v124, *v127, *v128,
        *v129;
    uint8_t v27, v34, v43, v46, v49, v52, v55, v60, v61, v68, v73, v76, v79, v83, v92, v97, v100, v101,
        v104, v116, v119, v122, v125, v126;
    struct s_14214b500_34 *v58;
    uint8_t local_34[4];

    v1 = (struct s_140047dc0_0 *)this->f0x28_64;
    *(uint32_u *)local_34 = 0xffffffff;
    v2 = sub_140047dc0(v1, 0x3d638634, local_34);
    v3 = 0xffff;
    if ((uint8_t)v2 == 0) {
        v4 = v3;
    } else {
        v4 = *(uint16_u *)local_34;
    }
    this->f0x710_16 = v4;
    if ((uint8_t)sub_140047dc0(v1, 0xb32c5766, local_34) == 0) {
        v5 = v3;
    } else {
        v5 = *(uint16_u *)local_34;
    }
    this->f0x712_16 = v5;
    if ((uint8_t)sub_140047dc0(v1, 0x682c9b94, local_34) == 0) {
        v6 = v3;
    } else {
        v6 = *(uint16_u *)local_34;
    }
    this->f0x714_16 = v6;
    if ((uint8_t)sub_140047dc0(v1, 0x75e50c63, local_34) == 0) {
        v7 = v3;
    } else {
        v7 = *(uint16_u *)local_34;
    }
    this->f0x716_16 = v7;
    if ((uint8_t)sub_140047dc0(v1, 0x3331f5d7, local_34) == 0) {
        v8 = v3;
    } else {
        v8 = *(uint16_u *)local_34;
    }
    this->f0x718_16 = v8;
    if ((uint8_t)sub_140047dc0(v1, 0x81d2d8be, local_34) == 0) {
        v9 = v3;
    } else {
        v9 = *(uint16_u *)local_34;
    }
    this->f0x71a_16 = v9;
    if ((uint8_t)sub_140047dc0(v1, 0x83c1537c, local_34) == 0) {
        v10 = v3;
    } else {
        v10 = *(uint16_u *)local_34;
    }
    this->f0x71c_16 = v10;
    if ((uint8_t)sub_140047dc0(v1, 0x7d177861, local_34) == 0) {
        v11 = v3;
    } else {
        v11 = *(uint16_u *)local_34;
    }
    this->f0x71e_16 = v11;
    if ((uint8_t)sub_140047dc0(v1, 0xc4c0ebf9, local_34) == 0) {
        v12 = v3;
    } else {
        v12 = *(uint16_u *)local_34;
    }
    this->f0x720_16 = v12;
    if ((uint8_t)sub_140047dc0(v1, 0xde7a9f6c, local_34) == 0) {
        v13 = v3;
    } else {
        v13 = *(uint16_u *)local_34;
    }
    this->f0x722_16 = v13;
    if ((uint8_t)sub_140047dc0(v1, 0x2f39951c, local_34) == 0) {
        v14 = v3;
    } else {
        v14 = *(uint16_u *)local_34;
    }
    this->f0x724_16 = v14;
    if ((uint8_t)sub_140047dc0(v1, 0x26b80d6, local_34) == 0) {
        v15 = v3;
    } else {
        v15 = *(uint16_u *)local_34;
    }
    this->f0x726_16 = v15;
    if ((uint8_t)sub_140047dc0(v1, 0x90ed0cab, local_34) == 0) {
        v16 = v3;
    } else {
        v16 = *(uint16_u *)local_34;
    }
    this->f0x728_16 = v16;
    if ((uint8_t)sub_140047dc0(v1, 0xdf5e0e8b, local_34) == 0) {
        v17 = v3;
    } else {
        v17 = *(uint16_u *)local_34;
    }
    this->f0x72a_16 = v17;
    if ((uint8_t)sub_140047dc0(v1, 0x2546b0e4, local_34) == 0) {
        v18 = 0xffff;
    } else {
        v18 = *(uint16_u *)local_34;
    }
    this->f0x72c_16 = v18;
    if ((uint8_t)sub_140047dc0(v1, 0x2ed3d454, local_34) == 0) {
        v19 = v3;
    } else {
        v19 = *(uint16_u *)local_34;
    }
    this->f0x72e_16 = v19;
    if ((uint8_t)sub_140047dc0(v1, 0x2872a31a, local_34) == 0) {
        v20 = v3;
    } else {
        v20 = *(uint16_u *)local_34;
    }
    this->f0x730_16 = v20;
    if ((uint8_t)sub_140047dc0(v1, 0xd35952e2, local_34) == 0) {
        v21 = v3;
    } else {
        v21 = *(uint16_u *)local_34;
    }
    this->f0x732_16 = v21;
    if ((uint8_t)sub_140047dc0(v1, 0x34c53e77, local_34) == 0) {
        v22 = v3;
    } else {
        v22 = *(uint16_u *)local_34;
    }
    this->f0x734_16 = v22;
    if ((uint8_t)sub_140047dc0(v1, 0x2f3b6d3d, local_34) == 0) {
        v23 = v3;
    } else {
        v23 = *(uint16_u *)local_34;
    }
    this->f0x736_16 = v23;
    if ((uint8_t)sub_140047dc0(v1, 0x26fae636, local_34) != 0) {
        v3 = *(uint16_u *)local_34;
    }
    this->f0x738_16 = v3;
    v24 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v25 = (struct s_14214b500_32 *)sub_1453d8fb0(v24, 3);
    if (v18 == 0xffff) {
        return (uint64_t)v25;
    }
    if ((*(uint8_t *)(((char *)(sub_1453d8fb0(v24, 1))) + 18) & 0x20) != 0 && (v25->f0x12_8 & 0x20) != 0) {
        v26 = ((char *)(a2)) + 512;
        v27 = *(uint8_t *)v26;
        v28 = ((char *)(a2)) + ((uint64_t)v27 << 3);
        *(uint32_u *)v28 = 0;
        *(uint8_t *)(((char *)(v28)) + 4) = 0;
        v29 = ((char *)(v28)) + 6;
        *(uint8_t *)v29 = *(uint8_t *)v29 & 0xfc;
        v30 = ((char *)(a2)) + 515;
        *(uint8_t *)(((char *)(v28)) + 5) = *(uint8_t *)v30;
        v31 = ((char *)(a2)) + 513;
        *(uint8_t *)v31 = *(uint8_t *)v31 + 1;
        v32 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + 1) << 3);
        *(uint32_u *)v32 = 0x10000;
        *(uint8_t *)(((char *)(v32)) + 4) = 3;
        v33 = ((char *)(v32)) + 6;
        *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfc) | 2;
        v34 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v32)) + 5) = v34;
        *(uint8_t *)v30 = v34 + 1;
        v35 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + 2) << 3);
        *(uint32_u *)v35 = 0;
        *(uint8_t *)(((char *)(v35)) + 4) = 0;
        v36 = ((char *)(v35)) + 6;
        *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v35)) + 5) = *(uint8_t *)v30;
        v37 = ((char *)(a2)) + 514;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
        v38 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + (((uint64_t)local_34 & 0xffffffffffffff00) | 3)) << 3);
        *(uint32_u *)v38 = 1;
        *(uint8_t *)(((char *)(v38)) + 4) = 0;
        v39 = ((char *)(v38)) + 6;
        *(uint8_t *)v39 = *(uint8_t *)v39 & 0xfc;
        *(uint8_t *)(((char *)(v38)) + 5) = *(uint8_t *)v30;
        v40 = (uint64_t)v27 + 4;
        *(uint8_t *)v31 = *(uint8_t *)v31 + 1;
        v41 = ((char *)(a2)) + ((uint64_t)(uint8_t)v40 << 3);
        *(uint32_u *)v41 = 2;
        *(uint8_t *)(((char *)(v41)) + 4) = 6;
        v42 = ((char *)(v41)) + 6;
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
        v43 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v41)) + 5) = v43;
        *(uint8_t *)v30 = v43 + 1;
        v44 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + 5) << 3);
        *(uint32_u *)v44 = 0x20001;
        *(uint8_t *)(((char *)(v44)) + 4) = 3;
        v45 = ((char *)(v44)) + 6;
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xfc) | 2;
        v46 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v44)) + 5) = v46;
        *(uint8_t *)v30 = v46 + 1;
        v47 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + ((v40 & 0xffffffffffffff00) | 6)) << 3);
        *(uint32_u *)v47 = 0x30003;
        *(uint8_t *)(((char *)(v47)) + 4) = 6;
        v48 = ((char *)(v47)) + 6;
        *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xfc) | 2;
        v49 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v47)) + 5) = v49;
        *(uint8_t *)v30 = v49 + 1;
        v50 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + 7) << 3);
        *(uint32_u *)v50 = 0x40004;
        *(uint8_t *)(((char *)(v50)) + 4) = 6;
        v51 = ((char *)(v50)) + 6;
        *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xfc) | 2;
        v52 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v50)) + 5) = v52;
        *(uint8_t *)v30 = v52 + 1;
        v53 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v27 + 8) << 3);
        *(uint32_u *)v53 = 0x50005;
        *(uint8_t *)(((char *)(v53)) + 4) = 6;
        v54 = ((char *)(v53)) + 6;
        *(uint8_t *)v54 = (*(uint8_t *)v54 & 0xfc) | 2;
        v55 = *(uint8_t *)v30;
        *(uint8_t *)(((char *)(v53)) + 5) = v55;
        *(uint8_t *)v30 = v55 + 1;
        v56 = ((char *)(a2)) + ((uint64_t)(uint8_t)((uint64_t)v27 + 9) << 3);
        *(uint32_u *)v56 = 0;
        *(uint8_t *)(((char *)(v56)) + 4) = 0;
        v57 = ((char *)(v56)) + 6;
        *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v56)) + 5) = *(uint8_t *)v30;
        *(uint8_t *)v26 = v27 + 10;
        *(uint8_t *)v37 = *(uint8_t *)v37 + 1;
        v24 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    }
    v58 = (struct s_14214b500_34 *)sub_1453d8fb0(v24, 6);
    v59 = ((char *)(a2)) + 512;
    v60 = *(uint8_t *)v59;
    if ((v58->f0x12_8 & 0x20) == 0) {
        v61 = v60;
    } else {
        v62 = ((char *)(a2)) + ((uint64_t)v60 << 3);
        *(uint32_u *)v62 = 2;
        *(uint8_t *)(((char *)(v62)) + 4) = 0;
        v63 = ((char *)(v62)) + 6;
        *(uint8_t *)v63 = *(uint8_t *)v63 & 0xfc;
        v64 = ((char *)(a2)) + 515;
        *(uint8_t *)(((char *)(v62)) + 5) = *(uint8_t *)v64;
        v65 = ((char *)(a2)) + 513;
        *(uint8_t *)v65 = *(uint8_t *)v65 + 1;
        v66 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 1) << 3);
        *(uint32_u *)v66 = 0x40006;
        *(uint8_t *)(((char *)(v66)) + 4) = 6;
        v67 = ((char *)(v66)) + 6;
        *(uint8_t *)v67 = (*(uint8_t *)v67 & 0xfc) | 2;
        v68 = *(uint8_t *)v64;
        *(uint8_t *)(((char *)(v66)) + 5) = v68;
        *(uint8_t *)v64 = v68 + 1;
        v69 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 2) << 3);
        *(uint32_u *)v69 = 4;
        *(uint8_t *)(((char *)(v69)) + 4) = 0;
        v70 = ((char *)(v69)) + 6;
        *(uint8_t *)v70 = *(uint8_t *)v70 & 0xfc;
        *(uint8_t *)(((char *)(v69)) + 5) = *(uint8_t *)v64;
        *(uint8_t *)v65 = *(uint8_t *)v65 + 1;
        v71 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 3) << 3);
        *(uint32_u *)v71 = 0x60008;
        *(uint8_t *)(((char *)(v71)) + 4) = 0;
        v72 = ((char *)(v71)) + 6;
        *(uint8_t *)v72 = (*(uint8_t *)v72 & 0xfc) | 2;
        v73 = *(uint8_t *)v64;
        *(uint8_t *)(((char *)(v71)) + 5) = v73;
        *(uint8_t *)v64 = v73 + 1;
        v74 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 4) << 3);
        *(uint32_u *)v74 = 0xa000c;
        *(uint8_t *)(((char *)(v74)) + 4) = 6;
        v75 = ((char *)(v74)) + 6;
        *(uint8_t *)v75 = (*(uint8_t *)v75 & 0xfc) | 2;
        v76 = *(uint8_t *)v64;
        *(uint8_t *)(((char *)(v74)) + 5) = v76;
        *(uint8_t *)v64 = v76 + 1;
        v77 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 5) << 3);
        *(uint32_u *)v77 = 0x6000a;
        *(uint8_t *)(((char *)(v77)) + 4) = 4;
        v78 = ((char *)(v77)) + 6;
        *(uint8_t *)v78 = (*(uint8_t *)v78 & 0xfc) | 2;
        v79 = *(uint8_t *)v64;
        *(uint8_t *)(((char *)(v77)) + 5) = v79;
        *(uint8_t *)v64 = v79 + 1;
        v80 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 6) << 3);
        *(uint32_u *)v80 = 0;
        *(uint8_t *)(((char *)(v80)) + 4) = 0;
        v81 = ((char *)(v80)) + 6;
        *(uint8_t *)v81 = (*(uint8_t *)v81 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v80)) + 5) = *(uint8_t *)v64;
        v82 = ((char *)(a2)) + 514;
        *(uint8_t *)v82 = *(uint8_t *)v82 + 1;
        v83 = v60 + 8;
        v84 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v60 + 7) << 3);
        *(uint32_u *)v84 = 0;
        *(uint8_t *)(((char *)(v84)) + 4) = 0;
        v85 = ((char *)(v84)) + 6;
        *(uint8_t *)v85 = (*(uint8_t *)v85 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v84)) + 5) = *(uint8_t *)v64;
        *(uint8_t *)v59 = v83;
        *(uint8_t *)v82 = *(uint8_t *)v82 + 1;
        v24 = (struct s_1453d8fb0_0 *)this->f0x8_64;
        v61 = v83;
    }
    if ((*(uint8_t *)(((char *)(sub_1453d8fb0(v24, 7))) + 18) & 0x20) != 0) {
        v86 = ((char *)(a2)) + ((uint64_t)v61 << 3);
        *(uint32_u *)v86 = 3;
        *(uint8_t *)(((char *)(v86)) + 4) = 0;
        v87 = ((char *)(v86)) + 6;
        *(uint8_t *)v87 = *(uint8_t *)v87 & 0xfc;
        v88 = ((char *)(a2)) + 515;
        *(uint8_t *)(((char *)(v86)) + 5) = *(uint8_t *)v88;
        v89 = ((char *)(a2)) + 513;
        *(uint8_t *)v89 = *(uint8_t *)v89 + 1;
        v90 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 1) << 3);
        *(uint32_u *)v90 = 0x50007;
        *(uint8_t *)(((char *)(v90)) + 4) = 6;
        v91 = ((char *)(v90)) + 6;
        *(uint8_t *)v91 = (*(uint8_t *)v91 & 0xfc) | 2;
        v92 = *(uint8_t *)v88;
        *(uint8_t *)(((char *)(v90)) + 5) = v92;
        *(uint8_t *)v88 = v92 + 1;
        v93 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 2) << 3);
        *(uint32_u *)v93 = 5;
        *(uint8_t *)(((char *)(v93)) + 4) = 0;
        v94 = ((char *)(v93)) + 6;
        *(uint8_t *)v94 = *(uint8_t *)v94 & 0xfc;
        *(uint8_t *)(((char *)(v93)) + 5) = *(uint8_t *)v88;
        *(uint8_t *)v89 = *(uint8_t *)v89 + 1;
        v95 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 3) << 3);
        *(uint32_u *)v95 = 0x70009;
        *(uint8_t *)(((char *)(v95)) + 4) = 0;
        v96 = ((char *)(v95)) + 6;
        *(uint8_t *)v96 = (*(uint8_t *)v96 & 0xfc) | 2;
        v97 = *(uint8_t *)v88;
        *(uint8_t *)(((char *)(v95)) + 5) = v97;
        *(uint8_t *)v88 = v97 + 1;
        v98 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 4) << 3);
        *(uint32_u *)v98 = 0xb000d;
        *(uint8_t *)(((char *)(v98)) + 4) = 6;
        v99 = ((char *)(v98)) + 6;
        *(uint8_t *)v99 = (*(uint8_t *)v99 & 0xfc) | 2;
        v100 = *(uint8_t *)v88;
        *(uint8_t *)(((char *)(v98)) + 5) = v100;
        v101 = v61 + 5;
        *(uint8_t *)v59 = v101;
        *(uint8_t *)v88 = v100 + 1;
        v102 = ((char *)(a2)) + ((uint64_t)v101 << 3);
        *(uint32_u *)v102 = 0x7000b;
        *(uint8_t *)(((char *)(v102)) + 4) = 4;
        v103 = ((char *)(v102)) + 6;
        *(uint8_t *)v103 = (*(uint8_t *)v103 & 0xfc) | 2;
        v104 = *(uint8_t *)v88;
        *(uint8_t *)(((char *)(v102)) + 5) = v104;
        *(uint8_t *)v88 = v104 + 1;
        v105 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 6) << 3);
        *(uint32_u *)v105 = 0;
        *(uint8_t *)(((char *)(v105)) + 4) = 0;
        v106 = ((char *)(v105)) + 6;
        *(uint8_t *)v106 = (*(uint8_t *)v106 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v105)) + 5) = *(uint8_t *)v88;
        v107 = ((char *)(a2)) + 514;
        *(uint8_t *)v107 = *(uint8_t *)v107 + 1;
        v108 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 7) << 3);
        *(uint32_u *)v108 = 0;
        *(uint8_t *)(((char *)(v108)) + 4) = 0;
        v109 = ((char *)(v108)) + 6;
        *(uint8_t *)v109 = (*(uint8_t *)v109 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v108)) + 5) = *(uint8_t *)v88;
        *(uint8_t *)v107 = *(uint8_t *)v107 + 1;
        v61 = v61 + 8;
    }
    v110 = ((char *)(a2)) + ((uint64_t)v61 << 3);
    *(uint32_u *)v110 = 6;
    *(uint8_t *)(((char *)(v110)) + 4) = 0;
    v111 = ((char *)(v110)) + 6;
    *(uint8_t *)v111 = *(uint8_t *)v111 & 0xfc;
    v112 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v110)) + 5) = *(uint8_t *)v112;
    v113 = ((char *)(a2)) + 513;
    *(uint8_t *)v113 = *(uint8_t *)v113 + 1;
    v114 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 1) << 3);
    *(uint32_u *)v114 = 0xc000e;
    *(uint8_t *)(((char *)(v114)) + 4) = 0;
    v115 = ((char *)(v114)) + 6;
    *(uint8_t *)v115 = (*(uint8_t *)v115 & 0xfc) | 2;
    v116 = *(uint8_t *)v112;
    *(uint8_t *)(((char *)(v114)) + 5) = v116;
    *(uint8_t *)v112 = v116 + 1;
    v117 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 2) << 3);
    *(uint32_u *)v117 = 0xe0010;
    *(uint8_t *)(((char *)(v117)) + 4) = 6;
    v118 = ((char *)(v117)) + 6;
    *(uint8_t *)v118 = (*(uint8_t *)v118 & 0xfc) | 2;
    v119 = *(uint8_t *)v112;
    *(uint8_t *)(((char *)(v117)) + 5) = v119;
    *(uint8_t *)v112 = v119 + 1;
    v120 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 3) << 3);
    *(uint32_u *)v120 = 0xd000f;
    *(uint8_t *)(((char *)(v120)) + 4) = 0;
    v121 = ((char *)(v120)) + 6;
    *(uint8_t *)v121 = (*(uint8_t *)v121 & 0xfc) | 2;
    v122 = *(uint8_t *)v112;
    *(uint8_t *)(((char *)(v120)) + 5) = v122;
    *(uint8_t *)v112 = v122 + 1;
    v123 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 4) << 3);
    *(uint32_u *)v123 = 0xf0011;
    *(uint8_t *)(((char *)(v123)) + 4) = 6;
    v124 = ((char *)(v123)) + 6;
    *(uint8_t *)v124 = (*(uint8_t *)v124 & 0xfc) | 2;
    v125 = *(uint8_t *)v112;
    *(uint8_t *)(((char *)(v123)) + 5) = v125;
    v126 = v61 + 6;
    *(uint8_t *)v112 = v125 + 1;
    v127 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v61 + 5) << 3);
    *(uint32_u *)v127 = 0;
    *(uint8_t *)(((char *)(v127)) + 4) = 0;
    v128 = ((char *)(v127)) + 6;
    *(uint8_t *)v128 = (*(uint8_t *)v128 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v127)) + 5) = *(uint8_t *)v112;
    *(uint8_t *)v59 = v126;
    v129 = ((char *)(a2)) + 514;
    *(uint8_t *)v129 = *(uint8_t *)v129 + 1;
    return v126;
}
