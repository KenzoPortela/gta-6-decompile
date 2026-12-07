#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fe0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/script/script_140c99d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140febd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec520.h"
#include "americas/src/sub_story/game/audio/audio_1411a7bd0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/renderer/renderer_142617ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_142618000.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ead60.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428fe0d0(void)
{
    struct s_1428fe0d0_35 *v1;
    struct s_1428fe0d0_36 *v2;
    uint32_t v3, v4, v6, v7, v34;
    struct s_1428fe0d0_38 *v5;
    struct s_1428fe0d0_40 *v8;
    struct s_1428fe0d0_41 *v9;
    uint16_t v10, v16, v17, v39, v45, v46;
    uint64_t v11, v12, v13, v18, v20, v23, v25, v32, v35, v40, v41, v42, v47, v49, v52, v54, v61;
    struct s_1428fe0d0_43 *v14;
    struct s_1428fe0d0_44 *v15;
    struct s_1428fe0d0_45 *v19;
    struct s_1428fe0d0_46 *v21, *v22, *v50, *v51;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v53, *v55, *v56, *v57, *v58, *v59, *v60,
        *v62, *v63;
    struct s_1428fe0d0_47 *v37;
    struct s_1428fe0d0_48 *v38;
    struct s_1428fe0d0_50 *v43;
    struct s_1428fe0d0_51 *v44;
    struct s_1428fe0d0_52 *v48;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_1428fe0d0_36 *)sub_1425f4610(0);
    v3 = (uint32_t)*(uint16_u *)(v2->f0x8_64 + 56) >> ((v2->f0x12_8 >> 1) & 0xf);
    v4 = v3 + (v3 == 0);
    v5 = (struct s_1428fe0d0_38 *)sub_1425f4610(0);
    v6 = (uint32_t)*(uint16_u *)(v5->f0x8_64 + 58) >> ((v5->f0x12_8 >> 1) & 0xf);
    v7 = v6 + (v6 == 0);
    if (*(uint8_t *)&g_147b97b48 != 1) {
        return;
    }
    if ((uint8_t)sub_140fec520() == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_147b97bd0;
    v9 = (struct s_1428fe0d0_41 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_38[4] = v8->f0x1c_16;
        *(uint32_u *)local_38 = v8->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v9, local_38, 259);
        v9 = *(ptr_u *)(*(uint64_u *)&g_147b97bd0 + 8);
    }
    v10 = *(uint16_u *)&g_147b97b6e;
    if (v10 != 0) {
        v11 = v9->f0x28_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v1 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v1, v10, 0);
            *(uint16_u *)((void *)v1 + (v12 << 1) + 0x6200) = 0;
        }
    }
    v14 = *(ptr_u *)&g_147b97ba8;
    local_3c = v14->f0x16_16;
    local_40 = v14->f0x12_32;
    v15 = (struct s_1428fe0d0_44 *)v14->f0x8_64;
    if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v16 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v16;
        sub_144dbce00(v1, 1, v15, local_38, 261);
        v14 = *(ptr_u *)&g_147b97ba8;
    }
    v17 = *(uint16_u *)&g_147b97b7a;
    if (v17 != 0) {
        v18 = (uint64_t)v1 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v14) {
            *(ptr_u *)v18 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = *(ptr_u *)&g_147b97b50;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v20 + 240;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 245) << 3));
    v22 = (struct s_1428fe0d0_46 *)v1->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v21;
        v1->f0x20_64 = v1->f0x20_64 | v23;
    }
    v1->f0x121a4_8 = 1;
    v34 = (v4 + 7) >> 3;
    v35 = (v7 + 7) >> 3;
    sub_140056a20(v1, v34, v35, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v36 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v36 & 0xe000000) != 0x2000000) {
                sub_140037a50(v36, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v37 = *(ptr_u *)&g_147b97bb0;
    v38 = (struct s_1428fe0d0_48 *)v37->f0x8_64;
    if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_38[4] = v37->f0x1c_16;
        *(uint32_u *)local_38 = v37->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v38, local_38, 259);
        v38 = *(ptr_u *)(*(uint64_u *)&g_147b97bb0 + 8);
    }
    v39 = *(uint16_u *)&g_147b97b6c;
    if (v39 != 0) {
        v40 = v38->f0x28_64;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v1 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v40) {
            *(uint64_u *)v42 = v40;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v1, v39, 0);
            *(uint16_u *)((void *)v1 + (v41 << 1) + 0x6200) = 0;
        }
    }
    v43 = *(ptr_u *)&g_147b97bb8;
    local_3c = v43->f0x16_16;
    local_40 = v43->f0x12_32;
    v44 = (struct s_1428fe0d0_51 *)v43->f0x8_64;
    if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v45 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v45;
        sub_144dbce00(v1, 1, v44, local_38, 261);
        v43 = *(ptr_u *)&g_147b97bb8;
    }
    v46 = *(uint16_u *)&g_147b97b7a;
    if (v46 != 0) {
        v47 = (uint64_t)v1 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != (uint64_t)v43) {
            *(ptr_u *)v47 = v43;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = *(ptr_u *)&g_147b97b50;
    v49 = v48->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v49 + 264;
    v50 = *(ptr_u *)(v48->f0xc60_64 + ((uint64_t)*(uint8_t *)(v49 + 269) << 3));
    v51 = (struct s_1428fe0d0_46 *)v1->f0x10_64;
    if (v51 != v50) {
        if (v50 == NULL || v51 == NULL) {
            v52 = 0x700002f0ff;
        } else {
            v53 = (void *)v51->f0xe8_64;
            if (v53 == NULL) {
                v54 = 4113;
            } else {
                v55 = (void *)v50->f0xe8_64;
                if (v55 == NULL) {
                    v54 = 4113;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v54 = 4113;
                } else if (v50->f0x108_8 != v51->f0x108_8) {
                    v54 = 4113;
                } else {
                    v54 = 0;
                }
            }
            v56 = (void *)v51->f0xf0_64;
            if (v56 == NULL) {
                v54 = v54 | 0x2022;
            } else {
                v57 = (void *)v50->f0xf0_64;
                if (v57 == NULL) {
                    v54 = v54 | 0x2022;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v57) {
                    v54 = v54 | 0x2022;
                } else if (v50->f0x109_8 != v51->f0x109_8) {
                    v54 = v54 | 0x2022;
                }
            }
            v58 = (void *)v51->f0xf8_64;
            if (v58 == NULL) {
                v54 = v54 | 0x4044;
            } else {
                v59 = (void *)v50->f0xf8_64;
                if (v59 == NULL) {
                    v54 = v54 | 0x4044;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v59) {
                    v54 = v54 | 0x4044;
                } else if (v50->f0x10a_8 != v51->f0x10a_8) {
                    v54 = v54 | 0x4044;
                }
            }
            v60 = (void *)v51->f0x100_64;
            if (v60 == NULL) {
                v61 = v54 | 0x8088;
                v52 = v61 | 0x20000;
            } else {
                v62 = (void *)v50->f0x100_64;
                if (v62 == NULL) {
                    v54 = v54 | 0x8088;
                } else if (*(uint64_u *)v60 != *(uint64_u *)v62) {
                    v54 = v54 | 0x8088;
                } else if (v50->f0x10b_8 != v51->f0x10b_8) {
                    v54 = v54 | 0x8088;
                }
                v52 = v54 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v50;
        v1->f0x20_64 = v1->f0x20_64 | v52;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, v34, v35, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v63 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v63 & 0xe000000) != 0x2000000) {
        sub_140037a50(v63, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_1428fe780(uint32_t a1, struct s_1428fe780_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1428fe780_35 *v1;
    struct s_1428fe780_36 *v2;
    uint32_t v3, v8, v10, v29;
    int32_t v4, v11;
    struct s_1428fe780_38 *v5;
    float v6, v12;
    struct s_1428fe780_40 *v7;
    uint8_t v9, v13, v56;
    struct s_1428fe780_41 *v14;
    struct s_1428fe780_42 *v15;
    struct s_1428fe780_43 *v16;
    struct s_1428fe780_44 *v17;
    struct s_1428fe780_45 *v18;
    struct s_1428fe780_46 *v19;
    uint16_t v20, v26, v33, v35, v37, v40, v46, v49, v53, v54, v66, v69;
    uint64_t v21, v22, v27, v28, v32, v34, v36, v38, v39, v41, v42, v45, v47, v48, v50, v55, v58, v61,
        v65, v67, v68, v70, v72, v73, v74, v77, v79, v86;
    struct s_1428fe780_48 *v23;
    struct s_1428fe780_49 *v24;
    struct s_1428fe780_50 *v25;
    struct s_1428fe780_53 *v30;
    struct s_1428fe780_54 *v31;
    struct s_1428fe780_57 *v43;
    struct s_1428fe780_58 *v44;
    struct s_1428fe780_59 *v51;
    struct s_1428fe780_60 *v52;
    struct s_1428fe780_61 *v57;
    void *v59, *v62, *v71, *v78, *v80, *v81, *v82, *v83, *v84, *v85, *v87, *v88;
    struct s_1428fe780_64 *v60;
    struct s_1428fe780_62 *v63;
    struct s_1428fe780_63 *v64;
    struct s_1428fe780_65 *v75, *v76;
    uint8_t local_e1;
    uint8_t local_e0[28];
    uint8_t local_c0[32];
    uint8_t local_80[60];

    local_e1 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_1428fe780_36 *)sub_1425f4610(0);
    v3 = (uint32_t)*(uint16_u *)(v2->f0x8_64 + 56) >> ((v2->f0x12_8 >> 1) & 0xf);
    v4 = v3 + (v3 == 0);
    v5 = (struct s_1428fe780_38 *)sub_1425f4610(0);
    v6 = (float)v4;
    v7 = *(ptr_u *)&g_149e24e70;
    v8 = *(uint16_u *)(v5->f0x8_64 + 58);
    v9 = v5->f0x12_8 >> 1;
    *(uint32_u *)&local_e0[20] = 0x3dcccccd;
    v10 = v8 >> (v9 & 0xf);
    v11 = v10 + (v10 == 0);
    v12 = (float)v11;
    *(uint32_u *)&local_e0[24] = *(uint8_t *)&g_147b97b7e;
    *(float_u *)local_e0 = v6;
    *(float_u *)&local_e0[4] = v12;
    *(float_u *)&local_e0[8] = 1.0f / v6;
    *(float_u *)&local_e0[12] = 1.0f / v12;
    *(uint32_u *)&local_e0[16] = a3;
    if ((uint8_t)sub_140006170(v7->f0x1b8_32) == 0) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_1428ead60(v7, v1);
    }
    if ((uint16_t)(*(uint16_u *)&g_147b97b1a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_c0 = 0xffffffff;
        *(uint16_u *)&local_c0[4] = 0xffff;
        sub_144dbce00(v1, 0, &g_147b97b08, local_c0, 281);
    }
    v1->f0x121a4_8 = 1;
    *(uint32_u *)local_c0 = 1;
    *(ptr_u *)&local_c0[8] = local_e0;
    *(uint32_u *)local_80 = 0;
    *(ptr_u *)&local_80[8] = (void *)&g_147b97b08;
    *(uint64_u *)&local_c0[16] = 32;
    *(uint64_u *)&local_80[16] = 0;
    *(uint128_u *)&local_80[32] = 0;
    *(uint128_u *)&local_80[44] = 0;
    *(uint64_u *)&local_c0[24] = 0;
    *(uint64_u *)&local_80[24] = 0xffffffffffffffff;
    sub_1452dd400(v1, local_80, local_c0);
    if ((uint16_t)(*(uint16_u *)&g_147b97b1a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_c0 = 0xffffffff;
        *(uint16_u *)&local_c0[4] = 0xffff;
        sub_144dbce00(v1, 0, &g_147b97b08, local_c0, 263);
    }
    v14 = (struct s_1428fe780_41 *)sub_1450cca60();
    if (v14 != NULL) {
        if ((uint16_t)((uint32_t)v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            sub_144dbce00(v1, 0, v14, local_c0, 259);
        }
    }
    v15 = *(ptr_u *)&g_149188b60;
    if (v15 != NULL) {
        v16 = (struct s_1428fe780_43 *)v15->f0x8_64;
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c0[4] = v15->f0x1c_16;
            *(uint32_u *)local_c0 = v15->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v16, local_c0, 259);
        }
    }
    v17 = (struct s_1428fe780_44 *)sub_1452b8c10();
    if (v17 != NULL) {
        v18 = (struct s_1428fe780_45 *)v17->f0x8_64;
        if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c0[4] = v17->f0x1c_16;
            *(uint32_u *)local_c0 = v17->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v18, local_c0, 259);
        }
    }
    v19 = (struct s_1428fe780_46 *)sub_1452b8c10();
    v20 = *(uint16_u *)&g_147b97b5c;
    if (v20 != 0) {
        v7 = (struct s_1428fe780_40 *)(uint64_t)((uint32_t)v20 >> 2);
        v21 = *(uint64_u *)(v19->f0x8_64 + 40);
        v22 = (uint64_t)v1 + ((uint64_t)v7 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v1, v20, 0);
            *(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 0x6200) = 0;
        }
    }
    v23 = (struct s_1428fe780_48 *)sub_144e6b070();
    if (v23 != NULL) {
        v24 = (struct s_1428fe780_49 *)v23->f0x8_64;
        if ((uint16_t)((uint32_t)v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c0[4] = v23->f0x1c_16;
            *(uint32_u *)local_c0 = v23->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v24, local_c0, 259);
        }
    }
    v25 = (struct s_1428fe780_50 *)sub_144e6b070();
    v26 = *(uint16_u *)&g_147b97b60;
    if (v26 != 0) {
        v7 = (struct s_1428fe780_40 *)(uint64_t)((uint32_t)v26 >> 2);
        v27 = *(uint64_u *)(v25->f0x8_64 + 40);
        v28 = (uint64_t)v1 + ((uint64_t)v7 << 3) + 64;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v1, v26, 0);
            *(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 0x6200) = 0;
        }
    }
    if (a3 == 0) {
        v29 = 1 - a1;
        v30 = (struct s_1428fe780_53 *)sub_1425f4620(v29);
        if (v30 != NULL) {
            v31 = (struct s_1428fe780_54 *)v30->f0x8_64;
            if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c0[4] = v30->f0x16_16;
                *(uint32_u *)local_c0 = v30->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v31, local_c0, 259);
            }
        }
        v32 = sub_1425f4620(v29);
        v33 = *(uint16_u *)&g_147b97b5e;
        if (v33 == 0) goto L_b35;
        v34 = v33;
    } else {
        v35 = *(uint16_u *)&g_147b97b5e;
        if (v35 == 0) goto L_b35;
        v34 = v35;
        v32 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v7 = (struct s_1428fe780_40 *)(uint64_t)((uint32_t)v34 >> 2);
    v36 = (uint64_t)v1 + ((uint64_t)v7 << 3) + 64;
    if (*(uint64_u *)v36 != v32) {
        *(uint64_u *)v36 = v32;
        v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
        sub_144d9dcb0(v1, v34, 0);
        *(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 0x6200) = 0;
    }
L_b35:
    v37 = *(uint16_u *)&g_147b97b64;
    if (v37 != 0) {
        v7 = (struct s_1428fe780_40 *)(uint64_t)((uint32_t)v37 >> 2);
        v38 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v39 = (uint64_t)v1 + ((uint64_t)v7 << 3) + 64;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 0x6200) = 0;
        }
    }
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_c0 = 0xffffffff;
        *(uint16_u *)&local_c0[4] = 0xffff;
        sub_144dbce00(v1, 1, a2, local_c0, 259);
    }
    v40 = *(uint16_u *)&g_147b97b66;
    if (v40 != 0) {
        v41 = a2->f0x28_64;
        v7 = (struct s_1428fe780_40 *)(uint64_t)((uint32_t)v40 >> 2);
        v42 = (uint64_t)v1 + ((uint64_t)v7 << 3) + 64;
        if (*(uint64_u *)v42 != v41) {
            *(uint64_u *)v42 = v41;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v1, v40, 0);
            *(uint16_u *)((void *)v1 + ((uint64_t)v7 << 1) + 0x6200) = 0;
        }
    }
    v43 = (struct s_1428fe780_57 *)sub_142617ff0(a1);
    if (v43 != NULL) {
        v44 = (struct s_1428fe780_58 *)v43->f0x8_64;
        if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c0[4] = v43->f0x16_16;
            *(uint32_u *)local_c0 = v43->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v44, local_c0, 261);
        }
    }
    v45 = sub_142617ff0(a1);
    v46 = *(uint16_u *)&g_147b97b70;
    if (v46 != 0) {
        v47 = (uint64_t)v1 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v45) {
            *(uint64_u *)v47 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v48 = sub_142617ff0(a1);
    v49 = *(uint16_u *)&g_147b97b72;
    if (v49 != 0) {
        v50 = (uint64_t)v1 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v50 != v48) {
            *(uint64_u *)v50 = v48;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
        }
    }
    if (*(uint8_t *)&g_147b97b48 == 1) {
        if ((uint8_t)sub_140fec520() != 0) {
            v51 = *(ptr_u *)&g_147b97bc8;
            *(uint16_u *)&local_80[4] = v51->f0x16_16;
            *(uint32_u *)local_80 = v51->f0x12_32;
            v52 = (struct s_1428fe780_60 *)v51->f0x8_64;
            if (v52 != NULL && (uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                v53 = *(uint16_u *)&local_80[4];
                *(uint32_u *)local_c0 = *(uint32_u *)local_80;
                *(uint16_u *)&local_c0[4] = v53;
                sub_144dbce00(v1, 1, v52, local_c0, 261);
                v51 = *(ptr_u *)&g_147b97bc8;
            }
            v54 = *(uint16_u *)&g_147b97b7c;
            if (v54 != 0) {
                v55 = (uint64_t)v1 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v55 != (uint64_t)v51) {
                    *(ptr_u *)v55 = v51;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
                }
            }
            if (local_e1 != 0) {
                v56 = 1;
                goto L_b65;
            }
            v57 = *(ptr_u *)&g_147b97b50;
            v58 = ((*(uint32_u *)(v57->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) + ((uint64_t)v13 << 2) + 3;
            v59 = (void *)v57->f0xc70_64;
            v60 = v59 + v58 * 24;
            goto L_b80;
        }
    }
    if (local_e1 == 0) {
        v57 = *(ptr_u *)&g_147b97b50;
        v61 = ((*(uint32_u *)(v57->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff) + ((uint64_t)v13 << 2) + 2;
        v62 = (void *)v57->f0xc70_64;
        v60 = v62 + v61 * 24;
        goto L_b80;
    }
    v56 = 0;
L_b65:
    v63 = (struct s_1428fe780_62 *)sub_142618000();
    if (v63 != NULL) {
        v64 = (struct s_1428fe780_63 *)v63->f0x8_64;
        if ((uint16_t)((uint32_t)v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c0[4] = v63->f0x16_16;
            *(uint32_u *)local_c0 = v63->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v64, local_c0, 261);
        }
    }
    v65 = sub_142618000();
    v66 = *(uint16_u *)&g_147b97b74;
    if (v66 != 0) {
        v67 = (uint64_t)v1 + ((uint64_t)((uint32_t)v66 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v67 != v65) {
            *(uint64_u *)v67 = v65;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v66 & 3));
        }
    }
    v68 = sub_142618000();
    v69 = *(uint16_u *)&g_147b97b76;
    if (v69 != 0) {
        v70 = (uint64_t)v1 + ((uint64_t)((uint32_t)v69 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v70 != v68) {
            *(uint64_u *)v70 = v68;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v69 & 3));
        }
    }
    v57 = *(ptr_u *)&g_147b97b50;
    v71 = (void *)v57->f0xc70_64;
    v72 = (*(uint32_u *)(v57->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b97b58 << 2)) >> 15) & 0x1ff;
    v73 = v13;
    if (v56 == 0) {
        v74 = v72 + (v73 << 2) + 4;
    } else {
        v74 = v72 + (v73 << 2) + 5;
    }
    v60 = v71 + v74 * 24;
L_b80:
    v1->f0x12298_64 = (uint64_t)v60;
    v75 = (struct s_1428fe780_65 *)v1->f0x10_64;
    v76 = *(ptr_u *)(v57->f0xc60_64 + ((uint64_t)v60->f0x5_8 << 3));
    if (v75 != v76) {
        if (v76 == NULL || v75 == NULL) {
            v77 = 0x700002f0ff;
        } else {
            v78 = (void *)v75->f0xe8_64;
            if (v78 == NULL) {
                v79 = 4113;
            } else {
                v80 = (void *)v76->f0xe8_64;
                if (v80 == NULL) {
                    v79 = 4113;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                    v79 = 4113;
                } else if (v76->f0x108_8 != v75->f0x108_8) {
                    v79 = 4113;
                } else {
                    v79 = 0;
                }
            }
            v81 = (void *)v75->f0xf0_64;
            if (v81 == NULL) {
                v79 = v79 | 0x2022;
            } else {
                v82 = (void *)v76->f0xf0_64;
                if (v82 == NULL) {
                    v79 = v79 | 0x2022;
                } else if (*(uint64_u *)v81 != *(uint64_u *)v82) {
                    v79 = v79 | 0x2022;
                } else if (v76->f0x109_8 != v75->f0x109_8) {
                    v79 = v79 | 0x2022;
                }
            }
            v83 = (void *)v75->f0xf8_64;
            if (v83 == NULL) {
                v79 = v79 | 0x4044;
            } else {
                v84 = (void *)v76->f0xf8_64;
                if (v84 == NULL) {
                    v79 = v79 | 0x4044;
                } else if (*(uint64_u *)v83 != *(uint64_u *)v84) {
                    v79 = v79 | 0x4044;
                } else if (v76->f0x10a_8 != v75->f0x10a_8) {
                    v79 = v79 | 0x4044;
                }
            }
            v85 = (void *)v75->f0x100_64;
            if (v85 == NULL) {
                v86 = v79 | 0x8088;
                v77 = v86 | 0x20000;
            } else {
                v87 = (void *)v76->f0x100_64;
                if (v87 == NULL) {
                    v79 = v79 | 0x8088;
                } else if (*(uint64_u *)v85 != *(uint64_u *)v87) {
                    v79 = v79 | 0x8088;
                } else if (v76->f0x10b_8 != v75->f0x10b_8) {
                    v79 = v79 | 0x8088;
                }
                v77 = v79 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v76;
        v1->f0x20_64 = v1->f0x20_64 | v77;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (uint32_t)(v4 + 7) >> 3, (uint32_t)(v11 + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        sub_1428fe0d0();
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_1428fe0d0();
        return;
    }
    v88 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v88 & 0xe000000) != 0x2000000) {
        sub_140037a50(v88, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_1428fe0d0();
    return;
}
