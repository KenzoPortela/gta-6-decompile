#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9d090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_143e9d090(uint32_t a1, struct s_143e9d090_1 *a2)
{
    struct s_143e9d090_32 *v1;
    uint32_t v2, v4, v6, v7, v13, v17, v18, v24, v28, v29, v35, v39, v40, v46, v50, v51, v57, v62, v63,
        v69, v79, v81, v93, v108, v110, v115;
    struct s_143e9d090_33 *v3;
    struct s_143e9d090_34 *v5;
    uint64_t v8, v9, v11, v15, v19, v20, v22, v30, v31, v33, v41, v42, v44, v48, v52, v53, v55, v59, v64,
        v65, v67, v71, v73, v74, v75, v80, v82, v84, v89, v91, v95, v96, v97, v98, v99, v102, v103, v104,
        v109, v111, v116, v119;
    void *v10, *v12, *v14, *v21, *v23, *v25, *v32, *v34, *v36, *v43, *v45, *v47, *v54, *v56, *v58, *v66,
        *v68, *v70, *v78, *v92, *v107, *v114, *v117, *v120;
    struct s_143e9d090_35 *v16;
    struct s_1451a42f0_0 *v26;
    struct s_143e9d090_36 *v27;
    struct s_1451a42f0_0 *v37;
    struct s_143e9d090_37 *v38;
    struct s_143e9d090_38 *v49;
    struct s_143e9d090_39 *v60;
    struct s_1451a42f0_0 *v61;
    struct s_143e9d090_40 *v72, *v77;
    uint16_t v76, v87, v105, v113;
    uint8_t v83;
    struct s_143e9d090_43 *v85;
    struct s_143e9d090_41 *v86;
    struct s_143e9d090_42 *v88, *v90;
    struct s_143e9d090_44 *v94, *v100;
    struct s_143e9d090_45 *v101, *v106;
    struct s_143e9d090_46 *v112;
    int64_t v118;
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_4c[12];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9d090_32 *)sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_144f61e80(local_4c);
    v2 = *(uint32_u *)local_4c;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9d090_33 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    v4 = *(uint32_u *)local_4c;
    v5 = (struct s_143e9d090_34 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xef046636a254aee4;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xa254aee4;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xef046636a254aee4 && v11 != 0) {
            v12 = (void *)(v8 + 16);
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xef046636a254aee4);
        }
        if (v11 != 0) {
            v13 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v13) break;
                v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                if (*(uint64_u *)v14 == 0) goto continue_143e9d1a4;
                if (v13 == v6) break;
                *(uint64_u *)&local_70[24] = *(uint64_u *)(v14 + 8);
                goto L_b24;
            continue_143e9d1a4:
                v13 = v13 + 1;
            }
        }
    }
    v15 = sub_140c275f0(v5->f0x270_64, 0xef046636a254aee4);
    *(uint64_u *)&local_70[24] = v15;
    if (v15 == 0) {
        *(uint64_u *)&local_70[24] = 0;
    } else {
        sub_140c27880((void *)v5 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_70[24];
        }
    }
L_b24:
    v16 = (struct s_143e9d090_35 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xa931dda3c66227dc;
    v17 = v16->f0x248_32;
    if (v17 != 0) {
        v18 = v17 - 1;
        v19 = v16->f0x250_64;
        v20 = v18 & 0xc66227dc;
        v21 = (void *)(v19 + (v20 << 4));
        v22 = *(uint64_u *)v21;
        if (v22 != 0xa931dda3c66227dc && v22 != 0) {
            v23 = (void *)(v19 + 16);
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v18;
                v21 = (void *)(v19 + (v20 << 4));
                v22 = *(uint64_u *)v21;
            } while (v22 != 0 && v22 != 0xa931dda3c66227dc);
        }
        if (v22 != 0) {
            v24 = ((uint64_t)v21 - v19) >> 4;
            for (;;) {
                if (v17 == v24) break;
                v25 = (void *)(v19 + ((uint64_t)v24 << 4));
                if (*(uint64_u *)v25 == 0) goto continue_143e9d2b3;
                if (v24 == v17) break;
                v26 = *(ptr_u *)(v25 + 8);
                goto L_b41;
            continue_143e9d2b3:
                v24 = v24 + 1;
            }
        }
    }
    v26 = (struct s_1451a42f0_0 *)sub_140c275f0(v16->f0x270_64, 0xa931dda3c66227dc);
    if (v26 != NULL) {
        sub_140c27880((void *)v16 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v26;
        }
    }
L_b41:
    v27 = (struct s_143e9d090_36 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x15d4b7f7c0a91446;
    v28 = v27->f0x248_32;
    if (v28 != 0) {
        v29 = v28 - 1;
        v30 = v27->f0x250_64;
        v31 = v29 & 0xc0a91446;
        v32 = (void *)(v30 + (v31 << 4));
        v33 = *(uint64_u *)v32;
        if (v33 != 0 && v33 != 0x15d4b7f7c0a91446) {
            v34 = (void *)(v30 + 16);
            do {
                v31 = (uint32_t)(((v31 << 4) + (uint64_t)v34 - v30) >> 4) & v29;
                v32 = (void *)(v30 + (v31 << 4));
                v33 = *(uint64_u *)v32;
            } while (v33 != 0x15d4b7f7c0a91446 && v33 != 0);
        }
        if (v33 != 0) {
            v35 = ((uint64_t)v32 - v30) >> 4;
            for (;;) {
                if (v28 == v35) break;
                v36 = (void *)(v30 + ((uint64_t)v35 << 4));
                if (*(uint64_u *)v36 == 0) goto continue_143e9d3b6;
                if (v35 == v28) break;
                v37 = *(ptr_u *)(v36 + 8);
                goto L_b58;
            continue_143e9d3b6:
                v35 = v35 + 1;
            }
        }
    }
    v37 = (struct s_1451a42f0_0 *)sub_140c275f0(v27->f0x270_64, 0x15d4b7f7c0a91446);
    if (v37 != NULL) {
        sub_140c27880((void *)v27 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v37;
        }
    }
L_b58:
    v38 = (struct s_143e9d090_37 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x36b577e67ea3233a;
    v39 = v38->f0x248_32;
    if (v39 != 0) {
        v40 = v39 - 1;
        v41 = v38->f0x250_64;
        v42 = v40 & 0x7ea3233a;
        v43 = (void *)(v41 + (v42 << 4));
        v44 = *(uint64_u *)v43;
        if (v44 != 0 && v44 != 0x36b577e67ea3233a) {
            v45 = (void *)(v41 + 16);
            do {
                v42 = (uint32_t)(((v42 << 4) + (uint64_t)v45 - v41) >> 4) & v40;
                v43 = (void *)(v41 + (v42 << 4));
                v44 = *(uint64_u *)v43;
            } while (v44 != 0x36b577e67ea3233a && v44 != 0);
        }
        if (v44 != 0) {
            v46 = ((uint64_t)v43 - v41) >> 4;
            for (;;) {
                if (v39 == v46) break;
                v47 = (void *)(v41 + ((uint64_t)v46 << 4));
                if (*(uint64_u *)v47 == 0) goto continue_143e9d4b8;
                if (v46 == v39) break;
                *(uint64_u *)&local_88[16] = *(uint64_u *)(v47 + 8);
                goto L_b75;
            continue_143e9d4b8:
                v46 = v46 + 1;
            }
        }
    }
    v48 = sub_140c275f0(v38->f0x270_64, 0x36b577e67ea3233a);
    *(uint64_u *)&local_88[16] = v48;
    if (v48 == 0) {
        *(uint64_u *)&local_88[16] = 0;
    } else {
        sub_140c27880((void *)v38 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_88[16];
        }
    }
L_b75:
    v49 = (struct s_143e9d090_38 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0x4b3c1aeb57da9ada;
    v50 = v49->f0x248_32;
    if (v50 != 0) {
        v51 = v50 - 1;
        v52 = v49->f0x250_64;
        v53 = v51 & 0x57da9ada;
        v54 = (void *)(v52 + (v53 << 4));
        v55 = *(uint64_u *)v54;
        if (v55 != 0 && v55 != 0x4b3c1aeb57da9ada) {
            v56 = (void *)(v52 + 16);
            do {
                v53 = (uint32_t)(((v53 << 4) + (uint64_t)v56 - v52) >> 4) & v51;
                v54 = (void *)(v52 + (v53 << 4));
                v55 = *(uint64_u *)v54;
            } while (v55 != 0x4b3c1aeb57da9ada && v55 != 0);
        }
        if (v55 != 0) {
            v57 = ((uint64_t)v54 - v52) >> 4;
            for (;;) {
                if (v50 == v57) break;
                v58 = (void *)(v52 + ((uint64_t)v57 << 4));
                if (*(uint64_u *)v58 == 0) goto continue_143e9d5c7;
                if (v57 == v50) break;
                *(uint64_u *)&local_88[8] = *(uint64_u *)(v58 + 8);
                goto L_b92;
            continue_143e9d5c7:
                v57 = v57 + 1;
            }
        }
    }
    v59 = sub_140c275f0(v49->f0x270_64, 0x4b3c1aeb57da9ada);
    *(uint64_u *)&local_88[8] = v59;
    if (v59 == 0) {
        *(uint64_u *)&local_88[8] = 0;
    } else {
        sub_140c27880((void *)v49 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = *(uint64_u *)&local_88[8];
        }
    }
L_b92:
    v60 = (struct s_143e9d090_39 *)sub_144f61f30(v4);
    *(uint64_u *)local_88 = 0xe6f2b4c0960923a6;
    v61 = *(ptr_u *)&local_70[24];
    v62 = v60->f0x248_32;
    if (v62 != 0) {
        v63 = v62 - 1;
        v64 = v60->f0x250_64;
        v65 = v63 & 0x960923a6;
        v66 = (void *)(v64 + (v65 << 4));
        v67 = *(uint64_u *)v66;
        if (v67 != 0xe6f2b4c0960923a6 && v67 != 0) {
            v68 = (void *)(v64 + 16);
            do {
                v65 = (uint32_t)(((v65 << 4) + (uint64_t)v68 - v64) >> 4) & v63;
                v66 = (void *)(v64 + (v65 << 4));
                v67 = *(uint64_u *)v66;
            } while (v67 != 0 && v67 != 0xe6f2b4c0960923a6);
        }
        if (v67 != 0) {
            v69 = ((uint64_t)v66 - v64) >> 4;
            for (;;) {
                if (v62 == v69) break;
                v70 = (void *)(v64 + ((uint64_t)v69 << 4));
                if (*(uint64_u *)v70 == 0) goto continue_143e9d6db;
                if (v69 == v62) break;
                v71 = *(uint64_u *)(v70 + 8);
                goto L_b109;
            continue_143e9d6db:
                v69 = v69 + 1;
            }
        }
    }
    v71 = sub_140c275f0(v60->f0x270_64, 0xe6f2b4c0960923a6);
    if (v71 == 0) {
    } else {
        sub_140c27880((void *)v60 + 584, local_70, local_88);
        if (*(uint8_t *)&local_70[16] != 1) {
        } else {
            *(uint64_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 4) + 8) = v71;
        }
    }
L_b109:
    if (v61 == NULL || v26 == NULL || v37 == NULL) {
        return 0;
    }
    if (*(uint64_u *)&local_88[16] == 0) {
        return 0;
    }
    if (*(uint64_u *)&local_88[8] == 0 || v71 == 0) {
        return 0;
    }
    a2->f0x0_32 = a1;
    *(uint64_u *)&local_4c[4] = v71;
    a2->f0x4_32 = v1->f0x20_16;
    v72 = (struct s_143e9d090_40 *)sub_140aeb590(v1->f0x30_16, 0, &g_14abc4288);
    a2->f0x10_64 = (uint64_t)v72;
    v73 = *(uint64_u *)&g_14abce178;
    if (((v73 + 0x1fffff >= (uint64_t)v72) & (v73 <= (uint64_t)v72)) == 1) {
        v74 = *(uint64_u *)&g_14abce1e8;
        v75 = (uint64_t)&a2->f0x10_64 - v74;
        if (((v75 > 0xffffff) | ((uint64_t)&a2->f0x10_64 < v74)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v75 >> 9)) = 1;
        }
    }
    v76 = v1->f0x30_16;
    if (v76 != 0) {
        v77 = (struct s_143e9d090_40 *)a2->f0x10_64;
        v78 = (void *)v1->f0x28_64;
        v79 = v77->f0x10_32;
        v80 = 0;
        v81 = 0;
        do {
            v82 = v80 + 1;
            *(uint32_u *)((void *)v77 + v81 + 40) = *(uint32_u *)(v78 + (v80 << 2));
            v80 = v82;
            v81 = v81 + v79;
        } while (v76 != v80);
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            v83 = 1;
            v84 = 0;
            v85 = NULL;
            goto L_b132;
        }
    }
    v86 = *(ptr_u *)&g_14abb9aa8;
    v83 = 1;
    if (v86 == NULL) {
        v84 = 0;
        v85 = NULL;
    } else {
        v87 = v86->f0x38_16;
        if (v87 == 0) {
            v84 = 0;
            v85 = NULL;
        } else {
            v88 = (struct s_143e9d090_42 *)v86->f0x30_64;
            v89 = v87;
            v90 = v88;
            do {
                v91 = v89 >> 1;
                v92 = (void *)v90 + v91 * 40;
                v93 = *(uint32_u *)v92;
                v89 = v93 >= a1 ? v91 : ~v91 + v89;
                v90 = (struct s_143e9d090_42 *)(v93 < a1 ? (uint64_t)v92 + 40 : (uint64_t)v90);
            } while ((int64_t)v89 > 0);
            if ((uint64_t)v90 == (uint64_t)v88 + (uint64_t)v87 * 40) {
                v84 = 0;
                v85 = NULL;
            } else if (v90->f0x0_32 != a1) {
                v84 = 0;
                v85 = NULL;
            } else {
                v84 = v90->f0x20_16;
                v83 = 0;
                v85 = (void *)v90 + 8;
            }
        }
    }
L_b132:
    a2->f0x18_32 = v84;
    v94 = (struct s_143e9d090_44 *)sub_140aeb590(v84, 0, v61);
    a2->f0x20_64 = (uint64_t)v94;
    v95 = *(uint64_u *)&g_14abce178;
    if (((v95 + 0x1fffff >= (uint64_t)v94) & (v95 <= (uint64_t)v94)) == 1) {
        v96 = *(uint64_u *)&g_14abce1e8;
        v97 = (uint64_t)&a2->f0x20_64 - v96;
        if (((v97 > 0xffffff) | ((uint64_t)&a2->f0x20_64 < v96)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v97 >> 9)) = 1;
        }
    }
    if (v83 == 0) {
        if (v85->f0x18_16 != 0) {
            v98 = 0;
            v99 = 0;
            do {
                v100 = (struct s_143e9d090_44 *)a2->f0x20_64;
                sub_141907000((void *)v100 + v100->f0x10_32 * (uint32_t)v99 + 40, v85->f0x10_64 + v98, v26, v37);
                v99 = v99 + 1;
                v98 = v98 + 48;
            } while (v99 < v85->f0x18_16);
        }
    }
    v101 = (struct s_143e9d090_45 *)sub_140aeb590(v1->f0x10_16, 0, *(uint64_u *)&local_88[16]);
    a2->f0x8_64 = (uint64_t)v101;
    v102 = *(uint64_u *)&g_14abce178;
    if (((v102 + 0x1fffff >= (uint64_t)v101) & (v102 <= (uint64_t)v101)) == 1) {
        v103 = *(uint64_u *)&g_14abce1e8;
        v104 = (uint64_t)&a2->f0x8_64 - v103;
        if (((v104 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v103)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v104 >> 9)) = 1;
        }
    }
    v105 = v1->f0x10_16;
    if (v105 != 0) {
        v106 = (struct s_143e9d090_45 *)a2->f0x8_64;
        v107 = (void *)v1->f0x8_64;
        v108 = v106->f0x10_32;
        v109 = 0;
        v110 = 0;
        do {
            v111 = v109 + 1;
            *(uint64_u *)((void *)v106 + v110 + 40) = *(uint64_u *)(v107 + (v109 << 3));
            v109 = v111;
            v110 = v110 + v108;
        } while (v105 != v109);
    }
    v112 = *(ptr_u *)&g_14abb9aa8;
    if (v112 == NULL) {
        sub_141d1e760((void *)a2 + 40);
        return 1;
    }
    v113 = v112->f0xe0_16;
    if (v113 == 0) {
        sub_141d1e760((void *)a2 + 40);
        return 1;
    }
    v114 = (void *)v112->f0xd8_64;
    v115 = v1->f0x0_32;
    v116 = v113;
    v117 = v114;
    v118 = v113;
    do {
        v119 = v116 >> 1;
        v120 = v117 + ((v119 + (v116 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v120 >= v115) {
            v116 = v119;
        } else {
            v116 = ~v119 + v118;
            v117 = v120 + 48;
        }
        v118 = v116;
    } while (v118 > 0);
    if ((uint64_t)v117 != (uint64_t)v114 + ((uint32_t)((uint64_t)v113 * 3) << 4) && *(uint32_u *)v117 == v115) {
        sub_141a87d70((void *)a2 + 40, v117 + 8, *(uint64_u *)&local_88[8], *(uint64_u *)&local_4c[4]);
        return 1;
    }
    sub_141d1e760((void *)a2 + 40);
    return 1;
}
