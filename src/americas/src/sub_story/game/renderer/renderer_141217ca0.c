#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142016420.h"
#include "americas/src/sub_story/game/streaming/streaming_142016490.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/peds/peds_1454bdea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145cb6c40.h"

void sub_141217ca0(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v1, 26);
    sub_141217f00();
    if (*(uint8_t *)&g_14848dff0 == 1) {
        if ((uint8_t)sub_145cb6c40() != 0) {
            sub_1432739f0();
            goto L_b4;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141217df0(sub_144e6b090(*(uint64_u *)v1), 0);
L_b4:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v1, 11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v1, 27); return;
}

void sub_141217df0(struct s_141217df0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    sub_143273e40(a1, a2);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849ad20);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b6a0);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b6b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 11);
    sub_143273820(a1);
    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    sub_143274740(a1, (void *)&g_148421250 + v1, *(uint64_u *)&g_14849b6a0);
    sub_1454bdea0(a1, (void *)&g_148449260 + v1, *(uint64_u *)&g_14849b6b0);
    VCALL(a1, 81)(a1, *(uint64_u *)&g_14849b6a0);
    VCALL(a1, 81)(a1, *(uint64_u *)&g_14849b6b0);
    sub_144fa7a90(a1->f0x8_64); return;
}

void sub_141217f00(void)
{
    uint64_t v1, v6, v8, v9, v10, v17, v23, v25, v28, v30, v37, v44, v45, v47, v48, v55, v56, v57, v59,
        v60, v61, v63, v64, v65, v67, v68, v69, v71, v72, v73, v75, v76, v77, v79, v80, v81, v83, v86,
        v88, v95, v103, v106, v111, v113, v116, v118, v125;
    struct s_141217f00_35 *v2, *v19;
    struct s_144e6cf90_0 *v3;
    struct s_141217f00_36 *v4;
    struct s_144e6cf90_0 *v5;
    uint16_t v7, v13, v16, v21, v22, v43, v46, v54, v58, v62, v66, v70, v74, v78, v109, v110;
    struct s_141217f00_38 *v11;
    struct s_141217f00_39 *v12;
    struct s_141217f00_40 *v14;
    struct s_141217f00_41 *v15;
    struct s_141217f00_43 *v18;
    struct s_141217f00_44 *v20;
    struct s_141217f00_45 *v24;
    struct s_141217f00_46 *v26, *v27, *v84, *v85, *v114, *v115;
    void *v29, *v31, *v32, *v33, *v34, *v35, *v36, *v38, *v42, *v87, *v89, *v90, *v91, *v92, *v93, *v94,
        *v96, *v100, *v117, *v119, *v120, *v121, *v122, *v123, *v124, *v126, *v135;
    struct s_141217f00_48 *v39;
    uint32_t v40, v41, v98, v99, v130, v131, v133, v134;
    struct s_141217f00_49 *v49;
    struct s_141217f00_50 *v50;
    struct s_141217f00_51 *v51;
    struct s_141217f00_52 *v52;
    struct s_141217f00_53 *v53;
    struct s_141217f00_56 *v82;
    struct s_141217f00_58 *v97;
    struct s_141217f00_59 *v101;
    struct s_141217f00_60 *v102;
    struct s_141217f00_61 *v104;
    struct s_141217f00_62 *v105;
    struct s_141217f00_63 *v107;
    struct s_141217f00_64 *v108;
    struct s_141217f00_65 *v112;
    struct s_141217f00_66 *v127;
    struct s_141217f00_67 *v128;
    uint8_t v129, v132;
    uint32_t local_54;
    uint16_t local_50;
    uint8_t local_4c[6];
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 11);
    v3 = *(ptr_u *)&g_14849ad88;
    v4 = *(ptr_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_4c = 0xffffffff;
            *(uint16_u *)&local_4c[4] = 0xffff;
            sub_144dbce00(v2, 0, v4, local_4c, 259);
        }
    }
    v5 = *(ptr_u *)&g_14849ad88;
    v6 = sub_144e6cf90(v5);
    v7 = *(uint16_u *)&g_14849b400;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = *(uint64_u *)(*(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 3)) + 40);
        v10 = (uint64_t)v2 + (v8 << 3) + 64;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v2, v7, 0);
            *(uint16_u *)((void *)v2 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(ptr_u *)&g_14849aca0;
    local_50 = v11->f0x16_16;
    local_54 = v11->f0x12_32;
    v12 = (struct s_141217f00_39 *)v11->f0x8_64;
    if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v13 = local_50;
        *(uint32_u *)local_4c = local_54;
        *(uint16_u *)&local_4c[4] = v13;
        sub_144dbce00(v2, 1, v12, local_4c, 261);
    }
    v14 = *(ptr_u *)&g_14849acb0;
    local_50 = v14->f0x16_16;
    local_54 = v14->f0x12_32;
    v15 = (struct s_141217f00_41 *)v14->f0x8_64;
    if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v16 = local_50;
        *(uint32_u *)local_4c = local_54;
        *(uint16_u *)&local_4c[4] = v16;
        sub_144dbce00(v2, 1, v15, local_4c, 261);
    }
    v17 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    local_44 = *(uint32_u *)(g_1484526b4 + v17);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)&g_14849b990;
    v19 = *(ptr_u *)v1;
    local_50 = v18->f0x16_16;
    local_54 = v18->f0x12_32;
    v20 = (struct s_141217f00_44 *)v18->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v21 = local_50;
        *(uint32_u *)local_4c = local_54;
        *(uint16_u *)&local_4c[4] = v21;
        sub_144dbce00(v19, 1, v20, local_4c, 261);
        v18 = *(ptr_u *)&g_14849b990;
    }
    v22 = *(uint16_u *)&g_14849b3c4;
    if (v22 != 0) {
        v23 = (uint64_t)v19 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != (uint64_t)v18) {
            *(ptr_u *)v23 = v18;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    v24 = *(ptr_u *)&g_14849b340;
    v25 = v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v19->f0x12298_64 = v25 + 48;
    v26 = *(ptr_u *)(v24->f0xc60_64 + ((uint64_t)*(uint8_t *)(v25 + 53) << 3));
    v27 = (struct s_141217f00_46 *)v19->f0x10_64;
    if (v27 != v26) {
        if (v26 == NULL || v27 == NULL) {
            v28 = 0x700002f0ff;
        } else {
            v29 = (void *)v27->f0xe8_64;
            if (v29 == NULL) {
                v30 = 4113;
            } else {
                v31 = (void *)v26->f0xe8_64;
                if (v31 == NULL) {
                    v30 = 4113;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                    v30 = 4113;
                } else if (v26->f0x108_8 != v27->f0x108_8) {
                    v30 = 4113;
                } else {
                    v30 = 0;
                }
            }
            v32 = (void *)v27->f0xf0_64;
            if (v32 == NULL) {
                v30 = v30 | 0x2022;
            } else {
                v33 = (void *)v26->f0xf0_64;
                if (v33 == NULL) {
                    v30 = v30 | 0x2022;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                    v30 = v30 | 0x2022;
                } else if (v26->f0x109_8 != v27->f0x109_8) {
                    v30 = v30 | 0x2022;
                }
            }
            v34 = (void *)v27->f0xf8_64;
            if (v34 == NULL) {
                v30 = v30 | 0x4044;
            } else {
                v35 = (void *)v26->f0xf8_64;
                if (v35 == NULL) {
                    v30 = v30 | 0x4044;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v30 = v30 | 0x4044;
                } else if (v26->f0x10a_8 != v27->f0x10a_8) {
                    v30 = v30 | 0x4044;
                }
            }
            v36 = (void *)v27->f0x100_64;
            if (v36 == NULL) {
                v37 = v30 | 0x8088;
                v28 = v37 | 0x20000;
            } else {
                v38 = (void *)v26->f0x100_64;
                if (v38 == NULL) {
                    v30 = v30 | 0x8088;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                    v30 = v30 | 0x8088;
                } else if (v26->f0x10b_8 != v27->f0x10b_8) {
                    v30 = v30 | 0x8088;
                }
                v28 = v30 | 0x20000;
            }
        }
        v19->f0x10_64 = (uint64_t)v26;
        v19->f0x20_64 = v19->f0x20_64 | v28;
    }
    v39 = *(ptr_u *)(*(uint64_u *)&g_14849b998 + 8);
    v40 = ((uint32_t)v39->f0x38_16 + 7) >> 3;
    v41 = ((uint32_t)v39->f0x3a_16 + 7) >> 3;
    sub_144e89080(v19, &local_44, 1, 0);
    v19->f0x121a4_8 = 1;
    sub_140056a20(v19, v40, v41, 1);
    if ((*(uint32_u *)v19->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v19) != 0) {
            v42 = (void *)v19->f0x12198_64;
            while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                sub_140037a50(v42, 0, 1);
            }
            sub_140056cb0(v19, __noarg, __noarg);
        }
    }
    v43 = *(uint16_u *)&g_14849b3c4;
    if (v43 != 0) {
        v44 = *(uint64_u *)&g_14849aca0;
        v45 = (uint64_t)v2 + ((uint64_t)((uint32_t)v43 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v45 != v44) {
            *(uint64_u *)v45 = v44;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v43 & 3));
        }
    }
    v46 = *(uint16_u *)&g_14849b3c6;
    if (v46 != 0) {
        v47 = *(uint64_u *)&g_14849acb0;
        v48 = (uint64_t)v2 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v49 = *(ptr_u *)(g_1484576e0 + v17);
    v50 = *(ptr_u *)(g_1484576e8 + v17);
    v51 = *(ptr_u *)(g_1484576f0 + v17);
    v52 = *(ptr_u *)(g_1484576f8 + v17);
    v53 = *(ptr_u *)(g_148457700 + v17);
    v54 = *(uint16_u *)&g_14849b38c;
    if (v54 != 0) {
        v55 = (uint32_t)v54 >> 2;
        v56 = *(uint64_u *)(*(uint64_u *)(g_1484576d8 + v17) + 40);
        v57 = (uint64_t)v2 + (v55 << 3) + 64;
        if (*(uint64_u *)v57 != v56) {
            *(uint64_u *)v57 = v56;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
            sub_144d9dcb0(v2, v54, 0);
            *(uint16_u *)((void *)v2 + (v55 << 1) + 0x6200) = 0;
        }
    }
    v58 = *(uint16_u *)&g_14849b38e;
    if (v58 != 0) {
        v59 = v49->f0x28_64;
        v60 = (uint32_t)v58 >> 2;
        v61 = (uint64_t)v2 + (v60 << 3) + 64;
        if (*(uint64_u *)v61 != v59) {
            *(uint64_u *)v61 = v59;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
            sub_144d9dcb0(v2, v58, 0);
            *(uint16_u *)((void *)v2 + (v60 << 1) + 0x6200) = 0;
        }
    }
    v62 = *(uint16_u *)&g_14849b390;
    if (v62 != 0) {
        v63 = v50->f0x28_64;
        v64 = (uint32_t)v62 >> 2;
        v65 = (uint64_t)v2 + (v64 << 3) + 64;
        if (*(uint64_u *)v65 != v63) {
            *(uint64_u *)v65 = v63;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v62 & 3));
            sub_144d9dcb0(v2, v62, 0);
            *(uint16_u *)((void *)v2 + (v64 << 1) + 0x6200) = 0;
        }
    }
    v66 = *(uint16_u *)&g_14849b392;
    if (v66 != 0) {
        v67 = v51->f0x28_64;
        v68 = (uint32_t)v66 >> 2;
        v69 = (uint64_t)v2 + (v68 << 3) + 64;
        if (*(uint64_u *)v69 != v67) {
            *(uint64_u *)v69 = v67;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
            sub_144d9dcb0(v2, v66, 0);
            *(uint16_u *)((void *)v2 + (v68 << 1) + 0x6200) = 0;
        }
    }
    v70 = *(uint16_u *)&g_14849b394;
    if (v70 != 0) {
        v71 = v52->f0x28_64;
        v72 = (uint32_t)v70 >> 2;
        v73 = (uint64_t)v2 + (v72 << 3) + 64;
        if (*(uint64_u *)v73 != v71) {
            *(uint64_u *)v73 = v71;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
            sub_144d9dcb0(v2, v70, 0);
            *(uint16_u *)((void *)v2 + (v72 << 1) + 0x6200) = 0;
        }
    }
    v74 = *(uint16_u *)&g_14849b396;
    if (v74 != 0) {
        v75 = v53->f0x28_64;
        v76 = (uint32_t)v74 >> 2;
        v77 = (uint64_t)v2 + (v76 << 3) + 64;
        if (*(uint64_u *)v77 != v75) {
            *(uint64_u *)v77 = v75;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v74 & 3));
            sub_144d9dcb0(v2, v74, 0);
            *(uint16_u *)((void *)v2 + (v76 << 1) + 0x6200) = 0;
        }
    }
    v78 = *(uint16_u *)&g_14849b398;
    if (v78 != 0) {
        v79 = (uint32_t)v78 >> 2;
        v80 = *(uint64_u *)(*(uint64_u *)&g_14849adc8 + 40);
        v81 = (uint64_t)v2 + (v79 << 3) + 64;
        if (*(uint64_u *)v81 != v80) {
            *(uint64_u *)v81 = v80;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v78 & 3));
            sub_144d9dcb0(v2, v78, 0);
            *(uint16_u *)((void *)v2 + (v79 << 1) + 0x6200) = 0;
        }
    }
    v82 = *(ptr_u *)&g_14849b340;
    v83 = v82->f0xc70_64 + (uint64_t)((*(uint32_u *)(v82->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v83 + 72;
    v84 = *(ptr_u *)(v82->f0xc60_64 + ((uint64_t)*(uint8_t *)(v83 + 77) << 3));
    v85 = (struct s_141217f00_46 *)v2->f0x10_64;
    if (v85 != v84) {
        if (v84 == NULL || v85 == NULL) {
            v86 = 0x700002f0ff;
        } else {
            v87 = (void *)v85->f0xe8_64;
            if (v87 == NULL) {
                v88 = 4113;
            } else {
                v89 = (void *)v84->f0xe8_64;
                if (v89 == NULL) {
                    v88 = 4113;
                } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                    v88 = 4113;
                } else if (v84->f0x108_8 != v85->f0x108_8) {
                    v88 = 4113;
                } else {
                    v88 = 0;
                }
            }
            v90 = (void *)v85->f0xf0_64;
            if (v90 == NULL) {
                v88 = v88 | 0x2022;
            } else {
                v91 = (void *)v84->f0xf0_64;
                if (v91 == NULL) {
                    v88 = v88 | 0x2022;
                } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                    v88 = v88 | 0x2022;
                } else if (v84->f0x109_8 != v85->f0x109_8) {
                    v88 = v88 | 0x2022;
                }
            }
            v92 = (void *)v85->f0xf8_64;
            if (v92 == NULL) {
                v88 = v88 | 0x4044;
            } else {
                v93 = (void *)v84->f0xf8_64;
                if (v93 == NULL) {
                    v88 = v88 | 0x4044;
                } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                    v88 = v88 | 0x4044;
                } else if (v84->f0x10a_8 != v85->f0x10a_8) {
                    v88 = v88 | 0x4044;
                }
            }
            v94 = (void *)v85->f0x100_64;
            if (v94 == NULL) {
                v95 = v88 | 0x8088;
                v86 = v95 | 0x20000;
            } else {
                v96 = (void *)v84->f0x100_64;
                if (v96 == NULL) {
                    v88 = v88 | 0x8088;
                } else if (*(uint64_u *)v94 != *(uint64_u *)v96) {
                    v88 = v88 | 0x8088;
                } else if (v84->f0x10b_8 != v85->f0x10b_8) {
                    v88 = v88 | 0x8088;
                }
                v86 = v88 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v84;
        v2->f0x20_64 = v2->f0x20_64 | v86;
    }
    v97 = *(ptr_u *)(*(uint64_u *)&g_14849ac80 + 8);
    v98 = ((uint32_t)v97->f0x38_16 + 7) >> 3;
    v99 = ((uint32_t)v97->f0x3a_16 + 7) >> 3;
    sub_144e89080(v2, &local_44, 1, 0);
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, v98, v99, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v100 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v100 & 0xe000000) != 0x2000000) {
                sub_140037a50(v100, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v101 = *(ptr_u *)&g_14849aca0;
    v102 = (struct s_141217f00_60 *)v101->f0x8_64;
    if ((v102->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v102->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b111;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_4c = 0xffffffff;
        *(uint16_u *)&local_4c[4] = 0xffff;
        v103 = (uint64_t)local_4c;
    } else {
        if ((uint16_t)(v102->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b111;
        *(uint16_u *)&local_4c[4] = v101->f0x16_16;
        *(uint32_u *)local_4c = v101->f0x12_32;
        v2->f0x121a4_8 = 1;
        v103 = (uint64_t)local_4c;
    }
    sub_144dbce00(v2, 0, v102, v103, 259);
L_b111:
    v104 = *(ptr_u *)&g_14849acb0;
    v105 = (struct s_141217f00_62 *)v104->f0x8_64;
    if ((v105->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v105->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_4c = 0xffffffff;
        *(uint16_u *)&local_4c[4] = 0xffff;
        v106 = (uint64_t)local_4c;
    } else {
        if ((uint16_t)(v105->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b117;
        *(uint16_u *)&local_4c[4] = v104->f0x16_16;
        *(uint32_u *)local_4c = v104->f0x12_32;
        v2->f0x121a4_8 = 1;
        v106 = (uint64_t)local_4c;
    }
    sub_144dbce00(v2, 0, v105, v106, 259);
L_b117:
    sub_144fa7ab0(v2);
    v107 = *(ptr_u *)&g_14849b9a0;
    local_50 = v107->f0x16_16;
    local_54 = v107->f0x12_32;
    v108 = (struct s_141217f00_64 *)v107->f0x8_64;
    if (v108 != NULL && (uint16_t)(v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v109 = local_50;
        *(uint32_u *)local_4c = local_54;
        *(uint16_u *)&local_4c[4] = v109;
        sub_144dbce00(v2, 1, v108, local_4c, 261);
        v107 = *(ptr_u *)&g_14849b9a0;
    }
    v110 = *(uint16_u *)&g_14849b43a;
    if (v110 != 0) {
        v111 = (uint64_t)v2 + ((uint64_t)((uint32_t)v110 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v111 != (uint64_t)v107) {
            *(ptr_u *)v111 = v107;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v110 & 3));
        }
    }
    sub_142016420(v2);
    sub_1452d22e0(v2, 11);
    v112 = *(ptr_u *)&g_14849b340;
    v113 = v112->f0xc70_64 + (uint64_t)((*(uint32_u *)(v112->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v113 + 120;
    v114 = *(ptr_u *)(v112->f0xc60_64 + ((uint64_t)*(uint8_t *)(v113 + 125) << 3));
    v115 = (struct s_141217f00_46 *)v2->f0x10_64;
    if (v115 != v114) {
        if (v114 == NULL || v115 == NULL) {
            v116 = 0x700002f0ff;
        } else {
            v117 = (void *)v115->f0xe8_64;
            if (v117 == NULL) {
                v118 = 4113;
            } else {
                v119 = (void *)v114->f0xe8_64;
                if (v119 == NULL) {
                    v118 = 4113;
                } else if (*(uint64_u *)v117 != *(uint64_u *)v119) {
                    v118 = 4113;
                } else if (v114->f0x108_8 != v115->f0x108_8) {
                    v118 = 4113;
                } else {
                    v118 = 0;
                }
            }
            v120 = (void *)v115->f0xf0_64;
            if (v120 == NULL) {
                v118 = v118 | 0x2022;
            } else {
                v121 = (void *)v114->f0xf0_64;
                if (v121 == NULL) {
                    v118 = v118 | 0x2022;
                } else if (*(uint64_u *)v120 != *(uint64_u *)v121) {
                    v118 = v118 | 0x2022;
                } else if (v114->f0x109_8 != v115->f0x109_8) {
                    v118 = v118 | 0x2022;
                }
            }
            v122 = (void *)v115->f0xf8_64;
            if (v122 == NULL) {
                v118 = v118 | 0x4044;
            } else {
                v123 = (void *)v114->f0xf8_64;
                if (v123 == NULL) {
                    v118 = v118 | 0x4044;
                } else if (*(uint64_u *)v122 != *(uint64_u *)v123) {
                    v118 = v118 | 0x4044;
                } else if (v114->f0x10a_8 != v115->f0x10a_8) {
                    v118 = v118 | 0x4044;
                }
            }
            v124 = (void *)v115->f0x100_64;
            if (v124 == NULL) {
                v125 = v118 | 0x8088;
                v116 = v125 | 0x20000;
            } else {
                v126 = (void *)v114->f0x100_64;
                if (v126 == NULL) {
                    v118 = v118 | 0x8088;
                } else if (*(uint64_u *)v124 != *(uint64_u *)v126) {
                    v118 = v118 | 0x8088;
                } else if (v114->f0x10b_8 != v115->f0x10b_8) {
                    v118 = v118 | 0x8088;
                }
                v116 = v118 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v114;
        v2->f0x20_64 = v2->f0x20_64 | v116;
    }
    v127 = *(ptr_u *)&g_14849b9a8;
    v128 = (struct s_141217f00_67 *)v127->f0x8_64;
    v129 = (v127->f0x12_8 >> 1) & 0xf;
    v130 = lshr32((uint32_t)v128->f0x38_16, v129);
    v131 = lshr32((uint32_t)v128->f0x3a_16, v129);
    v132 = v128->f0x3e_8;
    v133 = v128->f0x3c_16;
    v2->f0x121a4_8 = 1;
    v134 = lshr32(v132 == 3 ? v133 : 1, v129);
    sub_140056a20(v2, (v130 + 3 + (v130 == 0)) >> 2, (v131 + 3 + (v131 == 0)) >> 2, (v134 + 3 + (v134 == 0)) >> 2);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v135 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v135 & 0xe000000) != 0x2000000) {
                sub_140037a50(v135, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    sub_144fa7ab0(v2);
    sub_14337b7c0(v2);
    v2->f0x1220c_8 = 1;
    sub_142016490(v2); return;
}
