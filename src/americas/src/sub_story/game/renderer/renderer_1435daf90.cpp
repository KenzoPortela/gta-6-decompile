#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435daf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6db0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1455beea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bef60.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435daf90(void)
{
    struct s_1435daf90_35 *v1;
    struct s_1435daf90_37 *v2;
    struct s_1435daf90_38 *v3;
    struct s_1435daf90_39 *v4;
    uint16_t v5, v6, v32, v34, v37, v43, v44;
    uint64_t v7, v9, v12, v14, v21, v38, v39, v40, v45, v47, v50, v52, v59;
    struct s_1435daf90_40 *v8;
    struct s_1435daf90_41 *v10, *v11, *v48, *v49;
    void *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v31, *v51, *v53, *v54, *v55, *v56, *v57, *v58,
        *v60, *v69;
    struct s_1435daf90_42 *v23;
    struct s_1435daf90_43 *v24;
    uint32_t v25, v26, v29, v30, v63, v64, v67, v68;
    uint8_t v27, v28, v65, v66;
    struct s_1435daf90_44 *v33;
    struct s_1435daf90_45 *v35;
    struct s_1435daf90_46 *v36;
    struct s_1435daf90_48 *v41;
    struct s_1435daf90_49 *v42;
    struct s_1435daf90_50 *v46;
    struct s_1435daf90_51 *v61;
    struct s_1435daf90_52 *v62;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_28)), 263);
    }
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_143293020())) + 8)));
    if (v2 != NULL && (uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 0, v2, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fd8));
    local_2c = v3->f0x16_16;
    local_30 = v3->f0x12_32;
    v4 = (struct s_1435daf90_39 *)v3->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v5 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v5;
        sub_144dbce00(v1, 1, v4, ((struct s_140037f30_1 *)(local_28)), 261);
        v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fd8));
    }
    v6 = *(uint16_u *)&g_148d41e64;
    if (v6 != 0) {
        v7 = (uint64_t)v1 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != (uint64_t)v3) {
            *(ptr_u *)v7 = v3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v8 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v9 = v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v9 + 96;
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)(v8->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + 101) << 3))));
    v11 = (struct s_1435daf90_41 *)v1->f0x10_64;
    if (v11 != v10) {
        if (v10 == NULL || v11 == NULL) {
            v12 = 0x700002f0ff;
        } else {
            v13 = (void *)v11->f0xe8_64;
            if (v13 == NULL) {
                v14 = 4113;
            } else {
                v15 = (void *)v10->f0xe8_64;
                if (v15 == NULL) {
                    v14 = 4113;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                    v14 = 4113;
                } else if (v10->f0x108_8 != v11->f0x108_8) {
                    v14 = 4113;
                } else {
                    v14 = 0;
                }
            }
            v16 = (void *)v11->f0xf0_64;
            if (v16 == NULL) {
                v14 = v14 | 0x2022;
            } else {
                v17 = (void *)v10->f0xf0_64;
                if (v17 == NULL) {
                    v14 = v14 | 0x2022;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v14 = v14 | 0x2022;
                } else if (v10->f0x109_8 != v11->f0x109_8) {
                    v14 = v14 | 0x2022;
                }
            }
            v18 = (void *)v11->f0xf8_64;
            if (v18 == NULL) {
                v14 = v14 | 0x4044;
            } else {
                v19 = (void *)v10->f0xf8_64;
                if (v19 == NULL) {
                    v14 = v14 | 0x4044;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v14 = v14 | 0x4044;
                } else if (v10->f0x10a_8 != v11->f0x10a_8) {
                    v14 = v14 | 0x4044;
                }
            }
            v20 = (void *)v11->f0x100_64;
            if (v20 == NULL) {
                v21 = v14 | 0x8088;
                v12 = v21 | 0x20000;
            } else {
                v22 = (void *)v10->f0x100_64;
                if (v22 == NULL) {
                    v14 = v14 | 0x8088;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v14 = v14 | 0x8088;
                } else if (v10->f0x10b_8 != v11->f0x10b_8) {
                    v14 = v14 | 0x8088;
                }
                v12 = v14 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v10;
        v1->f0x20_64 = v1->f0x20_64 | v12;
    }
    v23 = ((struct s_1435daf90_42 *)(*(ptr_u *)&g_148d41fd0));
    v24 = (struct s_1435daf90_43 *)v23->f0x8_64;
    v25 = v24->f0x3a_16;
    v26 = v24->f0x38_16;
    v27 = v23->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v28 = v27 & 0xf;
    v29 = lshr32(v25, v28);
    v30 = lshr32(v26, v28);
    sub_140056a20(v1, v30 + (v30 == 0), v29 + (v29 == 0), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v31 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
                sub_140037a50(v31, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v32 = *(uint16_u *)&g_14a943ab8;
    v33 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d41fa0));
    if (v33 == NULL || (uint16_t)(v33->f0x12_16 - 1) >= v32) {
        v34 = v32;
    } else {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 1, v33, ((struct s_140037f30_1 *)(local_28)), 261);
        v34 = *(uint16_u *)&g_14a943ab8;
    }
    v35 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41fd0));
    v36 = (struct s_1435daf90_46 *)v35->f0x8_64;
    if ((uint16_t)(v36->f0x12_16 - 1) < v34) {
        *(uint16_u *)&local_28[4] = v35->f0x1c_16;
        *(uint32_u *)local_28 = v35->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v36, ((struct s_140037f30_1 *)(local_28)), 259);
        v36 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41fd0 + 8)));
    }
    v37 = *(uint16_u *)&g_148d41dfe;
    if (v37 != 0) {
        v38 = v36->f0x28_64;
        v39 = (uint32_t)v37 >> 2;
        v40 = (uint64_t)v1 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != v38) {
            *(uint64_u *)v40 = v38;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v39 << 1) + 0x6200) = 0;
        }
    }
    v41 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fe8));
    local_2c = v41->f0x16_16;
    local_30 = v41->f0x12_32;
    v42 = (struct s_1435daf90_49 *)v41->f0x8_64;
    if (v42 != NULL && (uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v43 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v43;
        sub_144dbce00(v1, 1, v42, ((struct s_140037f30_1 *)(local_28)), 261);
        v41 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41fe8));
    }
    v44 = *(uint16_u *)&g_148d41e64;
    if (v44 != 0) {
        v45 = (uint64_t)v1 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v45 != (uint64_t)v41) {
            *(ptr_u *)v45 = v41;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    v46 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v47 = v46->f0xc70_64 + (uint64_t)((*(uint32_u *)(v46->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v47 + 120;
    v48 = ((struct s_140004430_0 *)(*(ptr_u *)(v46->f0xc60_64 + ((uint64_t)*(uint8_t *)(v47 + 125) << 3))));
    v49 = (struct s_1435daf90_41 *)v1->f0x10_64;
    if (v49 != v48) {
        if (v48 == NULL || v49 == NULL) {
            v50 = 0x700002f0ff;
        } else {
            v51 = (void *)v49->f0xe8_64;
            if (v51 == NULL) {
                v52 = 4113;
            } else {
                v53 = (void *)v48->f0xe8_64;
                if (v53 == NULL) {
                    v52 = 4113;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v52 = 4113;
                } else if (v48->f0x108_8 != v49->f0x108_8) {
                    v52 = 4113;
                } else {
                    v52 = 0;
                }
            }
            v54 = (void *)v49->f0xf0_64;
            if (v54 == NULL) {
                v52 = v52 | 0x2022;
            } else {
                v55 = (void *)v48->f0xf0_64;
                if (v55 == NULL) {
                    v52 = v52 | 0x2022;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v55) {
                    v52 = v52 | 0x2022;
                } else if (v48->f0x109_8 != v49->f0x109_8) {
                    v52 = v52 | 0x2022;
                }
            }
            v56 = (void *)v49->f0xf8_64;
            if (v56 == NULL) {
                v52 = v52 | 0x4044;
            } else {
                v57 = (void *)v48->f0xf8_64;
                if (v57 == NULL) {
                    v52 = v52 | 0x4044;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v57) {
                    v52 = v52 | 0x4044;
                } else if (v48->f0x10a_8 != v49->f0x10a_8) {
                    v52 = v52 | 0x4044;
                }
            }
            v58 = (void *)v49->f0x100_64;
            if (v58 == NULL) {
                v59 = v52 | 0x8088;
                v50 = v59 | 0x20000;
            } else {
                v60 = (void *)v48->f0x100_64;
                if (v60 == NULL) {
                    v52 = v52 | 0x8088;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v60) {
                    v52 = v52 | 0x8088;
                } else if (v48->f0x10b_8 != v49->f0x10b_8) {
                    v52 = v52 | 0x8088;
                }
                v50 = v52 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v48;
        v1->f0x20_64 = v1->f0x20_64 | v50;
    }
    v61 = ((struct s_1435daf90_51 *)(*(ptr_u *)&g_148d41fe0));
    v62 = (struct s_1435daf90_52 *)v61->f0x8_64;
    v63 = v62->f0x3a_16;
    v64 = v62->f0x38_16;
    v65 = v61->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v66 = v65 & 0xf;
    v67 = lshr32(v63, v66);
    v68 = lshr32(v64, v66);
    sub_140056a20(v1, v68 + (v68 == 0), v67 + (v67 == 0), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v69 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v69 & 0xe000000) != 0x2000000) {
        sub_140037a50(v69, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_1435db660(void)
{
    uint64_t v1, v3, v29, v30, v31, v35, v37, v38, v42, v44, v45, v46, v50, v51, v52, v55, v56, v57, v58,
        v68, v69, v70, v72, v73, v74, v76, v77, v78, v84;
    struct s_1435db660_35 *v2;
    struct s_1435db660_36 *v4;
    struct s_1435db660_37 *v5;
    struct s_1435db660_38 *v6;
    struct s_1435db660_39 *v7;
    struct s_1435db660_40 *v8;
    struct s_1435db660_41 *v9;
    struct s_1435db660_42 *v10;
    struct s_1435db660_43 *v11;
    struct s_1435db660_44 *v12;
    struct s_1435db660_45 *v13;
    struct s_1435db660_46 *v14;
    struct s_1435db660_47 *v15;
    struct s_1435db660_48 *v16;
    struct s_1435db660_49 *v17;
    struct s_1435db660_50 *v18;
    struct s_1435db660_51 *v19;
    struct s_1435db660_52 *v20;
    struct s_1435db660_53 *v21;
    uint16_t v22, v23, v28, v36, v40, v43, v49, v54, v60, v62, v67, v71, v75;
    struct s_1435db660_54 *v24;
    struct s_1435db660_55 *v25;
    struct s_1435db660_56 *v26;
    struct s_1435db660_57 *v27;
    struct s_1406b6e60_0 *v32;
    struct s_1435db660_59 *v33;
    struct s_1435db660_60 *v34;
    struct s_1435db660_61 *v39;
    struct s_1435db660_62 *v41;
    struct s_1435db660_63 *v47;
    struct s_1435db660_64 *v48;
    struct s_1435db660_65 *v53;
    struct s_1435db660_66 *v59;
    struct s_1435db660_67 *v61;
    struct s_1435db660_68 *v63;
    struct s_1435db660_69 *v64;
    struct s_1435db660_70 *v65;
    struct s_1435db660_71 *v66;
    struct s_1435db660_78 *v79;
    struct s_1435db660_80 *v80;
    struct s_1435db660_81 *v81;
    struct s_1452159b0_3 *v82;
    struct s_1435db660_83 *v83;
    uint8_t local_38[16];
    uint8_t local_28[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    sub_145338ca0(0);
    sub_145338ef0(1, 255);
    sub_141034920();
    sub_145338c90();
    v3 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420b0 + v3)));
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)(*(uint32_u *)&g_148d422a0 != 0 ? v3 + (uint64_t)g_148d42090 : (uint64_t)&g_148d41ff0)));
    if (v4 != NULL) {
        v6 = (struct s_1435db660_38 *)v4->f0x8_64;
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v4->f0x1c_16;
            *(uint32_u *)local_38 = v4->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v6, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    if (v5 != NULL) {
        v7 = (struct s_1435db660_39 *)v5->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v5->f0x1c_16;
            *(uint32_u *)local_38 = v5->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v7, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    if (*(uint8_t *)&g_148d59c29 == 1) {
        v8 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42080));
        if (v8 != NULL) {
            v9 = (struct s_1435db660_41 *)v8->f0x8_64;
            if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v8->f0x1c_16;
                *(uint32_u *)local_38 = v8->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_38)), 259);
            }
        }
        v10 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d420d0));
        if (v10 != NULL) {
            v11 = (struct s_1435db660_43 *)v10->f0x8_64;
            if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_38[4] = v10->f0x1c_16;
                *(uint32_u *)local_38 = v10->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v11, ((struct s_140037f30_1 *)(local_38)), 259);
            }
        }
    }
    v12 = (struct s_1435db660_44 *)sub_1455beea0();
    if (v12 != NULL) {
        v13 = (struct s_1435db660_45 *)v12->f0x8_64;
        if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v12->f0x16_16;
            *(uint32_u *)local_38 = v12->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v13, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v14 = (struct s_1435db660_46 *)sub_1455bef60();
    if (v14 != NULL) {
        v15 = (struct s_1435db660_47 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v14->f0x16_16;
            *(uint32_u *)local_38 = v14->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v15, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v16 = (struct s_1435db660_48 *)sub_1455bef00(0);
    if (v16 != NULL) {
        v17 = (struct s_1435db660_49 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v16->f0x16_16;
            *(uint32_u *)local_38 = v16->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v17, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v18 = (struct s_1435db660_50 *)sub_1450cde10(0);
    if (v18 != NULL) {
        v19 = (struct s_1435db660_51 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v18->f0x16_16;
            *(uint32_u *)local_38 = v18->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v19, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v20 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7a998));
    if (v20 != NULL) {
        v21 = (struct s_1435db660_53 *)v20->f0x8_64;
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v20->f0x1c_16;
            *(uint32_u *)local_38 = v20->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v21, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    sub_140cfaf50();
    sub_142624180();
    sub_140cfb0c0();
    v22 = *(uint16_u *)&g_14a943ab8;
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) >= v22) {
        v23 = v22;
    } else {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_38)), 263);
        v23 = *(uint16_u *)&g_14a943ab8;
    }
    v24 = (struct s_1435db660_54 *)sub_1450d0c60();
    if (v24 != NULL) {
        v25 = (struct s_1435db660_55 *)v24->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < v23) {
            *(uint16_u *)&local_38[4] = v24->f0x16_16;
            *(uint32_u *)local_38 = v24->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v25, ((struct s_140037f30_1 *)(local_38)), 259);
            v23 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v26 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f28));
    v27 = (struct s_1435db660_57 *)v26->f0x8_64;
    if ((uint16_t)(v27->f0x12_16 - 1) < v23) {
        *(uint16_u *)&local_38[4] = v26->f0x1c_16;
        *(uint32_u *)local_38 = v26->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v27, ((struct s_140037f30_1 *)(local_38)), 259);
        v27 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f28 + 8)));
    }
    v28 = *(uint16_u *)&g_148d41e30;
    if (v28 != 0) {
        v29 = v27->f0x28_64;
        v30 = (uint32_t)v28 >> 2;
        v31 = (uint64_t)v2 + (v30 << 3) + 64;
        if (*(uint64_u *)v31 != v29) {
            *(uint64_u *)v31 = v29;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v2, v28, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v30 << 1) + 0x6200) = 0;
        }
    }
    v32 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
    v33 = (struct s_1435db660_59 *)((struct class_1463def08 *)(v32))->sub_1406b6e60();
    if (v33 != NULL) {
        v34 = (struct s_1435db660_60 *)v33->f0x8_64;
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v33->f0x16_16;
            *(uint32_u *)local_38 = v33->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v34, ((struct s_140037f30_1 *)(local_38)), 259);
            v32 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
        }
    }
    v35 = ((uint64_t)(((struct class_1463def08 *)(v32))->sub_1406b6e60()));
    v36 = *(uint16_u *)&g_148d41e24;
    if (v36 != 0) {
        v37 = (uint32_t)v36 >> 2;
        v38 = (uint64_t)v2 + (v37 << 3) + 64;
        if (*(uint64_u *)v38 != v35) {
            *(uint64_u *)v38 = v35;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v2, v36, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v37 << 1) + 0x6200) = 0;
        }
    }
    v39 = (struct s_1435db660_61 *)sub_143572900();
    if (v39 == NULL) {
        v40 = *(uint16_u *)&g_148d41e3e;
        if (v40 == 0) goto L_b55;
        v41 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a958670));
        v42 = v40;
    } else {
        if ((uint16_t)((uint32_t)v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v2, 0, v39, ((struct s_140037f30_1 *)(local_38)), 259);
        }
        v41 = (struct s_1435db660_62 *)sub_143572900();
        v43 = *(uint16_u *)&g_148d41e3e;
        if (v43 == 0) goto L_b55;
        v42 = v43;
    }
    v44 = v41->f0x28_64;
    v45 = (uint32_t)v42 >> 2;
    v46 = (uint64_t)v2 + (v45 << 3) + 64;
    if (*(uint64_u *)v46 != v44) {
        *(uint64_u *)v46 = v44;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
        sub_144d9dcb0(v2, v42, 0);
        *(uint16_u *)(((char *)((void *)v2)) + (v45 << 1) + 0x6200) = 0;
    }
L_b55:
    v47 = (struct s_1435db660_63 *)sub_1404e1900();
    if (v47 != NULL) {
        if ((uint16_t)((uint32_t)v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v2, 0, v47, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    v48 = (struct s_1435db660_64 *)sub_1404e1900();
    v49 = *(uint16_u *)&g_148d41e40;
    if (v49 != 0) {
        v50 = v48->f0x28_64;
        v51 = (uint32_t)v49 >> 2;
        v52 = (uint64_t)v2 + (v51 << 3) + 64;
        if (*(uint64_u *)v52 != v50) {
            *(uint64_u *)v52 = v50;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
            sub_144d9dcb0(v2, v49, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v51 << 1) + 0x6200) = 0;
        }
    }
    v53 = (struct s_1435db660_65 *)sub_143565f90();
    if (v53 != NULL && (uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v2, 0, v53, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v54 = *(uint16_u *)&g_148d41e42;
    if (v54 != 0) {
        v55 = v53->f0x28_64;
        v56 = (uint32_t)v54 >> 2;
        v57 = (uint64_t)v2 + (v56 << 3) + 64;
        if (*(uint64_u *)v57 != v55) {
            *(uint64_u *)v57 = v55;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
            sub_144d9dcb0(v2, v54, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v56 << 1) + 0x6200) = 0;
        }
    }
    sub_140369e10(14);
    v58 = sub_1400c4de0(0);
    v59 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f90));
    v60 = *(uint16_u *)&g_14a943ab8;
    v61 = (struct s_1435db660_67 *)v59->f0x8_64;
    if ((uint16_t)(v61->f0x12_16 - 1) >= v60) {
        v62 = v60;
    } else {
        *(uint16_u *)&local_38[4] = v59->f0x1c_16;
        *(uint32_u *)local_38 = v59->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v61, ((struct s_140037f30_1 *)(local_38)), 259);
        v62 = *(uint16_u *)&g_14a943ab8;
    }
    v63 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41fc0));
    v64 = (struct s_1435db660_69 *)v63->f0x8_64;
    if ((uint16_t)(v64->f0x12_16 - 1) < v62) {
        *(uint16_u *)&local_38[4] = v63->f0x1c_16;
        *(uint32_u *)local_38 = v63->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v64, ((struct s_140037f30_1 *)(local_38)), 259);
        v62 = *(uint16_u *)&g_14a943ab8;
    }
    v65 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41fe0));
    v66 = (struct s_1435db660_71 *)v65->f0x8_64;
    if ((uint16_t)(v66->f0x12_16 - 1) < v62) {
        *(uint16_u *)&local_38[4] = v65->f0x1c_16;
        *(uint32_u *)local_38 = v65->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v66, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    v67 = *(uint16_u *)&g_148d41dfc;
    if (v67 != 0) {
        v68 = (uint32_t)v67 >> 2;
        v69 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41f90 + 8) + 40);
        v70 = (uint64_t)v2 + (v68 << 3) + 64;
        if (*(uint64_u *)v70 != v69) {
            *(uint64_u *)v70 = v69;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
            sub_144d9dcb0(v2, v67, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v68 << 1) + 0x6200) = 0;
        }
    }
    v71 = *(uint16_u *)&g_148d41e00;
    if (v71 != 0) {
        v72 = (uint32_t)v71 >> 2;
        v73 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fc0 + 8) + 40);
        v74 = (uint64_t)v2 + (v72 << 3) + 64;
        if (*(uint64_u *)v74 != v73) {
            *(uint64_u *)v74 = v73;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v71 & 3));
            sub_144d9dcb0(v2, v71, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v72 << 1) + 0x6200) = 0;
        }
    }
    v75 = *(uint16_u *)&g_148d41dfe;
    if (v75 != 0) {
        v76 = (uint32_t)v75 >> 2;
        v77 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41fe0 + 8) + 40);
        v78 = (uint64_t)v2 + (v76 << 3) + 64;
        if (*(uint64_u *)v78 != v77) {
            *(uint64_u *)v78 = v77;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
            sub_144d9dcb0(v2, v75, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v76 << 1) + 0x6200) = 0;
        }
    }
    v79 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_148d7aae8));
    v80 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_143293020())) + 8)));
    if (v80 != NULL && (uint16_t)(v80->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        sub_144dbce00(v2, 0, v80, ((struct s_140037f30_1 *)(local_38)), 259);
    }
    if (v79 != NULL) {
        v81 = (struct s_1435db660_81 *)v79->f0x8_64;
        if (v81 != NULL && (uint16_t)(v81->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v2, 0, v81, ((struct s_140037f30_1 *)(local_38)), 259);
        }
    }
    *(uint64_u *)local_38 = ((uint64_u)(sub_1452b8c10()));
    *(uint64_u *)&local_38[8] = ((uint64_u)(sub_142618010()));
    v82 = ((struct s_140032520_50 *)(*(ptr_u *)&g_148d41f58));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 2, local_38, v82, 0, 1);
    v83 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d41fa0));
    if (v83 != NULL && (uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v2, 0, v83, ((struct s_140037f30_1 *)(local_28)), 262);
    }
    *(ptr_u *)local_28 = v2;
    sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v2)), 0xebb4df24);
    sub_1435dc270(local_28, 0);
    sub_1435dc270(local_28, 1);
    sub_1435dc270(local_28, 2);
    sub_1435dc270(local_28, 3);
    sub_1435dc270(local_28, 4);
    sub_1435dc270(local_28, 5);
    sub_1435dc270(local_28, 6);
    sub_1435dc270(local_28, 7);
    sub_1435dc270(local_28, 8);
    sub_1435dc270(local_28, 9);
    sub_1435dc270(local_28, 10);
    sub_1435dc270(local_28, 11);
    sub_1435dc270(local_28, 12);
    sub_1435dc270(local_28, 29);
    sub_1435dc270(local_28, 13);
    sub_1435dc270(local_28, 14);
    sub_1435dc270(local_28, 15);
    sub_1435dc270(local_28, 16);
    sub_1435dc270(local_28, 17);
    sub_1435dc270(local_28, 18);
    sub_1435dc270(local_28, 19);
    sub_1435dc270(local_28, 20);
    sub_1435dc270(local_28, 21);
    sub_1435dc270(local_28, 22);
    sub_1435dc270(local_28, 23);
    sub_1435dc270(local_28, 24);
    sub_1435dc270(local_28, 25);
    sub_1435dc270(local_28, 26);
    sub_1435dc270(local_28, 27);
    sub_1435dc270(local_28, 28);
    sub_14249d1a0(((struct s_14249d0f0_1 *)(v2)), 0xebb4df24);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v84 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v84 == 1) {
        *(uint8_t *)v84 = 0;
    }
    sub_144f5da20((uint32_t)v58);
    sub_140140590(); return;
}

void sub_1435dc270(void *a1, int32_t a2)
{
    uint64_t v1, v3, v5, v14, v15, v17, v18, v20, v21, v23, v29, v40, v41, v43, v44, v46, v47, v49, v58,
        v59, v61, v62, v64, v65, v67, v68, v70, v80, v81, v83, v84, v86, v87, v89, v98, v99, v101, v102,
        v104, v105, v108, v118, v119, v121, v122, v124, v125, v127, v136, v137, v139, v140, v142, v143,
        v145;
    struct s_1435dc270_32 *v2, *v6, *v8, *v10, *v25, *v26, *v32, *v33, *v36, *v51, *v52, *v54, *v73, *v74,
        *v76, *v91, *v92, *v94, *v111, *v112, *v114, *v129, *v130, *v132;
    struct s_1435dc270_36 *v4;
    uint32_t v7, v19, v30, v31, v35, v45, v63, v71, v72, v85, v103, v107, v110, v123, v141;
    void *v9, *v27, *v34, *v53, *v75, *v93, *v113, *v131;
    struct s_1435dc270_34 *v11, *v37, *v55, *v77, *v95, *v115, *v133;
    uint8_t v12, v13, v38, v39, v56, v57, v78, v79, v96, v97, v116, v117, v134, v135;
    uint16_t v16, v22, v42, v48, v60, v66, v82, v88, v100, v106, v120, v126, v138, v144;
    struct s_1435dc270_37 *v24;
    struct s_1435dc270_33 *v28;
    struct s_1435dc270_35 *v50;
    struct s_1435dc270_38 *v69;
    struct s_1435dc270_39 *v90;
    struct s_1435dc270_40 *v109;
    struct s_1435dc270_41 *v128;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = sub_1455c0520();
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v3 = a2;
    if ((uint8_t)v1 == 0) {
        v4 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dc8));
        v5 = v3 << 3;
        sub_14517acd0(((void *)(v4->f0xc68_64)), ((void *)(v4->f0xc70_64)), v2, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d42300 + v5))), *(uint8_t *)&g_148d41ea5, a2);
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        *(uint32_u *)local_48 = a2;
        v7 = a2 << 4;
        *(uint32_u *)&local_48[4] = 1;
        sub_144da1210(((struct s_14005d3e0_34 *)(v6)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        sub_14248d000(v8, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v7, __noarg);
        if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v8) != 0) {
                v9 = (void *)v8->f0x12198_64;
                if ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
                    local_50 = (uint64_t)v9;
                    for (;;) {
                        sub_140037a50(v9, 0, 1);
                        if ((*(uint32_u *)local_50 & 0xe000000) == 0x2000000) break;
                    }
                }
                sub_140056cb0(v8, __noarg, __noarg);
            }
        }
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        v11 = (struct s_1435dc270_34 *)v10->f0x12748_64;
        if (v11 != NULL) {
            v12 = v11->f0xa_8;
            if ((v12 & 0xf) != 0) {
                if ((v12 & 1) != 0) {
                    v13 = v10->f0x12750_8;
                    if (v10->f0x1236c_8 != v13) {
                        v10->f0x1236c_8 = v13;
                        v14 = v10->f0x12520_64;
                        if (v10->f0x123ec_8 == v13) {
                            v15 = v14 & 0xfffffffffff7ffff;
                        } else {
                            v15 = v14 | 0x80000;
                        }
                        v10->f0x12520_64 = v15;
                    }
                }
                if ((v12 & 2) != 0) {
                    v16 = v10->f0x12752_16;
                    if (v10->f0x1236e_16 != v16) {
                        v10->f0x1236e_16 = v16;
                        v17 = v10->f0x12520_64;
                        if (v10->f0x123ee_16 == v16) {
                            v18 = v17 & 0xffffffffffefffff;
                        } else {
                            v18 = v17 | 0x100000;
                        }
                        v10->f0x12520_64 = v18;
                    }
                }
                if ((v12 & 8) != 0) {
                    v19 = v10->f0x12758_32;
                    if (v10->f0x12368_32 != v19) {
                        v10->f0x12368_32 = v19;
                        v20 = v10->f0x12520_64;
                        if (v10->f0x123e8_32 == v19) {
                            v21 = v20 & 0xfffffffffdffffff;
                        } else {
                            v21 = v20 | 0x2000000;
                        }
                        v10->f0x12520_64 = v21;
                    }
                }
                if ((v12 & 4) != 0) {
                    v22 = v10->f0x12754_16;
                    if (v10->f0x12378_16 != v22) {
                        v10->f0x12378_16 = v22;
                        v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v10->f0x12748_64 = 0;
        if (v10->f0x12330_64 != 0) {
            v10->f0x12330_64 = 0;
            v23 = v10->f0x12520_64;
            v10->f0x12520_64 = v10->f0x123b0_64 == 0 ? v23 & 0xfffffff37f46ffff : v23 | 0x480b90000;
        }
        v24 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dc8));
        sub_14517acd0(((void *)(v24->f0xc68_64)), ((void *)(v24->f0xc70_64)), v10, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d423f0 + v5))), *(uint8_t *)&g_148d41ea6, a2);
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        *(uint32_u *)local_48 = a2;
        *(uint32_u *)&local_48[4] = 2;
        sub_144da1210(((struct s_14005d3e0_34 *)(v25)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
        v26 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        sub_14248d000(v26, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v7, __noarg);
        if ((*(uint32_u *)v26->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v26) != 0) {
                v27 = (void *)v26->f0x12198_64;
                while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v27, 0, 1);
                }
                sub_140056cb0(v26, __noarg, __noarg);
            }
        }
    } else {
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148d41de0));
        v29 = v3 << 3;
        v30 = a2 + 90;
        v31 = v30 << 4;
        sub_14517acd0(((void *)(v28->f0xc68_64)), ((void *)(v28->f0xc70_64)), v2, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d428a0 + v29))), *(uint8_t *)&g_148d41eab, a2);
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        *(uint32_u *)local_48 = v30;
        *(uint32_u *)&local_48[4] = 1;
        sub_144da1210(((struct s_14005d3e0_34 *)(v32)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
        v33 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        sub_14248d000(v33, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v31, __noarg);
        if ((*(uint32_u *)v33->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v33) != 0) {
                v34 = (void *)v33->f0x12198_64;
                local_50 = (uint64_t)v34;
                v35 = *(uint32_u *)v34;
                while ((v35 & 0xe000000) != 0x2000000) {
                    sub_140037a50(((void *)(local_50)), 0, 1);
                    v35 = *(uint32_u *)local_50;
                }
                sub_140056cb0(v33, __noarg, __noarg);
            }
        }
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        v37 = (struct s_1435dc270_34 *)v36->f0x12748_64;
        if (v37 != NULL) {
            v38 = v37->f0xa_8;
            if ((v38 & 0xf) != 0) {
                if ((v38 & 1) != 0) {
                    v39 = v36->f0x12750_8;
                    if (v36->f0x1236c_8 != v39) {
                        v36->f0x1236c_8 = v39;
                        v40 = v36->f0x12520_64;
                        if (v36->f0x123ec_8 == v39) {
                            v41 = v40 & 0xfffffffffff7ffff;
                        } else {
                            v41 = v40 | 0x80000;
                        }
                        v36->f0x12520_64 = v41;
                    }
                }
                if ((v38 & 2) != 0) {
                    v42 = v36->f0x12752_16;
                    if (v36->f0x1236e_16 != v42) {
                        v36->f0x1236e_16 = v42;
                        v43 = v36->f0x12520_64;
                        if (v36->f0x123ee_16 == v42) {
                            v44 = v43 & 0xffffffffffefffff;
                        } else {
                            v44 = v43 | 0x100000;
                        }
                        v36->f0x12520_64 = v44;
                    }
                }
                if ((v38 & 8) != 0) {
                    v45 = v36->f0x12758_32;
                    if (v36->f0x12368_32 != v45) {
                        v36->f0x12368_32 = v45;
                        v46 = v36->f0x12520_64;
                        if (v36->f0x123e8_32 == v45) {
                            v47 = v46 & 0xfffffffffdffffff;
                        } else {
                            v47 = v46 | 0x2000000;
                        }
                        v36->f0x12520_64 = v47;
                    }
                }
                if ((v38 & 4) != 0) {
                    v48 = v36->f0x12754_16;
                    if (v36->f0x12378_16 != v48) {
                        v36->f0x12378_16 = v48;
                        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v36->f0x12748_64 = 0;
        if (v36->f0x12330_64 != 0) {
            v36->f0x12330_64 = 0;
            v49 = v36->f0x12520_64;
            v36->f0x12520_64 = v36->f0x123b0_64 == 0 ? v49 & 0xfffffff37f46ffff : v49 | 0x480b90000;
        }
        v50 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41de0));
        sub_14517acd0(((void *)(v50->f0xc68_64)), ((void *)(v50->f0xc70_64)), v36, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d42990 + v29))), *(uint8_t *)&g_148d41eac, a2);
        v51 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        *(uint32_u *)local_48 = v30;
        *(uint32_u *)&local_48[4] = 2;
        sub_144da1210(((struct s_14005d3e0_34 *)(v51)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
        v52 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
        sub_14248d000(v52, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v31, __noarg);
        if ((*(uint32_u *)v52->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v52) != 0) {
                v53 = (void *)v52->f0x12198_64;
                while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v53, 0, 1);
                }
                sub_140056cb0(v52, __noarg, __noarg);
            }
        }
    }
    v54 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v55 = (struct s_1435dc270_34 *)v54->f0x12748_64;
    if (v55 != NULL) {
        v56 = v55->f0xa_8;
        if ((v56 & 0xf) != 0) {
            if ((v56 & 1) != 0) {
                v57 = v54->f0x12750_8;
                if (v54->f0x1236c_8 != v57) {
                    v54->f0x1236c_8 = v57;
                    v58 = v54->f0x12520_64;
                    if (v54->f0x123ec_8 == v57) {
                        v59 = v58 & 0xfffffffffff7ffff;
                    } else {
                        v59 = v58 | 0x80000;
                    }
                    v54->f0x12520_64 = v59;
                }
            }
            if ((v56 & 2) != 0) {
                v60 = v54->f0x12752_16;
                if (v54->f0x1236e_16 != v60) {
                    v54->f0x1236e_16 = v60;
                    v61 = v54->f0x12520_64;
                    if (v54->f0x123ee_16 == v60) {
                        v62 = v61 & 0xffffffffffefffff;
                    } else {
                        v62 = v61 | 0x100000;
                    }
                    v54->f0x12520_64 = v62;
                }
            }
            if ((v56 & 8) != 0) {
                v63 = v54->f0x12758_32;
                if (v54->f0x12368_32 != v63) {
                    v54->f0x12368_32 = v63;
                    v64 = v54->f0x12520_64;
                    if (v54->f0x123e8_32 == v63) {
                        v65 = v64 & 0xfffffffffdffffff;
                    } else {
                        v65 = v64 | 0x2000000;
                    }
                    v54->f0x12520_64 = v65;
                }
            }
            if ((v56 & 4) != 0) {
                v66 = v54->f0x12754_16;
                if (v54->f0x12378_16 != v66) {
                    v54->f0x12378_16 = v66;
                    v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v54->f0x12748_64 = 0;
    if (v54->f0x12330_64 != 0) {
        v54->f0x12330_64 = 0;
        v67 = v54->f0x12520_64;
        if (v54->f0x123b0_64 == 0) {
            v68 = v67 & 0xfffffff37f46ffff;
        } else {
            v68 = v67 | 0x480b90000;
        }
        v54->f0x12520_64 = v68;
    }
    v69 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dd0));
    v70 = v3 << 3;
    v71 = a2 + 30;
    v72 = v71 << 4;
    sub_14517acd0(((void *)(v69->f0xc68_64)), ((void *)(v69->f0xc70_64)), v54, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d424e0 + v70))), *(uint8_t *)&g_148d41ea7, a2);
    v73 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    *(uint32_u *)local_48 = v71;
    *(uint32_u *)&local_48[4] = 1;
    sub_144da1210(((struct s_14005d3e0_34 *)(v73)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
    v74 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    sub_14248d000(v74, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v72, __noarg);
    if ((*(uint32_u *)v74->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v74) != 0) {
            v75 = (void *)v74->f0x12198_64;
            if ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                local_50 = (uint64_t)v75;
                for (;;) {
                    sub_140037a50(((void *)(local_50)), 0, 1);
                    if ((*(uint32_u *)local_50 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v74, 0, __noarg);
        }
    }
    v76 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v77 = (struct s_1435dc270_34 *)v76->f0x12748_64;
    if (v77 != NULL) {
        v78 = v77->f0xa_8;
        if ((v78 & 0xf) != 0) {
            if ((v78 & 1) != 0) {
                v79 = v76->f0x12750_8;
                if (v76->f0x1236c_8 != v79) {
                    v76->f0x1236c_8 = v79;
                    v80 = v76->f0x12520_64;
                    if (v76->f0x123ec_8 == v79) {
                        v81 = v80 & 0xfffffffffff7ffff;
                    } else {
                        v81 = v80 | 0x80000;
                    }
                    v76->f0x12520_64 = v81;
                }
            }
            if ((v78 & 2) != 0) {
                v82 = v76->f0x12752_16;
                if (v76->f0x1236e_16 != v82) {
                    v76->f0x1236e_16 = v82;
                    v83 = v76->f0x12520_64;
                    if (v76->f0x123ee_16 == v82) {
                        v84 = v83 & 0xffffffffffefffff;
                    } else {
                        v84 = v83 | 0x100000;
                    }
                    v76->f0x12520_64 = v84;
                }
            }
            if ((v78 & 8) != 0) {
                v85 = v76->f0x12758_32;
                if (v76->f0x12368_32 != v85) {
                    v76->f0x12368_32 = v85;
                    v86 = v76->f0x12520_64;
                    if (v76->f0x123e8_32 == v85) {
                        v87 = v86 & 0xfffffffffdffffff;
                    } else {
                        v87 = v86 | 0x2000000;
                    }
                    v76->f0x12520_64 = v87;
                }
            }
            if ((v78 & 4) != 0) {
                v88 = v76->f0x12754_16;
                if (v76->f0x12378_16 != v88) {
                    v76->f0x12378_16 = v88;
                    v76->f0x12522_8 = v76->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v76->f0x12748_64 = 0;
    if (v76->f0x12330_64 != 0) {
        v76->f0x12330_64 = 0;
        v89 = v76->f0x12520_64;
        v76->f0x12520_64 = v76->f0x123b0_64 == 0 ? v89 & 0xfffffff37f46ffff : v89 | 0x480b90000;
    }
    v90 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dd0));
    sub_14517acd0(((void *)(v90->f0xc68_64)), ((void *)(v90->f0xc70_64)), v76, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d425d0 + v70))), *(uint8_t *)&g_148d41ea8, a2);
    v91 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    *(uint32_u *)local_48 = v71;
    *(uint32_u *)&local_48[4] = 2;
    sub_144da1210(((struct s_14005d3e0_34 *)(v91)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
    v92 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    sub_14248d000(v92, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v72, __noarg);
    if ((*(uint32_u *)v92->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v92) != 0) {
            v93 = (void *)v92->f0x12198_64;
            while ((*(uint32_u *)v93 & 0xe000000) != 0x2000000) {
                sub_140037a50(v93, 0, 1);
            }
            sub_140056cb0(v92, __noarg, __noarg);
        }
    }
    v94 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v95 = (struct s_1435dc270_34 *)v94->f0x12748_64;
    if (v95 != NULL) {
        v96 = v95->f0xa_8;
        if ((v96 & 0xf) != 0) {
            if ((v96 & 1) != 0) {
                v97 = v94->f0x12750_8;
                if (v94->f0x1236c_8 != v97) {
                    v94->f0x1236c_8 = v97;
                    v98 = v94->f0x12520_64;
                    if (v94->f0x123ec_8 == v97) {
                        v99 = v98 & 0xfffffffffff7ffff;
                    } else {
                        v99 = v98 | 0x80000;
                    }
                    v94->f0x12520_64 = v99;
                }
            }
            if ((v96 & 2) != 0) {
                v100 = v94->f0x12752_16;
                if (v94->f0x1236e_16 != v100) {
                    v94->f0x1236e_16 = v100;
                    v101 = v94->f0x12520_64;
                    if (v94->f0x123ee_16 == v100) {
                        v102 = v101 & 0xffffffffffefffff;
                    } else {
                        v102 = v101 | 0x100000;
                    }
                    v94->f0x12520_64 = v102;
                }
            }
            if ((v96 & 8) != 0) {
                v103 = v94->f0x12758_32;
                if (v94->f0x12368_32 != v103) {
                    v94->f0x12368_32 = v103;
                    v104 = v94->f0x12520_64;
                    if (v94->f0x123e8_32 == v103) {
                        v105 = v104 & 0xfffffffffdffffff;
                    } else {
                        v105 = v104 | 0x2000000;
                    }
                    v94->f0x12520_64 = v105;
                }
            }
            if ((v96 & 4) != 0) {
                v106 = v94->f0x12754_16;
                if (v94->f0x12378_16 != v106) {
                    v94->f0x12378_16 = v106;
                    v94->f0x12522_8 = v94->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v94->f0x12748_64 = 0;
    v107 = a2 + 60;
    if (v94->f0x12330_64 != 0) {
        v94->f0x12330_64 = 0;
        v108 = v94->f0x12520_64;
        v94->f0x12520_64 = v94->f0x123b0_64 == 0 ? v108 & 0xfffffff37f46ffff : v108 | 0x480b90000;
    }
    v109 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dd8));
    v110 = v107 << 4;
    sub_14517acd0(((void *)(v109->f0xc68_64)), ((void *)(v109->f0xc70_64)), v94, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d426c0 + v70))), *(uint8_t *)&g_148d41ea9, a2);
    v111 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    *(uint32_u *)local_48 = v107;
    *(uint32_u *)&local_48[4] = 1;
    sub_144da1210(((struct s_14005d3e0_34 *)(v111)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
    v112 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    sub_14248d000(v112, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v110, __noarg);
    if ((*(uint32_u *)v112->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v112) != 0) {
            v113 = (void *)v112->f0x12198_64;
            if ((*(uint32_u *)v113 & 0xe000000) != 0x2000000) {
                local_50 = (uint64_t)v113;
                for (;;) {
                    sub_140037a50(((void *)(local_50)), 0, 1);
                    if ((*(uint32_u *)local_50 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v112, 0, __noarg);
        }
    }
    v114 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v115 = (struct s_1435dc270_34 *)v114->f0x12748_64;
    if (v115 != NULL) {
        v116 = v115->f0xa_8;
        if ((v116 & 0xf) != 0) {
            if ((v116 & 1) != 0) {
                v117 = v114->f0x12750_8;
                if (v114->f0x1236c_8 != v117) {
                    v114->f0x1236c_8 = v117;
                    v118 = v114->f0x12520_64;
                    if (v114->f0x123ec_8 == v117) {
                        v119 = v118 & 0xfffffffffff7ffff;
                    } else {
                        v119 = v118 | 0x80000;
                    }
                    v114->f0x12520_64 = v119;
                }
            }
            if ((v116 & 2) != 0) {
                v120 = v114->f0x12752_16;
                if (v114->f0x1236e_16 != v120) {
                    v114->f0x1236e_16 = v120;
                    v121 = v114->f0x12520_64;
                    if (v114->f0x123ee_16 == v120) {
                        v122 = v121 & 0xffffffffffefffff;
                    } else {
                        v122 = v121 | 0x100000;
                    }
                    v114->f0x12520_64 = v122;
                }
            }
            if ((v116 & 8) != 0) {
                v123 = v114->f0x12758_32;
                if (v114->f0x12368_32 != v123) {
                    v114->f0x12368_32 = v123;
                    v124 = v114->f0x12520_64;
                    if (v114->f0x123e8_32 == v123) {
                        v125 = v124 & 0xfffffffffdffffff;
                    } else {
                        v125 = v124 | 0x2000000;
                    }
                    v114->f0x12520_64 = v125;
                }
            }
            if ((v116 & 4) != 0) {
                v126 = v114->f0x12754_16;
                if (v114->f0x12378_16 != v126) {
                    v114->f0x12378_16 = v126;
                    v114->f0x12522_8 = v114->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v114->f0x12748_64 = 0;
    if (v114->f0x12330_64 != 0) {
        v114->f0x12330_64 = 0;
        v127 = v114->f0x12520_64;
        v114->f0x12520_64 = v114->f0x123b0_64 == 0 ? v127 & 0xfffffff37f46ffff : v127 | 0x480b90000;
    }
    v128 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148d41dd8));
    sub_14517acd0(((void *)(v128->f0xc68_64)), ((void *)(v128->f0xc70_64)), v114, ((struct s_140032520_35 *)(*(uint64_u *)(g_148d427b0 + v70))), *(uint8_t *)&g_148d41eaa, a2);
    v129 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    *(uint32_u *)local_48 = v107;
    *(uint32_u *)&local_48[4] = 2;
    sub_144da1210(((struct s_14005d3e0_34 *)(v129)), ((struct s_140121c70_1 *)(local_48)), 2, 0);
    v130 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    sub_14248d000(v130, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v110, __noarg);
    if ((*(uint32_u *)v130->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v130) != 0) {
            v131 = (void *)v130->f0x12198_64;
            while ((*(uint32_u *)v131 & 0xe000000) != 0x2000000) {
                sub_140037a50(v131, 0, 1);
            }
            sub_140056cb0(v130, __noarg, __noarg);
        }
    }
    v132 = ((struct s_140004430_0 *)(*(ptr_u *)a1));
    v133 = (struct s_1435dc270_34 *)v132->f0x12748_64;
    if (v133 != NULL) {
        v134 = v133->f0xa_8;
        if ((v134 & 0xf) != 0) {
            if ((v134 & 1) != 0) {
                v135 = v132->f0x12750_8;
                if (v132->f0x1236c_8 != v135) {
                    v132->f0x1236c_8 = v135;
                    v136 = v132->f0x12520_64;
                    if (v132->f0x123ec_8 == v135) {
                        v137 = v136 & 0xfffffffffff7ffff;
                    } else {
                        v137 = v136 | 0x80000;
                    }
                    v132->f0x12520_64 = v137;
                }
            }
            if ((v134 & 2) != 0) {
                v138 = v132->f0x12752_16;
                if (v132->f0x1236e_16 != v138) {
                    v132->f0x1236e_16 = v138;
                    v139 = v132->f0x12520_64;
                    if (v132->f0x123ee_16 == v138) {
                        v140 = v139 & 0xffffffffffefffff;
                    } else {
                        v140 = v139 | 0x100000;
                    }
                    v132->f0x12520_64 = v140;
                }
            }
            if ((v134 & 8) != 0) {
                v141 = v132->f0x12758_32;
                if (v132->f0x12368_32 != v141) {
                    v132->f0x12368_32 = v141;
                    v142 = v132->f0x12520_64;
                    if (v132->f0x123e8_32 == v141) {
                        v143 = v142 & 0xfffffffffdffffff;
                    } else {
                        v143 = v142 | 0x2000000;
                    }
                    v132->f0x12520_64 = v143;
                }
            }
            if ((v134 & 4) != 0) {
                v144 = v132->f0x12754_16;
                if (v132->f0x12378_16 != v144) {
                    v132->f0x12378_16 = v144;
                    v132->f0x12522_8 = v132->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v132->f0x12748_64 = 0;
    if (v132->f0x12330_64 != 0) {
        v132->f0x12330_64 = 0;
        v145 = v132->f0x12520_64;
        v132->f0x12520_64 = v132->f0x123b0_64 != 0 ? v145 | 0x480b90000 : v145 & 0xfffffff37f46ffff;
    }
    return;
}
