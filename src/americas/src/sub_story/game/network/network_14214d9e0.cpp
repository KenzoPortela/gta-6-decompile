#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214d9e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int8_t class_146721db0::vf7(void *a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_14214d9e0_32 *v2;
    struct s_14214d9e0_33 *v3;
    struct s_14214d9e0_34 *v4;
    struct s_14214d9e0_35 *v5;
    uint32_t v6, v9, v10, v11, v12, v13, v15, v16, v22, v23, v24, v25, v26, v28, v29, v35, v36, v37, v38,
        v39, v41, v42, v48, v49, v50, v52, v66, v71, v73, v74, v95;
    uint16_t v7, v8, v14, v21, v27, v34, v40, v47, v56, v57, v61, v63, v81, v87;
    struct s_14214d9e0_36 *v17;
    struct s_14214d9e0_37 *v18;
    struct s_14214d9e0_38 *v19;
    struct s_14214d9e0_39 *v20;
    struct s_14214d9e0_40 *v30;
    struct s_14214d9e0_41 *v31;
    struct s_14214d9e0_42 *v32;
    struct s_14214d9e0_43 *v33;
    struct s_14214d9e0_44 *v43;
    struct s_14214d9e0_45 *v44;
    struct s_14214d9e0_46 *v45;
    struct s_14214d9e0_47 *v46;
    uint64_t v51, v53, v55, v60, v72, v75;
    struct class_1462e6510 *v54, *v58, *v59, *v62;
    void *v64, *v67, *v68, *v69, *v70, *v76, *v77, *v78, *v79, *v82, *v83, *v85, *v86, *v89, *v90, *v92,
        *v93, *v94, *v97, *v98;
    uint8_t v65, v80, v84, v88, v91, v96;
    uint8_t local_48[8];

    v1 = (struct s_1453d8fb0_0 *)this->f0x8_64;
    v2 = (struct s_14214d9e0_32 *)sub_1453d8fb0(v1, 0);
    v3 = (struct s_14214d9e0_33 *)sub_1453d8fb0(v1, 4);
    v4 = (struct s_14214d9e0_34 *)sub_1453d8fb0(v1, 8);
    v5 = (struct s_14214d9e0_35 *)sub_1453d8fb0(v1, 12);
    if (v2 == NULL) {
        v6 = this->f0x470_16;
        v7 = 0;
    } else {
        v8 = this->f0x470_16;
        v6 = v8;
        v7 = (v2->f0x12_8 & 0x20) == 0 ? 0 : (uint32_t)v8 & 0x20;
    }
    v9 = v6 & 0xffdf;
    this->f0x470_16 = v7 | v9;
    if (v3 == NULL || (v3->f0x12_8 & 0x20) == 0) {
        v7 = 0;
    }
    v10 = v7;
    v11 = v10 | v9;
    this->f0x470_16 = v11;
    if (v4 == NULL || (v4->f0x12_8 & 0x20) == 0) {
        v12 = 0;
    } else {
        v12 = v10 & 0xffffffe0;
    }
    v13 = v11 & 0xffdf;
    this->f0x470_16 = (uint16_t)v12 | v13;
    if (v5 == NULL) {
        v14 = 0;
    } else {
        v14 = (v5->f0x12_8 & 0x20) == 0 ? 0 : v12;
    }
    v15 = v14;
    v16 = v15 | v13;
    this->f0x470_16 = v16;
    v17 = (struct s_14214d9e0_36 *)sub_1453d8fb0(v1, 1);
    v18 = (struct s_14214d9e0_37 *)sub_1453d8fb0(v1, 5);
    v19 = (struct s_14214d9e0_38 *)sub_1453d8fb0(v1, 9);
    v20 = (struct s_14214d9e0_39 *)sub_1453d8fb0(v1, 13);
    if (v17 == NULL) {
        v21 = 0;
    } else {
        v21 = (v17->f0x12_8 & 0x20) == 0 ? 0 : v15 & 0xffffffe0;
    }
    v22 = v16 & 0xffdf;
    this->f0x470_16 = v21 | v22;
    if (v18 == NULL || (v18->f0x12_8 & 0x20) == 0) {
        v21 = 0;
    }
    v23 = v21;
    v24 = v23 | v22;
    this->f0x470_16 = v24;
    if (v19 == NULL || (v19->f0x12_8 & 0x20) == 0) {
        v25 = 0;
    } else {
        v25 = v23 & 0xffffffe0;
    }
    v26 = v24 & 0xffdf;
    this->f0x470_16 = (uint16_t)v25 | v26;
    if (v20 == NULL) {
        v27 = 0;
    } else {
        v27 = (v20->f0x12_8 & 0x20) == 0 ? 0 : v25;
    }
    v28 = v27;
    v29 = v28 | v26;
    this->f0x470_16 = v29;
    v30 = (struct s_14214d9e0_40 *)sub_1453d8fb0(v1, 2);
    v31 = (struct s_14214d9e0_41 *)sub_1453d8fb0(v1, 6);
    v32 = (struct s_14214d9e0_42 *)sub_1453d8fb0(v1, 10);
    v33 = (struct s_14214d9e0_43 *)sub_1453d8fb0(v1, 14);
    if (v30 == NULL) {
        v34 = 0;
    } else {
        v34 = (v30->f0x12_8 & 0x20) == 0 ? 0 : v28 & 0xffffffe0;
    }
    v35 = v29 & 0xffdf;
    this->f0x470_16 = v34 | v35;
    if (v31 == NULL || (v31->f0x12_8 & 0x20) == 0) {
        v34 = 0;
    }
    v36 = v34;
    v37 = v36 | v35;
    this->f0x470_16 = v37;
    if (v32 == NULL || (v32->f0x12_8 & 0x20) == 0) {
        v38 = 0;
    } else {
        v38 = v36 & 0xffffffe0;
    }
    v39 = v37 & 0xffdf;
    this->f0x470_16 = (uint16_t)v38 | v39;
    if (v33 == NULL) {
        v40 = 0;
    } else {
        v40 = (v33->f0x12_8 & 0x20) == 0 ? 0 : v38;
    }
    v41 = v40;
    v42 = v41 | v39;
    this->f0x470_16 = v42;
    v43 = (struct s_14214d9e0_44 *)sub_1453d8fb0(v1, 3);
    v44 = (struct s_14214d9e0_45 *)sub_1453d8fb0(v1, 7);
    v45 = (struct s_14214d9e0_46 *)sub_1453d8fb0(v1, 11);
    v46 = (struct s_14214d9e0_47 *)sub_1453d8fb0(v1, 15);
    if (v43 == NULL) {
        v47 = 0;
    } else {
        v47 = (v43->f0x12_8 & 0x20) == 0 ? 0 : v41 & 0xffffffe0;
    }
    v48 = v42 & 0xffdf;
    this->f0x470_16 = v47 | v48;
    if (v44 == NULL || (v44->f0x12_8 & 0x20) == 0) {
        v47 = 0;
    }
    v49 = v47;
    v50 = v49 | v48;
    this->f0x470_16 = v50;
    if (v45 == NULL || (v45->f0x12_8 & 0x20) == 0) {
        v51 = 0;
    } else {
        v51 = v49 & 0xffffffe0;
    }
    v52 = v50 & 0xffdf;
    this->f0x470_16 = (uint16_t)v51 | v52;
    if (v46 == NULL) {
        v53 = 0;
    } else {
        v53 = (v46->f0x12_8 & 0x20) == 0 ? 0 : (uint32_t)v51;
        v51 = v53;
    }
    this->f0x470_16 = (uint16_t)v53 | v52;
    v54 = (struct class_1462e6510 *)this->f0x440_64;
    v55 = v54->vt->vf81(v54, v51, v53);
    v56 = 0xffff;
    v57 = 0xffff;
    if ((uint8_t)v55 != 0) {
        sub_14006e840(((struct class_146699e40 *)(v54->vt->vf21(v54))), ((struct s_14002cac0_1 *)(local_48)), 0x6686685c);
        if (*(uint8_t *)local_48 != 0) {
            v57 = *(uint16_u *)&local_48[4];
        }
    }
    this->f0x468_16 = v57;
    v58 = (struct class_1462e6510 *)this->f0x440_64;
    if (((uint8_t (*)(FD_ANYARGS))v58->vt->vf81)(v58)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(v58->vt->vf21(v58))), ((struct s_14002cac0_1 *)(local_48)), 0x8133de19);
        if (*(uint8_t *)local_48 != 0) {
            v56 = *(uint16_u *)&local_48[4];
        }
    }
    this->f0x46a_16 = v56;
    v59 = (struct class_1462e6510 *)this->f0x440_64;
    v60 = v59->vt->vf81(v59);
    if ((uint8_t)v60 == 0) {
        v61 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(v59->vt->vf21(v59))), ((struct s_14002cac0_1 *)(local_48)), 0x2b3fa955);
        if (*(uint8_t *)local_48 == 0) {
            v61 = 0xffff;
        } else {
            v61 = *(uint16_u *)&local_48[4];
        }
    }
    this->f0x46c_16 = v61;
    v62 = (struct class_1462e6510 *)this->f0x440_64;
    if (((uint8_t (*)(FD_ANYARGS))v62->vt->vf81)(v62)   == 0) {
        v63 = 0xffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(v62->vt->vf21(v62))), ((struct s_14002cac0_1 *)(local_48)), 0x41e5d6a1);
        if (*(uint8_t *)local_48 == 0) {
            v63 = 0xffff;
        } else {
            v63 = *(uint32_u *)&local_48[4];
        }
    }
    this->f0x46e_16 = v63;
    this->f0x470_16 = this->f0x470_16 & (uint16_t)(((uint32_t)((v63 == 0xffff) | (this->f0x46c_16 == 0xffff) | ((this->f0x46a_16 == 0xffff) | (this->f0x468_16 == 0xffff))) - 1) | 0xffdf);
    v64 = ((char *)(a2)) + 512;
    v65 = *(uint8_t *)v64;
    v66 = (uint32_t)v65 + 1;
    v67 = ((char *)(a2)) + ((uint64_t)v65 << 3);
    *(uint32_u *)v67 = 0;
    *(uint8_t *)(((char *)(v67)) + 4) = 0;
    v68 = ((char *)(v67)) + 6;
    *(uint8_t *)v68 = *(uint8_t *)v68 & 0xfc;
    v69 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v67)) + 5) = *(uint8_t *)v69;
    *(uint8_t *)v64 = v66;
    v70 = ((char *)(a2)) + 513;
    *(uint8_t *)v70 = *(uint8_t *)v70 + 1;
    v71 = ((uint64_t)v66 & 0xffffffffffff0000) | 0xffe8;
    v72 = 0;
    do {
        v73 = v72 + 1;
        v74 = v71 + 6;
        v75 = v65 + (uint64_t)v71;
        v76 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 25) & 0xff) << 3);
        *(uint16_u *)v76 = v73;
        *(uint8_t *)(((char *)(v76)) + 4) = 0;
        v77 = ((char *)(v76)) + 6;
        *(uint8_t *)v77 = *(uint8_t *)v77 & 0xfc;
        *(uint16_u *)(((char *)(v76)) + 2) = 0;
        *(uint8_t *)(((char *)(v76)) + 5) = *(uint8_t *)v69;
        *(uint8_t *)v70 = *(uint8_t *)v70 + 1;
        v78 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 26) & 0xff) << 3);
        *(uint16_u *)v78 = v72;
        *(uint8_t *)(((char *)(v78)) + 4) = 0;
        v79 = ((char *)(v78)) + 6;
        *(uint8_t *)v79 = (*(uint8_t *)v79 & 0xfc) | 2;
        *(uint16_u *)(((char *)(v78)) + 2) = v72;
        v80 = *(uint8_t *)v69;
        *(uint8_t *)(((char *)(v78)) + 5) = v80;
        *(uint8_t *)v69 = v80 + 1;
        v81 = v72 + 4;
        v82 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 27) & 0xff) << 3);
        *(uint16_u *)v82 = v81;
        *(uint8_t *)(((char *)(v82)) + 4) = 0;
        v83 = ((char *)(v82)) + 6;
        *(uint8_t *)v83 = (*(uint8_t *)v83 & 0xfc) | 2;
        *(uint16_u *)(((char *)(v82)) + 2) = v81;
        v84 = *(uint8_t *)v69;
        *(uint8_t *)(((char *)(v82)) + 5) = v84;
        *(uint8_t *)v69 = v84 + 1;
        v85 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 28) & 0xff) << 3);
        *(uint16_u *)v85 = v72 + 8;
        *(uint8_t *)(((char *)(v85)) + 4) = 6;
        v86 = ((char *)(v85)) + 6;
        *(uint8_t *)v86 = (*(uint8_t *)v86 & 0xfc) | 2;
        v87 = v72 + 16;
        *(uint16_u *)(((char *)(v85)) + 2) = v87;
        v88 = *(uint8_t *)v69;
        *(uint8_t *)(((char *)(v85)) + 5) = v88;
        *(uint8_t *)v69 = v88 + 1;
        v89 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 29) & 0xff) << 3);
        *(uint16_u *)v89 = (uint32_t)v72 + 12;
        *(uint8_t *)(((char *)(v89)) + 4) = 4;
        v90 = ((char *)(v89)) + 6;
        *(uint8_t *)v90 = (*(uint8_t *)v90 & 0xfc) | 2;
        *(uint16_u *)(((char *)(v89)) + 2) = v87;
        v91 = *(uint8_t *)v69;
        *(uint8_t *)(((char *)(v89)) + 5) = v91;
        *(uint8_t *)v69 = v91 + 1;
        v92 = ((char *)(a2)) + ((uint64_t)((uint32_t)(v75 + 30) & 0xff) << 3);
        *(uint32_u *)v92 = 0;
        *(uint8_t *)(((char *)(v92)) + 4) = 0;
        v93 = ((char *)(v92)) + 6;
        *(uint8_t *)v93 = (*(uint8_t *)v93 & 0xfc) + 1;
        *(uint8_t *)(((char *)(v92)) + 5) = *(uint8_t *)v69;
        v94 = ((char *)(a2)) + 514;
        *(uint8_t *)v94 = *(uint8_t *)v94 + 1;
        v71 = v74;
        v72 = v73;
    } while ((uint16_t)v71 != 0);
    v95 = v75 + 6;
    v96 = (uint8_t)v95 + 25;
    v97 = ((char *)(a2)) + ((uint64_t)v96 << 3);
    *(uint32_u *)v97 = 0;
    *(uint8_t *)(((char *)(v97)) + 4) = 0;
    v98 = ((char *)(v97)) + 6;
    *(uint8_t *)v98 = (*(uint8_t *)v98 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v97)) + 5) = *(uint8_t *)v69;
    *(uint8_t *)v64 = (uint8_t)(v95 + 19) + 7;
    *(uint8_t *)v94 = *(uint8_t *)v94 + 1;
    return v96;
}
