#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145562760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d6f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145562760(struct s_145562760_0 *a1, uint32_t a2, struct s_145562760_2 *a3, struct s_145562760_3 *a4, uint64_t a5)
{
    uint8_t v1;
    uint64_t v2, v11, v13, v14, v17, v19, v20, v23, v33, v35, v36, v39, v41, v42, v73, v75, v76, v79,
        v81, v82, v85, v87, v88, v91, v93, v94, v97, v99, v100, v103, v105, v106, v109, v111, v112, v115,
        v117, v118, v121, v123, v124, v127, v129, v130, v131, v133, v134, v137, v139, v144, v146, v148,
        v150, v151, v153, v155, v156;
    struct s_145562760_88 *v3, *v9;
    struct s_145562760_89 *v4;
    struct s_145562760_37 *v5, *v8, *v12, *v18, *v27, *v30, *v34, *v40, *v46, *v49, *v52, *v55, *v58,
        *v61, *v64, *v67, *v70, *v74, *v80, *v86, *v92, *v98, *v104, *v110, *v116, *v122, *v128, *v145,
        *v149, *v154;
    struct s_145562760_91 *v6, *v15;
    struct s_145562760_92 *v7;
    uint16_t v10, v16, v32, v38, v72, v78, v84, v90, v96, v102, v108, v114, v120, v125, v143, v147, v152;
    void *v21, *v22, *v136;
    bool v24;
    struct s_145562760_80 *v25, *v31;
    struct s_145562760_81 *v26;
    struct s_145562760_83 *v28, *v37;
    struct s_145562760_84 *v29;
    struct s_145562760_74 *v43;
    struct s_145562760_35 *v44, *v71;
    struct s_145562760_36 *v45;
    struct s_145562760_39 *v47, *v77;
    struct s_145562760_40 *v48;
    struct s_145562760_42 *v50, *v83;
    struct s_145562760_43 *v51;
    struct s_145562760_45 *v53, *v89;
    struct s_145562760_46 *v54;
    struct s_145562760_48 *v56, *v95;
    struct s_145562760_49 *v57;
    struct s_145562760_51 *v59, *v101;
    struct s_145562760_52 *v60;
    struct s_145562760_54 *v62, *v107;
    struct s_145562760_55 *v63;
    struct s_145562760_57 *v65, *v113;
    struct s_145562760_58 *v66;
    struct s_145562760_60 *v68, *v119;
    struct s_145562760_61 *v69;
    struct s_145562760_72 *v126;
    struct s_145562760_75 *v132;
    struct s_145562760_76 *v135;
    uint128_t v138, v140, v141;
    float v142;
    uint8_t local_198[60];
    uint8_t local_15c[8];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a2 != 1) {
        if (a2 != 2) {
            if (v1 == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v3 = (struct s_145562760_88 *)a1->f0x97d0_64;
            v4 = (struct s_145562760_89 *)v3->f0x8_64;
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5 = *(ptr_u *)v2;
                *(uint16_u *)&local_15c[4] = v3->f0x1c_16;
                *(uint32_u *)local_15c = v3->f0x18_32;
                v5->f0x121a4_8 = 1;
                sub_144dbce00(v5, 0, v4, local_15c, 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (struct s_145562760_91 *)a1->f0x97e8_64;
            v7 = (struct s_145562760_92 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = *(ptr_u *)v2;
                *(uint16_u *)&local_15c[4] = v6->f0x1c_16;
                *(uint32_u *)local_15c = v6->f0x18_32;
                v8->f0x121a4_8 = 1;
                sub_144dbce00(v8, 0, v7, local_15c, 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = (struct s_145562760_88 *)a1->f0x97d0_64;
            v10 = a1->f0x9900_16;
            if (v9 == NULL) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)(v9->f0x8_64 + 40);
            }
            if (v10 != 0) {
                v12 = *(ptr_u *)v2;
                v13 = (uint32_t)v10 >> 2;
                v14 = (uint64_t)v12 + (v13 << 3) + 64;
                if (*(uint64_u *)v14 != v11) {
                    *(uint64_u *)v14 = v11;
                    v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
                    sub_144d9dcb0(v12, v10, 0);
                    *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = (struct s_145562760_91 *)a1->f0x97e8_64;
            v16 = a1->f0x9906_16;
            if (v15 == NULL) {
                v17 = 0;
            } else {
                v17 = *(uint64_u *)(v15->f0x8_64 + 40);
            }
            if (v16 != 0) {
                v18 = *(ptr_u *)v2;
                v19 = (uint32_t)v16 >> 2;
                v20 = (uint64_t)v18 + (v19 << 3) + 64;
                if (*(uint64_u *)v20 != v17) {
                    *(uint64_u *)v20 = v17;
                    v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
                    sub_144d9dcb0(v18, v16, 0);
                    *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = (void *)&g_149f361d0;
            v22 = (void *)a1 + 0x9890;
            v23 = a1->f0x990e_16;
            v24 = (int32_t)a3->f0x9730_32 < 1;
        } else {
            if (v1 == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v25 = (struct s_145562760_80 *)a1->f0x97c8_64;
            v26 = (struct s_145562760_81 *)v25->f0x8_64;
            if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v27 = *(ptr_u *)v2;
                *(uint16_u *)&local_15c[4] = v25->f0x1c_16;
                *(uint32_u *)local_15c = v25->f0x18_32;
                v27->f0x121a4_8 = 1;
                sub_144dbce00(v27, 0, v26, local_15c, 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = (struct s_145562760_83 *)a1->f0x97e0_64;
            v29 = (struct s_145562760_84 *)v28->f0x8_64;
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = *(ptr_u *)v2;
                *(uint16_u *)&local_15c[4] = v28->f0x1c_16;
                *(uint32_u *)local_15c = v28->f0x18_32;
                v30->f0x121a4_8 = 1;
                sub_144dbce00(v30, 0, v29, local_15c, 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = (struct s_145562760_80 *)a1->f0x97c8_64;
            v32 = a1->f0x98fe_16;
            if (v31 == NULL) {
                v33 = 0;
            } else {
                v33 = *(uint64_u *)(v31->f0x8_64 + 40);
            }
            if (v32 != 0) {
                v34 = *(ptr_u *)v2;
                v35 = (uint32_t)v32 >> 2;
                v36 = (uint64_t)v34 + (v35 << 3) + 64;
                if (*(uint64_u *)v36 != v33) {
                    *(uint64_u *)v36 = v33;
                    v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                    sub_144d9dcb0(v34, v32, 0);
                    *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v37 = (struct s_145562760_83 *)a1->f0x97e0_64;
            v38 = a1->f0x9904_16;
            if (v37 == NULL) {
                v39 = 0;
            } else {
                v39 = *(uint64_u *)(v37->f0x8_64 + 40);
            }
            if (v38 != 0) {
                v40 = *(ptr_u *)v2;
                v41 = (uint32_t)v38 >> 2;
                v42 = (uint64_t)v40 + (v41 << 3) + 64;
                if (*(uint64_u *)v42 != v39) {
                    *(uint64_u *)v42 = v39;
                    v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                    sub_144d9dcb0(v40, v38, 0);
                    *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = (void *)&g_149f361d0;
            v22 = (void *)a1 + 0x9888;
            v23 = a1->f0x990c_16;
            v24 = (int32_t)a3->f0x9020_32 < 1;
        }
        v43 = *(ptr_u *)(v24 ? (uint64_t)v21 : (uint64_t)v22);
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = (struct s_145562760_35 *)a1->f0x9788_64;
        v45 = (struct s_145562760_36 *)v44->f0x8_64;
        if ((uint16_t)(v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v46 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v44->f0x1c_16;
            *(uint32_u *)local_15c = v44->f0x18_32;
            v46->f0x121a4_8 = 1;
            sub_144dbce00(v46, 0, v45, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = (struct s_145562760_39 *)a1->f0x9790_64;
        v48 = (struct s_145562760_40 *)v47->f0x8_64;
        if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v49 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v47->f0x1c_16;
            *(uint32_u *)local_15c = v47->f0x18_32;
            v49->f0x121a4_8 = 1;
            sub_144dbce00(v49, 0, v48, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = (struct s_145562760_42 *)a1->f0x9798_64;
        v51 = (struct s_145562760_43 *)v50->f0x8_64;
        if ((uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v52 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v50->f0x1c_16;
            *(uint32_u *)local_15c = v50->f0x18_32;
            v52->f0x121a4_8 = 1;
            sub_144dbce00(v52, 0, v51, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = (struct s_145562760_45 *)a1->f0x97a0_64;
        v54 = (struct s_145562760_46 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v53->f0x1c_16;
            *(uint32_u *)local_15c = v53->f0x18_32;
            v55->f0x121a4_8 = 1;
            sub_144dbce00(v55, 0, v54, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = (struct s_145562760_48 *)a1->f0x97a8_64;
        v57 = (struct s_145562760_49 *)v56->f0x8_64;
        if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v58 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v56->f0x1c_16;
            *(uint32_u *)local_15c = v56->f0x18_32;
            v58->f0x121a4_8 = 1;
            sub_144dbce00(v58, 0, v57, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = (struct s_145562760_51 *)a1->f0x97b0_64;
        v60 = (struct s_145562760_52 *)v59->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v61 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v59->f0x1c_16;
            *(uint32_u *)local_15c = v59->f0x18_32;
            v61->f0x121a4_8 = 1;
            sub_144dbce00(v61, 0, v60, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = (struct s_145562760_54 *)a1->f0x97b8_64;
        v63 = (struct s_145562760_55 *)v62->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v64 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v62->f0x1c_16;
            *(uint32_u *)local_15c = v62->f0x18_32;
            v64->f0x121a4_8 = 1;
            sub_144dbce00(v64, 0, v63, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = (struct s_145562760_57 *)a1->f0x97c0_64;
        v66 = (struct s_145562760_58 *)v65->f0x8_64;
        if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v67 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v65->f0x1c_16;
            *(uint32_u *)local_15c = v65->f0x18_32;
            v67->f0x121a4_8 = 1;
            sub_144dbce00(v67, 0, v66, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = (struct s_145562760_60 *)a1->f0x97d8_64;
        v69 = (struct s_145562760_61 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v70 = *(ptr_u *)v2;
            *(uint16_u *)&local_15c[4] = v68->f0x1c_16;
            *(uint32_u *)local_15c = v68->f0x18_32;
            v70->f0x121a4_8 = 1;
            sub_144dbce00(v70, 0, v69, local_15c, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = (struct s_145562760_35 *)a1->f0x9788_64;
        v72 = a1->f0x98ee_16;
        if (v71 == NULL) {
            v73 = 0;
        } else {
            v73 = *(uint64_u *)(v71->f0x8_64 + 40);
        }
        if (v72 != 0) {
            v74 = *(ptr_u *)v2;
            v75 = (uint32_t)v72 >> 2;
            v76 = (uint64_t)v74 + (v75 << 3) + 64;
            if (*(uint64_u *)v76 != v73) {
                *(uint64_u *)v76 = v73;
                v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)1 << ((uint8_t)v72 & 3));
                sub_144d9dcb0(v74, v72, 0);
                *(uint16_u *)((void *)v74 + (v75 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v77 = (struct s_145562760_39 *)a1->f0x9790_64;
        v78 = a1->f0x98f0_16;
        if (v77 == NULL) {
            v79 = 0;
        } else {
            v79 = *(uint64_u *)(v77->f0x8_64 + 40);
        }
        if (v78 != 0) {
            v80 = *(ptr_u *)v2;
            v81 = (uint32_t)v78 >> 2;
            v82 = (uint64_t)v80 + (v81 << 3) + 64;
            if (*(uint64_u *)v82 != v79) {
                *(uint64_u *)v82 = v79;
                v80->f0x20_64 = v80->f0x20_64 | ((uint64_t)1 << ((uint8_t)v78 & 3));
                sub_144d9dcb0(v80, v78, 0);
                *(uint16_u *)((void *)v80 + (v81 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v83 = (struct s_145562760_42 *)a1->f0x9798_64;
        v84 = a1->f0x98f2_16;
        if (v83 == NULL) {
            v85 = 0;
        } else {
            v85 = *(uint64_u *)(v83->f0x8_64 + 40);
        }
        if (v84 != 0) {
            v86 = *(ptr_u *)v2;
            v87 = (uint32_t)v84 >> 2;
            v88 = (uint64_t)v86 + (v87 << 3) + 64;
            if (*(uint64_u *)v88 != v85) {
                *(uint64_u *)v88 = v85;
                v86->f0x20_64 = v86->f0x20_64 | ((uint64_t)1 << ((uint8_t)v84 & 3));
                sub_144d9dcb0(v86, v84, 0);
                *(uint16_u *)((void *)v86 + (v87 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v89 = (struct s_145562760_45 *)a1->f0x97a0_64;
        v90 = a1->f0x98f4_16;
        if (v89 == NULL) {
            v91 = 0;
        } else {
            v91 = *(uint64_u *)(v89->f0x8_64 + 40);
        }
        if (v90 != 0) {
            v92 = *(ptr_u *)v2;
            v93 = (uint32_t)v90 >> 2;
            v94 = (uint64_t)v92 + (v93 << 3) + 64;
            if (*(uint64_u *)v94 != v91) {
                *(uint64_u *)v94 = v91;
                v92->f0x20_64 = v92->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
                sub_144d9dcb0(v92, v90, 0);
                *(uint16_u *)((void *)v92 + (v93 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v95 = (struct s_145562760_48 *)a1->f0x97a8_64;
        v96 = a1->f0x98f6_16;
        if (v95 == NULL) {
            v97 = 0;
        } else {
            v97 = *(uint64_u *)(v95->f0x8_64 + 40);
        }
        if (v96 != 0) {
            v98 = *(ptr_u *)v2;
            v99 = (uint32_t)v96 >> 2;
            v100 = (uint64_t)v98 + (v99 << 3) + 64;
            if (*(uint64_u *)v100 != v97) {
                *(uint64_u *)v100 = v97;
                v98->f0x20_64 = v98->f0x20_64 | ((uint64_t)1 << ((uint8_t)v96 & 3));
                sub_144d9dcb0(v98, v96, 0);
                *(uint16_u *)((void *)v98 + (v99 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v101 = (struct s_145562760_51 *)a1->f0x97b0_64;
        v102 = a1->f0x98f8_16;
        if (v101 == NULL) {
            v103 = 0;
        } else {
            v103 = *(uint64_u *)(v101->f0x8_64 + 40);
        }
        if (v102 != 0) {
            v104 = *(ptr_u *)v2;
            v105 = (uint32_t)v102 >> 2;
            v106 = (uint64_t)v104 + (v105 << 3) + 64;
            if (*(uint64_u *)v106 != v103) {
                *(uint64_u *)v106 = v103;
                v104->f0x20_64 = v104->f0x20_64 | ((uint64_t)1 << ((uint8_t)v102 & 3));
                sub_144d9dcb0(v104, v102, 0);
                *(uint16_u *)((void *)v104 + (v105 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v107 = (struct s_145562760_54 *)a1->f0x97b8_64;
        v108 = a1->f0x98fa_16;
        if (v107 == NULL) {
            v109 = 0;
        } else {
            v109 = *(uint64_u *)(v107->f0x8_64 + 40);
        }
        if (v108 != 0) {
            v110 = *(ptr_u *)v2;
            v111 = (uint32_t)v108 >> 2;
            v112 = (uint64_t)v110 + (v111 << 3) + 64;
            if (*(uint64_u *)v112 != v109) {
                *(uint64_u *)v112 = v109;
                v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)1 << ((uint8_t)v108 & 3));
                sub_144d9dcb0(v110, v108, 0);
                *(uint16_u *)((void *)v110 + (v111 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = (struct s_145562760_57 *)a1->f0x97c0_64;
        v114 = a1->f0x98fc_16;
        if (v113 == NULL) {
            v115 = 0;
        } else {
            v115 = *(uint64_u *)(v113->f0x8_64 + 40);
        }
        if (v114 != 0) {
            v116 = *(ptr_u *)v2;
            v117 = (uint32_t)v114 >> 2;
            v118 = (uint64_t)v116 + (v117 << 3) + 64;
            if (*(uint64_u *)v118 != v115) {
                *(uint64_u *)v118 = v115;
                v116->f0x20_64 = v116->f0x20_64 | ((uint64_t)1 << ((uint8_t)v114 & 3));
                sub_144d9dcb0(v116, v114, 0);
                *(uint16_u *)((void *)v116 + (v117 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v119 = (struct s_145562760_60 *)a1->f0x97d8_64;
        v120 = a1->f0x9902_16;
        if (v119 == NULL) {
            v121 = 0;
        } else {
            v121 = *(uint64_u *)(v119->f0x8_64 + 40);
        }
        if (v120 != 0) {
            v122 = *(ptr_u *)v2;
            v123 = (uint32_t)v120 >> 2;
            v124 = (uint64_t)v122 + (v123 << 3) + 64;
            if (*(uint64_u *)v124 != v121) {
                *(uint64_u *)v124 = v121;
                v122->f0x20_64 = v122->f0x20_64 | ((uint64_t)1 << ((uint8_t)v120 & 3));
                sub_144d9dcb0(v122, v120, 0);
                *(uint16_u *)((void *)v122 + (v123 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v125 = a1->f0x9908_16;
        v126 = *(ptr_u *)((int32_t)a3->f0x8200_32 < 1 ? (uint64_t)&g_149f361d0 : (uint64_t)a1 + 0x9878);
        if (v126 == NULL) {
            v127 = 0;
        } else {
            v127 = v126->f0x28_64;
        }
        if (v125 != 0) {
            v128 = *(ptr_u *)v2;
            v129 = (uint32_t)v125 >> 2;
            v130 = (uint64_t)v128 + (v129 << 3) + 64;
            if (*(uint64_u *)v130 != v127) {
                *(uint64_u *)v130 = v127;
                v128->f0x20_64 = v128->f0x20_64 | ((uint64_t)1 << ((uint8_t)v125 & 3));
                sub_144d9dcb0(v128, v125, 0);
                *(uint16_u *)((void *)v128 + (v129 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(ptr_u *)((int32_t)a3->f0x8910_32 > 0 ? (uint64_t)a1 + 0x9880 : (uint64_t)&g_149f361d0);
        v23 = a1->f0x990a_16;
    }
    if (v43 == NULL) {
        v131 = 0;
    } else {
        v131 = v43->f0x28_64;
    }
    if (v23 != 0) {
        v132 = *(ptr_u *)v2;
        v133 = (uint32_t)v23 >> 2;
        v134 = (uint64_t)v132 + (v133 << 3) + 64;
        if (*(uint64_u *)v134 != v131) {
            *(uint64_u *)v134 = v131;
            v132->f0x20_64 = v132->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v132, v23, 0);
            *(uint16_u *)((void *)v132 + (v133 << 1) + 0x6200) = 0;
        }
    }
    v135 = (struct s_145562760_76 *)a5;
    *(uint32_u *)local_15c = a1->f0x18_8;
    *(uint32_u *)&local_15c[4] = a3->f0x4_32;
    v136 = (void *)a3 + 4976;
    v137 = 28;
    do {
        v138 = *(uint128_t *)v136;
        v139 = (uint64_t)local_198 + v137;
        *(uint32_u *)(v139 + 48) = v138;
        *(uint32_u *)(v139 + 56) = (uint32_t)(v138 >> 64);
        v140 = v_fsub32x4(v_shuffle32x4(v138, v138, 3, 1, 6, 7), v_shuffle32x4(v138, v138, 2, 0, 6, 7));
        v141 = v_fcmp_olt32x4(0, v140);
        if (((uint8_t)(v141 >> 32) & 1) != 0) {
            v142 = 1.0f / as_f32((uint32_t)v_shuffle32x4(v140, v140, 1, 1, 3, 3));
        } else {
            v142 = 0.0f;
        }
        *(float_u *)(v139 + 52) = v142;
        *(uint64_u *)(v139 + 60) = v_ashr32x4(v_shl32x4(insert128(v141, (uint32_t)((v_fcmp_une32x4(v138, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 32, 32), 31), 31) & v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v140)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 5, 6, 7);
        v136 = v136 + 2208;
        v137 = v137 + 20;
    } while (v137 != 288);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v143 = a1->f0x9914_16;
    v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v143 != 0) {
        v145 = *(ptr_u *)v144;
        v146 = (uint32_t)v143 >> 2;
        sub_144d9dcb0(v145, v143, sub_144e51990(v145, v143, local_15c, 276, 276, 0));
        *(uint16_u *)((void *)v145 + (v146 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a4 == NULL) {
        a4 = *(ptr_u *)&g_14a92da38;
    }
    v147 = a1->f0x9910_16;
    if (a4 == NULL) {
        v148 = 0;
    } else {
        v148 = a4->f0x28_64;
    }
    if (v147 != 0) {
        v149 = *(ptr_u *)v144;
        v150 = (uint32_t)v147 >> 2;
        v151 = (uint64_t)v149 + (v150 << 3) + 64;
        if (*(uint64_u *)v151 != v148) {
            *(uint64_u *)v151 = v148;
            v149->f0x20_64 = v149->f0x20_64 | ((uint64_t)1 << ((uint8_t)v147 & 3));
            sub_144d9dcb0(v149, v147, 0);
            *(uint16_u *)((void *)v149 + (v150 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v135 == NULL) {
        v135 = *(ptr_u *)&g_14a92da38;
    }
    v152 = a1->f0x9912_16;
    if (v135 == NULL) {
        v153 = 0;
    } else {
        v153 = v135->f0x28_64;
    }
    if (v152 != 0) {
        v154 = *(ptr_u *)v144;
        v155 = (uint32_t)v152 >> 2;
        v156 = (uint64_t)v154 + (v155 << 3) + 64;
        if (*(uint64_u *)v156 != v153) {
            *(uint64_u *)v156 = v153;
            v154->f0x20_64 = v154->f0x20_64 | ((uint64_t)1 << ((uint8_t)v152 & 3));
            sub_144d9dcb0(v154, v152, 0);
            *(uint16_u *)((void *)v154 + (v155 << 1) + 0x6200) = 0;
        }
    }
    return;
}
