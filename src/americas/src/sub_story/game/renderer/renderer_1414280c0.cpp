#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bda0.h"
#include "americas/src/sub_story/game/camera/camera_14049be10.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/network/network_14200d850.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_143283fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143564950.h"
#include "americas/src/sub_story/game/renderer/renderer_143564a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eab9c0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_1414280c0(void)
{
    struct s_1414280c0_35 *v1;
    struct s_1414280c0_36 *v2;
    struct s_1414280c0_37 *v3;
    uint16_t v4;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_10[6];

    if (*(uint32_u *)&g_148769dc4 == 0) {
        return;
    }
    sub_141428510(0);
    if (*(uint8_t *)&g_148d59c29 == 1) {
        if ((*(uint8_t *)&g_148d7aae0 & 1) != 0) {
            if ((uint8_t)sub_14049be10() != 0) {
                sub_141428510(1);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141429220();
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f28));
    local_14 = v2->f0x1c_16;
    local_18 = v2->f0x18_32;
    v3 = (struct s_1414280c0_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_14;
        *(uint32_u *)local_10 = local_18;
        *(uint16_u *)&local_10[4] = v4;
        sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_10)), 261);
    }
    sub_14142a430(0);
    if (*(uint8_t *)&g_148d59c29 == 1 && (*(uint8_t *)&g_148d7aae0 & 1) != 0) {
        sub_14142a430(1);
    }
    sub_1414281e0(); return;
}

void sub_1414281e0(void)
{
    struct s_1414281e0_35 *v1;
    uint64_t v2, v6, v7, v8, v10, v11, v13, v16, v18, v25;
    struct s_1414281e0_36 *v3;
    struct s_1414281e0_37 *v4;
    uint16_t v5, v9;
    struct s_1414281e0_39 *v12;
    struct s_1414281e0_40 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v35;
    struct s_1414281e0_41 *v27;
    struct s_1414281e0_42 *v28;
    uint32_t v29, v31, v33, v34;
    uint8_t v30, v32;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = *(uint32_u *)&g_148d42238;
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420c0 + (v2 << 3))));
    if (v3 != NULL) {
        v4 = (struct s_1414281e0_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x16_16;
            *(uint32_u *)local_20 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v4, ((struct s_140037f30_1 *)(local_20)), 259);
            v2 = *(uint32_u *)&g_148d42238;
        }
    }
    v5 = *(uint16_u *)&g_148d41e0a;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = *(uint64_u *)(*(uint64_u *)(g_148d42120 + (v2 << 3)) + 40);
        v8 = (uint64_t)v1 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v1, v5, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    v9 = *(uint16_u *)&g_148d41e9c;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_148d41f30;
        v11 = (uint64_t)v1 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41dc0));
    v13 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea2 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v13 + 168;
    v14 = ((struct s_140004430_0 *)(*(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 173) << 3))));
    v15 = (struct s_1414281e0_40 *)v1->f0x10_64;
    if (v15 != v14) {
        if (v14 == NULL || v15 == NULL) {
            v16 = 0x700002f0ff;
        } else {
            v17 = (void *)v15->f0xe8_64;
            if (v17 == NULL) {
                v18 = 4113;
            } else {
                v19 = (void *)v14->f0xe8_64;
                if (v19 == NULL) {
                    v18 = 4113;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v18 = 4113;
                } else if (v14->f0x108_8 != v15->f0x108_8) {
                    v18 = 4113;
                } else {
                    v18 = 0;
                }
            }
            v20 = (void *)v15->f0xf0_64;
            if (v20 == NULL) {
                v18 = v18 | 0x2022;
            } else {
                v21 = (void *)v14->f0xf0_64;
                if (v21 == NULL) {
                    v18 = v18 | 0x2022;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v18 = v18 | 0x2022;
                } else if (v14->f0x109_8 != v15->f0x109_8) {
                    v18 = v18 | 0x2022;
                }
            }
            v22 = (void *)v15->f0xf8_64;
            if (v22 == NULL) {
                v18 = v18 | 0x4044;
            } else {
                v23 = (void *)v14->f0xf8_64;
                if (v23 == NULL) {
                    v18 = v18 | 0x4044;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v18 = v18 | 0x4044;
                } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                    v18 = v18 | 0x4044;
                }
            }
            v24 = (void *)v15->f0x100_64;
            if (v24 == NULL) {
                v25 = v18 | 0x8088;
                v16 = v25 | 0x20000;
            } else {
                v26 = (void *)v14->f0x100_64;
                if (v26 == NULL) {
                    v18 = v18 | 0x8088;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v18 = v18 | 0x8088;
                } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                    v18 = v18 | 0x8088;
                }
                v16 = v18 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v14;
        v1->f0x20_64 = v1->f0x20_64 | v16;
    }
    v27 = ((struct s_1414281e0_41 *)(*(ptr_u *)&g_148d41f28));
    v28 = (struct s_1414281e0_42 *)v27->f0x8_64;
    v29 = v28->f0x3a_16;
    v30 = v27->f0x12_8 >> 1;
    v31 = v28->f0x38_16;
    v1->f0x121a4_8 = 1;
    v32 = v30 & 0xf;
    v33 = lshr32(v29, v32);
    v34 = lshr32(v31, v32);
    sub_140056a20(v1, (v34 + 7 + (v34 == 0)) >> 3, (v33 + 7 + (v33 == 0)) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v35 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
        sub_140037a50(v35, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_141428510(uint64_t a1)
{
    struct s_141428510_35 *v1;
    bool v2, v22, v75;
    uint64_t v3, v5, v6, v7, v15, v16, v21, v26, v29, v32, v35, v38, v40, v41, v42, v46, v47, v48, v50,
        v51, v67, v68, v70, v71, v73, v81, v84, v86, v93, v97, v100, v102, v109, v113;
    void *v4, *v85, *v87, *v88, *v89, *v90, *v91, *v92, *v94, *v95, *v101, *v103, *v104, *v105, *v106,
        *v107, *v108, *v110, *v111;
    struct s_141428510_36 *v8;
    struct s_141428510_37 *v9;
    struct s_141428510_38 *v10;
    struct s_141428510_39 *v11;
    struct s_141428510_40 *v12;
    struct s_141428510_41 *v13;
    uint16_t v14, v18, v25, v28, v31, v34, v37, v39, v45, v57, v58, v66, v69, v79;
    struct s_141428510_44 *v17;
    uint8_t v19, v20, v49, v54, v59, v72;
    struct s_141428510_45 *v23;
    struct s_141428510_46 *v24;
    struct s_141428510_47 *v27;
    struct s_141428510_48 *v30;
    struct s_141428510_49 *v33;
    struct s_141428510_50 *v36;
    struct s_141428510_51 *v43;
    struct s_141428510_52 *v44;
    uint32_t v52, v53, v60, v61, v76;
    struct s_141428510_54 *v55;
    struct s_141428510_55 *v56;
    struct s_141428510_56 *v62;
    struct s_141428510_57 *v63;
    struct s_141428510_58 *v64;
    struct s_141428510_59 *v65;
    struct s_141428510_61 *v74;
    int32_t v77;
    struct s_141428510_62 *v78, *v112;
    struct s_141428510_63 *v80;
    struct s_141428510_64 *v82, *v83, *v98, *v99;
    struct s_141428510_65 *v96;
    uint8_t local_59;
    uint8_t local_58[14];
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (uint8_t)a1 == 0;
    if (v2) {
        v3 = *(uint32_u *)&g_148d42238;
        v4 = ((char *)((void *)g_148d420b0)) + (v3 << 3);
    } else {
        v4 = (void *)&g_148d420d0;
        v3 = *(uint32_u *)&g_148d42238;
    }
    v5 = *(uint64_u *)v4;
    local_59 = a1;
    v6 = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | 1;
    v7 = v3 << 3;
    v8 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v7)));
    local_48 = v5;
    v9 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2 ? (uint64_t)&g_148d41ff8 : (uint64_t)&g_148d42078)));
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2 ? v7 + (uint64_t)g_148d420c0 : (uint64_t)&g_148d420d8)));
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2 ? v7 + (uint64_t)g_148d420a0 : (uint64_t)&g_148d42088)));
    v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2 ? (uint64_t)&g_148d42168 : (uint64_t)&g_148d42178)));
    v13 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2 ? (uint64_t)&g_148d42148 : (uint64_t)&g_148d42158)));
    sub_144fc6a50(v1, 1, &local_48, 1);
    sub_144fc69b0(v1, 0, 1, 0);
    v1->f0x1237c_8 = 1;
    v1->f0x12522_8 = v1->f0x12522_8 | 0x40;
    v1->f0x121a4_8 = 1;
    sub_1450a5e80(v1, 1, 0, 0, 255);
    v1->f0x1237c_8 = 0;
    sub_141034920();
    sub_145338c90();
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v1, 0, ((struct s_140032520_39 *)(&g_148d42258)), ((struct s_140037f30_1 *)(local_58)), 263);
    }
    sub_14049bda0((__clobbered_rcx & 0xffffffffffffff00) | 1);
    v14 = *(uint16_u *)&g_148d41df8;
    if (v14 != 0) {
        v6 = (uint32_t)v14 >> 2;
        v15 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v16 = (uint64_t)v1 + (v6 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v1, v14, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    if (v12 != NULL) {
        v17 = (struct s_141428510_44 *)v12->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v12->f0x16_16;
            *(uint32_u *)local_58 = v12->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v17, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v18 = *(uint16_u *)&g_148d41e6e;
    v19 = local_59;
    v20 = v19;
    if (v18 != 0) {
        v21 = (uint64_t)v1 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v12) {
            *(ptr_u *)v21 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v22 = v19 != 0;
    if (!v22) {
        v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        if (v23 != NULL) {
            v24 = (struct s_141428510_46 *)v23->f0x8_64;
            if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v23->f0x16_16;
                *(uint32_u *)local_58 = v23->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v24, ((struct s_140037f30_1 *)(local_58)), 261);
                v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
            }
        }
        v25 = *(uint16_u *)&g_148d41e72;
        if (v25 != 0) {
            v26 = (uint64_t)v1 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v26 != (uint64_t)v23) {
                *(ptr_u *)v26 = v23;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
            }
        }
    }
    if (v13 != NULL) {
        v27 = (struct s_141428510_47 *)v13->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v13->f0x16_16;
            *(uint32_u *)local_58 = v13->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v27, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v28 = *(uint16_u *)&g_148d41e6a;
    if (v28 != 0) {
        v29 = (uint64_t)v1 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != (uint64_t)v13) {
            *(ptr_u *)v29 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    if (v10 != NULL) {
        v30 = (struct s_141428510_48 *)v10->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v10->f0x16_16;
            *(uint32_u *)local_58 = v10->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v30, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v31 = *(uint16_u *)&g_148d41e6c;
    if (v31 != 0) {
        v32 = (uint64_t)v1 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != (uint64_t)v10) {
            *(ptr_u *)v32 = v10;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    if (v9 != NULL) {
        v33 = (struct s_141428510_49 *)v9->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v9->f0x16_16;
            *(uint32_u *)local_58 = v9->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v33, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v34 = *(uint16_u *)&g_148d41e84;
    if (v34 != 0) {
        v35 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)v9) {
            *(ptr_u *)v35 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    if (v11 != NULL) {
        v36 = (struct s_141428510_50 *)v11->f0x8_64;
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_58[4] = v11->f0x16_16;
            *(uint32_u *)local_58 = v11->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v36, ((struct s_140037f30_1 *)(local_58)), 261);
        }
    }
    v37 = *(uint16_u *)&g_148d41e86;
    if (v37 != 0) {
        v38 = (uint64_t)v1 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != (uint64_t)v11) {
            *(ptr_u *)v38 = v11;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    sub_14200d790();
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v1, 0, v8, ((struct s_140037f30_1 *)(local_58)), 259);
    }
    v39 = *(uint16_u *)&g_148d41e0a;
    if (v39 != 0) {
        v40 = v8->f0x28_64;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v1 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != v40) {
            *(uint64_u *)v42 = v40;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v1, v39, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v41 << 1) + 0x6200) = 0;
        }
    }
    v43 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41f28));
    v44 = (struct s_141428510_52 *)v43->f0x8_64;
    if ((uint16_t)((uint32_t)v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_58[4] = v43->f0x1c_16;
        *(uint32_u *)local_58 = v43->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v44, ((struct s_140037f30_1 *)(local_58)), 259);
        v44 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d41f28 + 8)));
    }
    v45 = *(uint16_u *)&g_148d41e30;
    if (v45 != 0) {
        v46 = v44->f0x28_64;
        v47 = (uint32_t)v45 >> 2;
        v48 = (uint64_t)v1 + (v47 << 3) + 64;
        if (*(uint64_u *)v48 != v46) {
            *(uint64_u *)v48 = v46;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
            sub_144d9dcb0(v1, v45, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v47 << 1) + 0x6200) = 0;
        }
    }
    v49 = *(uint8_t *)&g_148d59c29;
    v50 = *(uint32_u *)&g_1499fecf8;
    v51 = *(uint32_u *)&g_1499fecfc;
    if (((*(uint8_t *)&g_148d59c28 | v49) & 1) == 0) {
        v52 = 7;
        v53 = 6;
        v54 = 0;
    } else {
        if ((uint8_t)sub_14049be10() == 0) {
            v52 = 7;
            v53 = 6;
        } else {
            v52 = ((uint64_t)v19 << 1) + 5;
            v53 = ((uint32_t)v19 - 1) | 6;
        }
        if ((v49 & 1) == 0) {
            v54 = 0;
        } else if (v22) {
            v54 = 0;
        } else if ((uint8_t)sub_14049be10() == 0) {
            v54 = 0;
        } else {
            v55 = ((struct s_141428510_54 *)(*(ptr_u *)&g_148d59c48));
            v56 = (struct s_141428510_55 *)v55->f0x8_64;
            v57 = v56->f0x38_16;
            v58 = v56->f0x3a_16;
            v59 = (v55->f0x12_8 >> 1) & 0xf;
            v60 = lshr32((uint32_t)v57, v59);
            v61 = lshr32((uint32_t)v58, v59);
            v50 = v60 + (v60 == 0);
            v51 = v61 + (v61 == 0);
            ((void (*)(FD_ANYARGS))sub_1435d6cb0)((uint8_t)v58, (uint8_t)v57);
            v62 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
            if ((uint8_t)sub_144fd1a30(v62->f0x8_32, ((struct class_1461e0498 *)(v62->f0x248_64))) != 0) {
                v63 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
                if (v63 != NULL && v63->f0x108_8 == 1) {
                    if ((uint8_t)sub_143295260() != 0) {
                        v64 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aad8));
                        v65 = (struct s_141428510_59 *)v64->f0x8_64;
                        if ((uint16_t)((uint32_t)v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            *(uint16_u *)&local_58[4] = v64->f0x1c_16;
                            *(uint32_u *)local_58 = v64->f0x18_32;
                            v1->f0x121a4_8 = 1;
                            sub_144dbce00(v1, 0, v65, ((struct s_140037f30_1 *)(local_58)), 259);
                            v65 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad8 + 8)));
                        }
                        v66 = *(uint16_u *)&g_148d41e38;
                        v54 = 1;
                        if (v66 == 0) {
                            v52 = 3;
                            goto L_b76;
                        }
                        v67 = v66;
                        v68 = v65->f0x28_64;
                        v52 = 3;
                        goto L_b153;
                    }
                }
            }
            v69 = *(uint16_u *)&g_148d41e38;
            v54 = 1;
            if (v69 == 0) {
                v52 = 3;
                goto L_b76;
            }
            v67 = v69;
            v68 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
            v52 = 3;
        L_b153:
            v70 = (uint32_t)v67 >> 2;
            v71 = (uint64_t)v1 + (v70 << 3) + 64;
            if (*(uint64_u *)v71 != v68) {
                *(uint64_u *)v71 = v68;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
                sub_144d9dcb0(v1, v67, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v70 << 1) + 0x6200) = 0;
                v52 = 3;
                v54 = 1;
            }
        }
    }
L_b76:
    if (*(uint8_t *)&g_148d59c29 != 1 || (*(uint8_t *)&g_148d7aae0 & 1) == 0) {
        v72 = 0;
    } else {
        v73 = sub_14049be10();
        v72 = (uint8_t)v73 ^ 1;
    }
    v74 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41f50));
    v75 = (v72 | v19) != 0;
    v76 = v75 ? 9 : v52;
    v77 = v75 ? 10 : v53;
    if (v19 != 0) {
        *(uint16_u *)&local_58[12] = v74->f0x16_16;
        *(uint32_u *)&local_58[8] = v74->f0x12_32;
        v78 = (struct s_141428510_62 *)v74->f0x8_64;
        if (v78 != NULL && (uint16_t)(v78->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v79 = *(uint16_u *)&local_58[12];
            *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
            *(uint16_u *)&local_58[4] = v79;
            sub_144dbce00(v1, 1, v78, ((struct s_140037f30_1 *)(local_58)), 261);
        }
        sub_143564950();
        if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
            sub_143564a30();
        }
    }
    if (v77 >= 0) {
        v80 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
        v81 = v80->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v80->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) + v77) * 24;
        v1->f0x12298_64 = v81;
        v82 = ((struct s_140004430_0 *)(*(ptr_u *)(v80->f0xc60_64 + ((uint64_t)*(uint8_t *)(v81 + 5) << 3))));
        v83 = (struct s_141428510_64 *)v1->f0x10_64;
        if (v83 != v82) {
            if (v82 == NULL || v83 == NULL) {
                v84 = 0x700002f0ff;
            } else {
                v85 = (void *)v83->f0xe8_64;
                if (v85 == NULL) {
                    v86 = 4113;
                } else {
                    v87 = (void *)v82->f0xe8_64;
                    if (v87 == NULL) {
                        v86 = 4113;
                    } else if (*(uint64_u *)v85 != *(uint64_u *)v87) {
                        v86 = 4113;
                    } else if (v82->f0x108_8 != v83->f0x108_8) {
                        v86 = 4113;
                    } else {
                        v86 = 0;
                    }
                }
                v88 = (void *)v83->f0xf0_64;
                if (v88 == NULL) {
                    v86 = v86 | 0x2022;
                } else {
                    v89 = (void *)v82->f0xf0_64;
                    if (v89 == NULL) {
                        v86 = v86 | 0x2022;
                    } else if (*(uint64_u *)v88 != *(uint64_u *)v89) {
                        v86 = v86 | 0x2022;
                    } else if (v82->f0x109_8 != v83->f0x109_8) {
                        v86 = v86 | 0x2022;
                    }
                }
                v90 = (void *)v83->f0xf8_64;
                if (v90 == NULL) {
                    v86 = v86 | 0x4044;
                } else {
                    v91 = (void *)v82->f0xf8_64;
                    if (v91 == NULL) {
                        v86 = v86 | 0x4044;
                    } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                        v86 = v86 | 0x4044;
                    } else if (v82->f0x10a_8 != v83->f0x10a_8) {
                        v86 = v86 | 0x4044;
                    }
                }
                v92 = (void *)v83->f0x100_64;
                if (v92 == NULL) {
                    v93 = v86 | 0x8088;
                    v84 = v93 | 0x20000;
                } else {
                    v94 = (void *)v82->f0x100_64;
                    if (v94 == NULL) {
                        v86 = v86 | 0x8088;
                    } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                        v86 = v86 | 0x8088;
                    } else if (v82->f0x10b_8 != v83->f0x10b_8) {
                        v86 = v86 | 0x8088;
                    }
                    v84 = v86 | 0x20000;
                }
            }
            v1->f0x10_64 = (uint64_t)v82;
            v1->f0x20_64 = v1->f0x20_64 | v84;
        }
        v1->f0x121a4_8 = 1;
        sub_140056a20(v1, (uint32_t)(v50 + 7) >> 3, (uint32_t)(v51 + 7) >> 3, 1);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v1) != 0) {
                v95 = (void *)v1->f0x12198_64;
                while ((*(uint32_u *)v95 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v95, 0, 1);
                }
                sub_140056cb0(v1, __noarg, __noarg);
                v20 = local_59;
            }
        }
    }
    v96 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v97 = v96->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v96->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) + v76) * 24;
    v1->f0x12298_64 = v97;
    v98 = ((struct s_140004430_0 *)(*(ptr_u *)(v96->f0xc60_64 + ((uint64_t)*(uint8_t *)(v97 + 5) << 3))));
    v99 = (struct s_141428510_64 *)v1->f0x10_64;
    if (v99 != v98) {
        if (v98 == NULL || v99 == NULL) {
            v100 = 0x700002f0ff;
        } else {
            v101 = (void *)v99->f0xe8_64;
            if (v101 == NULL) {
                v102 = 4113;
            } else {
                v103 = (void *)v98->f0xe8_64;
                if (v103 == NULL) {
                    v102 = 4113;
                } else if (*(uint64_u *)v101 != *(uint64_u *)v103) {
                    v102 = 4113;
                } else if (v98->f0x108_8 != v99->f0x108_8) {
                    v102 = 4113;
                } else {
                    v102 = 0;
                }
            }
            v104 = (void *)v99->f0xf0_64;
            if (v104 == NULL) {
                v102 = v102 | 0x2022;
            } else {
                v105 = (void *)v98->f0xf0_64;
                if (v105 == NULL) {
                    v102 = v102 | 0x2022;
                } else if (*(uint64_u *)v104 != *(uint64_u *)v105) {
                    v102 = v102 | 0x2022;
                } else if (v98->f0x109_8 != v99->f0x109_8) {
                    v102 = v102 | 0x2022;
                }
            }
            v106 = (void *)v99->f0xf8_64;
            if (v106 == NULL) {
                v102 = v102 | 0x4044;
            } else {
                v107 = (void *)v98->f0xf8_64;
                if (v107 == NULL) {
                    v102 = v102 | 0x4044;
                } else if (*(uint64_u *)v106 != *(uint64_u *)v107) {
                    v102 = v102 | 0x4044;
                } else if (v98->f0x10a_8 != v99->f0x10a_8) {
                    v102 = v102 | 0x4044;
                }
            }
            v108 = (void *)v99->f0x100_64;
            if (v108 == NULL) {
                v109 = v102 | 0x8088;
                v100 = v109 | 0x20000;
            } else {
                v110 = (void *)v98->f0x100_64;
                if (v110 == NULL) {
                    v102 = v102 | 0x8088;
                } else if (*(uint64_u *)v108 != *(uint64_u *)v110) {
                    v102 = v102 | 0x8088;
                } else if (v98->f0x10b_8 != v99->f0x10b_8) {
                    v102 = v102 | 0x8088;
                }
                v100 = v102 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v98;
        v1->f0x20_64 = v1->f0x20_64 | v100;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, ((uint32_t)v50 + 7) >> 3, ((uint32_t)v51 + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v111 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v111 & 0xe000000) != 0x2000000) {
                sub_140037a50(v111, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
            v20 = local_59;
        }
    }
    if (((*(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28) & v20) != 1) {
        sub_14200d850();
        sub_1435d80a0(v54, v20); return;
    }
    v112 = (struct s_141428510_62 *)v74->f0x8_64;
    if ((v112->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v112->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_14200d850();
            sub_1435d80a0(v54, v20); return;
        }
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        v113 = (uint64_t)local_58;
    } else {
        if ((uint16_t)(v112->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_14200d850();
            sub_1435d80a0(v54, v20); return;
        }
        *(uint16_u *)&local_58[4] = v74->f0x16_16;
        *(uint32_u *)local_58 = v74->f0x12_32;
        v1->f0x121a4_8 = 1;
        v113 = (uint64_t)local_58;
    }
    sub_144dbce00(v1, 0, v112, ((struct s_140037f30_1 *)(v113)), 259);
    sub_14200d850();
    sub_1435d80a0(v54, v20); return;
}

void sub_141429220(void)
{
    uint64_t rbx;
    struct s_141429220_34 *v1;
    struct s_141429220_36 *v2;
    uint64_t v3, v9, v18, v21, v24, v28, v31, v34, v36, v37, v38, v40, v43, v45, v52, v71, v72, v74, v76,
        v78, v80, v81, v83, v85, v87, v88, v90, v92, v93, v94, v99, v104, v109, v114, v119, v124, v126,
        v131, v134, v136, v143;
    struct s_141429220_37 *v4;
    struct s_141429220_38 *v5;
    struct s_141429220_39 *v6;
    struct s_141429220_40 *v7;
    struct s_141429220_41 *v8;
    struct s_141429220_42 *v10;
    uint32_t v11, v13, v64, v69, v127, v129;
    uint8_t v12;
    struct s_141429220_57 *v14;
    struct s_141429220_58 *v15;
    struct s_141429220_59 *v16;
    uint16_t v17, v20, v23, v27, v30, v33, v35, v70, v73, v75, v77, v79, v82, v84, v86, v89, v91, v97,
        v98, v102, v103, v107, v108, v112, v113, v117, v118, v122, v123;
    struct s_141429220_45 *v19, *v58;
    struct s_141429220_46 *v22, *v59;
    struct s_141429220_62 *v25;
    struct s_141429220_63 *v26;
    struct s_141429220_47 *v29, *v60;
    struct s_141429220_48 *v32, *v61;
    struct s_141429220_66 *v39;
    struct s_141429220_67 *v41, *v42, *v132, *v133;
    void *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v55, *v135, *v137, *v138, *v139, *v140, *v141,
        *v142, *v144, *v146;
    struct s_14248ca90_1 *v54;
    struct s_141429220_43 *v56;
    struct s_141429220_44 *v57;
    struct s_141429220_49 *v62;
    struct s_141429220_50 *v63;
    struct s_141429220_51 *v65;
    struct s_141429220_52 *v66;
    struct s_141429220_53 *v67;
    struct s_141429220_54 *v68;
    struct s_141429220_55 *v95;
    struct s_141429220_56 *v96;
    struct s_141429220_60 *v100;
    struct s_141429220_61 *v101;
    struct s_141429220_64 *v105;
    struct s_141429220_65 *v106;
    struct s_141429220_68 *v110;
    struct s_141429220_69 *v111;
    struct s_141429220_70 *v115;
    struct s_141429220_71 *v116;
    struct s_141429220_72 *v120;
    struct s_141429220_73 *v121;
    struct s_141429220_74 *v125;
    struct s_141429220_75 *v128;
    bool v130;
    struct s_14248ca90_1 *v145;
    uint8_t local_58[24];

    if ((uint8_t)sub_144eab9c0() == 0) {
        return;
    }
    if ((uint8_t)sub_14049be10() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d41ff8));
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420c0 + v3)));
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420a0 + v3)));
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v3)));
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420f0 + v3)));
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
    if (v8 == NULL) {
        v9 = (uint64_t)g_148d420a0;
    } else {
        v10 = (struct s_141429220_42 *)v8->f0x8_64;
        v11 = (uint32_t)v10->f0x12_16 - 1;
        if ((uint16_t)v11 >= *(uint16_u *)&g_14a943ab8) {
            v9 = v11;
        } else {
            *(uint16_u *)&local_58[4] = v8->f0x16_16;
            *(uint32_u *)local_58 = v8->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v10, ((struct s_140037f30_1 *)(local_58)), 261);
            v9 = __clobbered_rcx;
        }
    }
    v12 = *(uint8_t *)&g_148d59c29;
    v13 = (rbx & 0xffffffffffffff00) | v12;
    if (v12 == 0) {
        sub_14049bda0((v9 & 0xffffffffffffff00) | 1);
        v14 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d421a8));
        if (v14 != NULL) {
            if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v2, 0, v14, ((struct s_140037f30_1 *)(local_58)), 262);
            }
        }
        v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
        if (v15 != NULL) {
            v16 = (struct s_141429220_59 *)v15->f0x8_64;
            if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v15->f0x16_16;
                *(uint32_u *)local_58 = v15->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v16, ((struct s_140037f30_1 *)(local_58)), 261);
                v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42188));
            }
        }
        v17 = *(uint16_u *)&g_148d41e72;
        if (v17 != 0) {
            v18 = (uint64_t)v2 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v18 != (uint64_t)v15) {
                *(ptr_u *)v18 = v15;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
            }
        }
        if (v1 != NULL) {
            v19 = (struct s_141429220_45 *)v1->f0x8_64;
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v1->f0x16_16;
                *(uint32_u *)local_58 = v1->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v19, ((struct s_140037f30_1 *)(local_58)), 261);
            }
        }
        v20 = *(uint16_u *)&g_148d41e84;
        if (v20 != 0) {
            v21 = (uint64_t)v2 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v21 != (uint64_t)v1) {
                *(ptr_u *)v21 = v1;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
            }
        }
        if (v4 != NULL) {
            v22 = (struct s_141429220_46 *)v4->f0x8_64;
            if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v4->f0x16_16;
                *(uint32_u *)local_58 = v4->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v22, ((struct s_140037f30_1 *)(local_58)), 261);
            }
        }
        v23 = *(uint16_u *)&g_148d41e6c;
        if (v23 != 0) {
            v24 = (uint64_t)v2 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v24 != (uint64_t)v4) {
                *(ptr_u *)v24 = v4;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
            }
        }
        v25 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        if (v25 != NULL) {
            v26 = (struct s_141429220_63 *)v25->f0x8_64;
            if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v25->f0x16_16;
                *(uint32_u *)local_58 = v25->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v26, ((struct s_140037f30_1 *)(local_58)), 261);
                v25 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
            }
        }
        v27 = *(uint16_u *)&g_148d41e6e;
        if (v27 != 0) {
            v28 = (uint64_t)v2 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v28 != (uint64_t)v25) {
                *(ptr_u *)v28 = v25;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
            }
        }
        if (v7 != NULL) {
            v29 = (struct s_141429220_47 *)v7->f0x8_64;
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v7->f0x16_16;
                *(uint32_u *)local_58 = v7->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v29, ((struct s_140037f30_1 *)(local_58)), 261);
            }
        }
        v30 = *(uint16_u *)&g_148d41e92;
        if (v30 != 0) {
            v31 = (uint64_t)v2 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v31 != (uint64_t)v7) {
                *(ptr_u *)v31 = v7;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
            }
        }
        if (v5 != NULL) {
            v32 = (struct s_141429220_48 *)v5->f0x8_64;
            if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v5->f0x16_16;
                *(uint32_u *)local_58 = v5->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v32, ((struct s_140037f30_1 *)(local_58)), 261);
            }
        }
        v33 = *(uint16_u *)&g_148d41e86;
        if (v33 != 0) {
            v34 = (uint64_t)v2 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v34 != (uint64_t)v5) {
                *(ptr_u *)v34 = v5;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
            }
        }
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v2, 0, v6, ((struct s_140037f30_1 *)(local_58)), 259);
            }
        }
        v35 = *(uint16_u *)&g_148d41e0a;
        if (v35 != 0) {
            v36 = v6->f0x28_64;
            v37 = (uint32_t)v35 >> 2;
            v38 = (uint64_t)v2 + (v37 << 3) + 64;
            if (*(uint64_u *)v38 != v36) {
                *(uint64_u *)v38 = v36;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
                sub_144d9dcb0(v2, v35, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (v37 << 1) + 0x6200) = 0;
            }
        }
        v39 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
        v40 = v39->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v40 + 528;
        v41 = ((struct s_140004430_0 *)(*(ptr_u *)(v39->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 533) << 3))));
        v42 = (struct s_141429220_67 *)v2->f0x10_64;
        if (v42 != v41) {
            if (v41 == NULL || v42 == NULL) {
                v43 = 0x700002f0ff;
            } else {
                v44 = (void *)v42->f0xe8_64;
                if (v44 == NULL) {
                    v45 = 4113;
                } else {
                    v46 = (void *)v41->f0xe8_64;
                    if (v46 == NULL) {
                        v45 = 4113;
                    } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                        v45 = 4113;
                    } else if (v41->f0x108_8 != v42->f0x108_8) {
                        v45 = 4113;
                    } else {
                        v45 = 0;
                    }
                }
                v47 = (void *)v42->f0xf0_64;
                if (v47 == NULL) {
                    v45 = v45 | 0x2022;
                } else {
                    v48 = (void *)v41->f0xf0_64;
                    if (v48 == NULL) {
                        v45 = v45 | 0x2022;
                    } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                        v45 = v45 | 0x2022;
                    } else if (v41->f0x109_8 != v42->f0x109_8) {
                        v45 = v45 | 0x2022;
                    }
                }
                v49 = (void *)v42->f0xf8_64;
                if (v49 == NULL) {
                    v45 = v45 | 0x4044;
                } else {
                    v50 = (void *)v41->f0xf8_64;
                    if (v50 == NULL) {
                        v45 = v45 | 0x4044;
                    } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                        v45 = v45 | 0x4044;
                    } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                        v45 = v45 | 0x4044;
                    }
                }
                v51 = (void *)v42->f0x100_64;
                if (v51 == NULL) {
                    v52 = v45 | 0x8088;
                    v43 = v52 | 0x20000;
                } else {
                    v53 = (void *)v41->f0x100_64;
                    if (v53 == NULL) {
                        v45 = v45 | 0x8088;
                    } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                        v45 = v45 | 0x8088;
                    } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                        v45 = v45 | 0x8088;
                    }
                    v43 = v45 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v41;
            v2->f0x20_64 = v2->f0x20_64 | v43;
        }
        v54 = ((struct s_140094360_1 *)(*(ptr_u *)&g_148d421a8));
        v2->f0x121a4_8 = 1;
        sub_14248ca90(v2, v54, 0);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
            sub_1435d80a0((uint8_t)v13, 0);
            sub_14200d850(); return;
        }
        if ((uint8_t)sub_144e88f60(v2) == 0) {
            sub_1435d80a0((uint8_t)v13, 0);
            sub_14200d850(); return;
        }
        v55 = (void *)v2->f0x12198_64;
        while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
            sub_140037a50(v55, 0, 1);
        }
        sub_140056cb0(v2, __noarg, __noarg);
        v13 = v13;
    } else {
        *(uint8_t *)&local_58[15] = v12;
        v56 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
        v57 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v2, 0, v6, ((struct s_140037f30_1 *)(local_58)), 259);
                v9 = __clobbered_rcx;
            }
        }
        if (v1 != NULL) {
            v58 = (struct s_141429220_45 *)v1->f0x8_64;
            if ((uint16_t)(v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v1->f0x16_16;
                *(uint32_u *)local_58 = v1->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v58, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        if (v4 != NULL) {
            v59 = (struct s_141429220_46 *)v4->f0x8_64;
            if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v4->f0x16_16;
                *(uint32_u *)local_58 = v4->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v59, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        if (v7 != NULL) {
            v60 = (struct s_141429220_47 *)v7->f0x8_64;
            if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v7->f0x16_16;
                *(uint32_u *)local_58 = v7->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v60, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        if (v5 != NULL) {
            v61 = (struct s_141429220_48 *)v5->f0x8_64;
            if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v5->f0x16_16;
                *(uint32_u *)local_58 = v5->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v61, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        v62 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        if (v62 != NULL) {
            v63 = (struct s_141429220_50 *)v62->f0x8_64;
            v64 = (uint32_t)v63->f0x12_16 - 1;
            if ((uint16_t)v64 >= *(uint16_u *)&g_14a943ab8) {
                v9 = v64;
            } else {
                *(uint16_u *)&local_58[4] = v62->f0x16_16;
                *(uint32_u *)local_58 = v62->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v63, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        if (v56 != NULL) {
            v65 = (struct s_141429220_51 *)v56->f0x8_64;
            if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v56->f0x16_16;
                *(uint32_u *)local_58 = v56->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v65, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        if (v57 != NULL) {
            v66 = (struct s_141429220_52 *)v57->f0x8_64;
            if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[4] = v57->f0x16_16;
                *(uint32_u *)local_58 = v57->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v66, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        v67 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42068));
        if (v67 != NULL) {
            v68 = (struct s_141429220_54 *)v67->f0x8_64;
            v69 = (uint32_t)v68->f0x12_16 - 1;
            if ((uint16_t)v69 >= *(uint16_u *)&g_14a943ab8) {
                v9 = v69;
            } else {
                *(uint16_u *)&local_58[4] = v67->f0x16_16;
                *(uint32_u *)local_58 = v67->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v68, ((struct s_140037f30_1 *)(local_58)), 261);
                v9 = __clobbered_rcx;
            }
        }
        sub_14049bda0((v9 & 0xffffffffffffff00) | 1);
        v70 = *(uint16_u *)&g_148d41e6a;
        if (v70 != 0) {
            v71 = *(uint64_u *)&g_148d42148;
            v72 = (uint64_t)v2 + ((uint64_t)((uint32_t)v70 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v72 != v71) {
                *(uint64_u *)v72 = v71;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v70 & 3));
            }
        }
        v73 = *(uint16_u *)&g_148d41e84;
        if (v73 != 0) {
            v74 = (uint64_t)v2 + ((uint64_t)((uint32_t)v73 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v74 != (uint64_t)v1) {
                *(ptr_u *)v74 = v1;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v73 & 3));
            }
        }
        v75 = *(uint16_u *)&g_148d41e6c;
        if (v75 != 0) {
            v76 = (uint64_t)v2 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v76 != (uint64_t)v4) {
                *(ptr_u *)v76 = v4;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
            }
        }
        v77 = *(uint16_u *)&g_148d41e92;
        if (v77 != 0) {
            v78 = (uint64_t)v2 + ((uint64_t)((uint32_t)v77 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v78 != (uint64_t)v7) {
                *(ptr_u *)v78 = v7;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v77 & 3));
            }
        }
        v79 = *(uint16_u *)&g_148d41e6e;
        if (v79 != 0) {
            v80 = *(uint64_u *)&g_148d42168;
            v81 = (uint64_t)v2 + ((uint64_t)((uint32_t)v79 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v81 != v80) {
                *(uint64_u *)v81 = v80;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v79 & 3));
            }
        }
        v82 = *(uint16_u *)&g_148d41e88;
        if (v82 != 0) {
            v83 = (uint64_t)v2 + ((uint64_t)((uint32_t)v82 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v83 != (uint64_t)v56) {
                *(ptr_u *)v83 = v56;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v82 & 3));
            }
        }
        v84 = *(uint16_u *)&g_148d41e8a;
        if (v84 != 0) {
            v85 = (uint64_t)v2 + ((uint64_t)((uint32_t)v84 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v85 != (uint64_t)v57) {
                *(ptr_u *)v85 = v57;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v84 & 3));
            }
        }
        v86 = *(uint16_u *)&g_148d41e90;
        if (v86 != 0) {
            v87 = *(uint64_u *)&g_148d42068;
            v88 = (uint64_t)v2 + ((uint64_t)((uint32_t)v86 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v88 != v87) {
                *(uint64_u *)v88 = v87;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v86 & 3));
            }
        }
        sub_1435d6940();
        ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143283fd0();
        v89 = *(uint16_u *)&g_148d41e86;
        if (v89 != 0) {
            v90 = (uint64_t)v2 + ((uint64_t)((uint32_t)v89 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v90 != (uint64_t)v5) {
                *(ptr_u *)v90 = v5;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v89 & 3));
            }
        }
        v91 = *(uint16_u *)&g_148d41e0a;
        if (v91 != 0) {
            v92 = v6->f0x28_64;
            v93 = (uint32_t)v91 >> 2;
            v94 = (uint64_t)v2 + (v93 << 3) + 64;
            if (*(uint64_u *)v94 != v92) {
                *(uint64_u *)v94 = v92;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v91 & 3));
                sub_144d9dcb0(v2, v91, 0);
                *(uint16_u *)(((char *)((void *)v2)) + (v93 << 1) + 0x6200) = 0;
            }
        }
        v95 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
        if (v95 != NULL) {
            v96 = (struct s_141429220_56 *)v95->f0x8_64;
            if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v95->f0x16_16;
                *(uint32_u *)&local_58[8] = v95->f0x12_32;
                v2->f0x121a4_8 = 1;
                v97 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v97;
                sub_144dbce00(v2, 1, v96, ((struct s_140037f30_1 *)(local_58)), 261);
                v95 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42208));
            }
        }
        v98 = *(uint16_u *)&g_148d41e76;
        if (v98 != 0) {
            v99 = (uint64_t)v2 + ((uint64_t)((uint32_t)v98 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v99 != (uint64_t)v95) {
                *(ptr_u *)v99 = v95;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v98 & 3));
            }
        }
        v100 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
        if (v100 != NULL) {
            v101 = (struct s_141429220_61 *)v100->f0x8_64;
            if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v100->f0x16_16;
                *(uint32_u *)&local_58[8] = v100->f0x12_32;
                v2->f0x121a4_8 = 1;
                v102 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v102;
                sub_144dbce00(v2, 1, v101, ((struct s_140037f30_1 *)(local_58)), 261);
                v100 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42210));
            }
        }
        v103 = *(uint16_u *)&g_148d41e78;
        if (v103 != 0) {
            v104 = (uint64_t)v2 + ((uint64_t)((uint32_t)v103 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v104 != (uint64_t)v100) {
                *(ptr_u *)v104 = v100;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v103 & 3));
            }
        }
        v105 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
        if (v105 != NULL) {
            v106 = (struct s_141429220_65 *)v105->f0x8_64;
            if ((uint16_t)(v106->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v105->f0x16_16;
                *(uint32_u *)&local_58[8] = v105->f0x12_32;
                v2->f0x121a4_8 = 1;
                v107 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v107;
                sub_144dbce00(v2, 1, v106, ((struct s_140037f30_1 *)(local_58)), 261);
                v105 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42218));
            }
        }
        v108 = *(uint16_u *)&g_148d41e7a;
        if (v108 != 0) {
            v109 = (uint64_t)v2 + ((uint64_t)((uint32_t)v108 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v109 != (uint64_t)v105) {
                *(ptr_u *)v109 = v105;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v108 & 3));
            }
        }
        v110 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
        if (v110 != NULL) {
            v111 = (struct s_141429220_69 *)v110->f0x8_64;
            if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v110->f0x16_16;
                *(uint32_u *)&local_58[8] = v110->f0x12_32;
                v2->f0x121a4_8 = 1;
                v112 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v112;
                sub_144dbce00(v2, 1, v111, ((struct s_140037f30_1 *)(local_58)), 261);
                v110 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42220));
            }
        }
        v113 = *(uint16_u *)&g_148d41e7c;
        if (v113 != 0) {
            v114 = (uint64_t)v2 + ((uint64_t)((uint32_t)v113 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v114 != (uint64_t)v110) {
                *(ptr_u *)v114 = v110;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v113 & 3));
            }
        }
        v115 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
        if (v115 != NULL) {
            v116 = (struct s_141429220_71 *)v115->f0x8_64;
            if ((uint16_t)(v116->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v115->f0x16_16;
                *(uint32_u *)&local_58[8] = v115->f0x12_32;
                v2->f0x121a4_8 = 1;
                v117 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v117;
                sub_144dbce00(v2, 1, v116, ((struct s_140037f30_1 *)(local_58)), 261);
                v115 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42228));
            }
        }
        v118 = *(uint16_u *)&g_148d41e7e;
        if (v118 != 0) {
            v119 = (uint64_t)v2 + ((uint64_t)((uint32_t)v118 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v119 != (uint64_t)v115) {
                *(ptr_u *)v119 = v115;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v118 & 3));
            }
        }
        v120 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
        if (v120 != NULL) {
            v121 = (struct s_141429220_73 *)v120->f0x8_64;
            if ((uint16_t)(v121->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_58[12] = v120->f0x16_16;
                *(uint32_u *)&local_58[8] = v120->f0x12_32;
                v2->f0x121a4_8 = 1;
                v122 = *(uint16_u *)&local_58[12];
                *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
                *(uint16_u *)&local_58[4] = v122;
                sub_144dbce00(v2, 1, v121, ((struct s_140037f30_1 *)(local_58)), 261);
                v120 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42230));
            }
        }
        v123 = *(uint16_u *)&g_148d41e80;
        if (v123 != 0) {
            v124 = (uint64_t)v2 + ((uint64_t)((uint32_t)v123 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v124 != (uint64_t)v120) {
                *(ptr_u *)v124 = v120;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v123 & 3));
            }
        }
        v125 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148d421c8));
        if (v125 != NULL) {
            if ((uint16_t)(v125->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v2, 0, v125, ((struct s_140037f30_1 *)(local_58)), 262);
            }
        }
        v126 = 0;
        v127 = 0;
        do {
            v128 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
            v129 = v126 + 25;
            v130 = v129 == 28;
            v131 = v128->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v128->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) + (v130 ? 29 : v129)) * 24;
            v2->f0x12298_64 = v131;
            v132 = ((struct s_140004430_0 *)(*(ptr_u *)(v128->f0xc60_64 + ((uint64_t)*(uint8_t *)(v131 + 5) << 3))));
            v133 = (struct s_141429220_67 *)v2->f0x10_64;
            if (v133 != v132) {
                if (v132 == NULL || v133 == NULL) {
                    v134 = 0x700002f0ff;
                } else {
                    v135 = (void *)v133->f0xe8_64;
                    if (v135 == NULL) {
                        v136 = 4113;
                    } else {
                        v137 = (void *)v132->f0xe8_64;
                        if (v137 == NULL) {
                            v136 = 4113;
                        } else if (*(uint64_u *)v135 != *(uint64_u *)v137) {
                            v136 = 4113;
                        } else if (v132->f0x108_8 != v133->f0x108_8) {
                            v136 = 4113;
                        } else {
                            v136 = 0;
                        }
                    }
                    v138 = (void *)v133->f0xf0_64;
                    if (v138 == NULL) {
                        v136 = v136 | 0x2022;
                    } else {
                        v139 = (void *)v132->f0xf0_64;
                        if (v139 == NULL) {
                            v136 = v136 | 0x2022;
                        } else if (*(uint64_u *)v138 != *(uint64_u *)v139) {
                            v136 = v136 | 0x2022;
                        } else if (v132->f0x109_8 != v133->f0x109_8) {
                            v136 = v136 | 0x2022;
                        }
                    }
                    v140 = (void *)v133->f0xf8_64;
                    if (v140 == NULL) {
                        v136 = v136 | 0x4044;
                    } else {
                        v141 = (void *)v132->f0xf8_64;
                        if (v141 == NULL) {
                            v136 = v136 | 0x4044;
                        } else if (*(uint64_u *)v140 != *(uint64_u *)v141) {
                            v136 = v136 | 0x4044;
                        } else if (v132->f0x10a_8 != v133->f0x10a_8) {
                            v136 = v136 | 0x4044;
                        }
                    }
                    v142 = (void *)v133->f0x100_64;
                    if (v142 == NULL) {
                        v143 = v136 | 0x8088;
                        v134 = v143 | 0x20000;
                    } else {
                        v144 = (void *)v132->f0x100_64;
                        if (v144 == NULL) {
                            v136 = v136 | 0x8088;
                        } else if (*(uint64_u *)v142 != *(uint64_u *)v144) {
                            v136 = v136 | 0x8088;
                        } else if (v132->f0x10b_8 != v133->f0x10b_8) {
                            v136 = v136 | 0x8088;
                        }
                        v134 = v136 | 0x20000;
                    }
                }
                v2->f0x10_64 = (uint64_t)v132;
                v2->f0x20_64 = v2->f0x20_64 | v134;
            }
            v145 = ((struct s_140094360_1 *)(*(ptr_u *)&g_148d421c8));
            v2->f0x121a4_8 = 1;
            sub_14248ca90(v2, v145, v127 << 5);
            if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b218;
            if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b218;
            v146 = (void *)v2->f0x12198_64;
            if ((*(uint32_u *)v146 & 0xe000000) != 0x2000000) {
                *(ptr_u *)&local_58[16] = v146;
                for (;;) {
                    sub_140037a50(v146, 0, 1);
                    v146 = *(ptr_u *)&local_58[16];
                    if ((*(uint32_u *)v146 & 0xe000000) == 0x2000000) break;
                }
            }
            sub_140056cb0(v2, __noarg, __noarg);
        continue_b218:
            sub_14049bda0(0);
            v126 = (uint32_t)(v126 + v130 + 1);
            v127 = v127 + 1;
        } while (v127 != 6);
        *(uint32_u *)&g_148d422b0 = (uint16_t)(*(uint32_u *)&g_148d422b0 + 1);
        sub_1435d80a0(0, 0);
        v13 = ((uint64_t)0x700002f0ff & 0xffffffffffffff00) | *(uint8_t *)&local_58[15];
    }
    sub_1435d80a0((uint8_t)v13, 0);
    sub_14200d850(); return;
}

void sub_14142a430(uint64_t a1)
{
    struct s_14142a430_35 *v1;
    uint64_t v2, v16, v17, v18, v20, v21, v23, v24, v25, v27, v28, v30, v33, v35, v42, v53, v54, v55,
        v56, v61, v66, v69, v70, v71, v75, v79, v82, v86, v87, v88, v97, v98, v99, v101, v103, v104, v105,
        v107, v109, v112, v114, v121, v133, v141, v143, v149, v150, v151, v155, v156, v157, v160, v161,
        v162, v165, v166, v167, v170, v171, v172, v176, v180, v184, v185, v186, v190, v191, v192, v195,
        v199, v202, v204, v205, v206, v208, v211, v213, v220, v227, v228, v229, v233, v234, v235, v239,
        v243, v245, v248, v250, v257;
    struct s_14142a430_36 *v3;
    uint8_t v4, v46, v48, v52, v126, v128, v262, v264;
    struct s_14142a430_37 *v5;
    struct s_14142a430_38 *v6, *v44, *v268;
    struct s_14142a430_39 *v7;
    uint16_t v8, v9, v15, v19, v22, v26, v65, v68, v74, v78, v81, v85, v96, v100, v102, v106, v140, v148,
        v154, v159, v164, v169, v175, v179, v183, v189, v194, v198, v201, v203, v226, v232, v238, v242;
    struct s_14142a430_40 *v10;
    struct s_14142a430_41 *v11;
    struct s_14142a430_42 *v12;
    struct s_14142a430_43 *v13;
    struct s_14142a430_44 *v14;
    struct s_14142a430_45 *v29;
    struct s_14142a430_46 *v31, *v32, *v110, *v111, *v209, *v210, *v246, *v247;
    void *v34, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v51, *v113, *v115, *v116, *v117, *v118, *v119,
        *v120, *v122, *v131, *v134, *v212, *v214, *v215, *v216, *v217, *v218, *v219, *v221, *v223, *v249,
        *v251, *v252, *v253, *v254, *v255, *v256, *v258, *v267, *v269;
    uint32_t v45, v47, v49, v50, v125, v127, v129, v130, v261, v263, v265, v266;
    struct s_14142a430_47 *v57, *v89;
    struct s_14142a430_48 *v58, *v59;
    struct s_14142a430_49 *v60, *v90;
    struct s_14142a430_50 *v62;
    struct s_14142a430_51 *v63;
    struct s_14142a430_52 *v64;
    struct s_14142a430_53 *v67;
    struct s_14142a430_55 *v72;
    struct s_14142a430_56 *v73;
    struct s_14142a430_57 *v76;
    struct s_14142a430_58 *v77;
    struct s_14142a430_59 *v80;
    struct s_14142a430_60 *v83;
    struct s_14142a430_61 *v84;
    struct s_14142a430_62 *v91;
    struct s_14142a430_63 *v92;
    struct s_14142a430_64 *v93;
    struct s_14142a430_65 *v94;
    struct s_14142a430_66 *v95;
    struct s_14142a430_67 *v108;
    struct s_14142a430_68 *v123;
    struct s_14142a430_69 *v124;
    bool v132;
    struct s_14142a430_70 *v135;
    struct s_14142a430_71 *v136;
    struct s_14142a430_72 *v137;
    struct s_14142a430_73 *v138;
    struct s_14142a430_74 *v139;
    struct s_14142a430_78 *v142;
    struct s_14142a430_79 *v144;
    struct s_14142a430_80 *v145;
    struct s_14142a430_81 *v146;
    struct s_14142a430_82 *v147;
    struct s_14142a430_84 *v152;
    struct s_14142a430_85 *v153;
    struct s_14142a430_87 *v158;
    struct s_14142a430_88 *v163;
    struct s_14142a430_89 *v168;
    struct s_14142a430_90 *v173;
    struct s_14142a430_91 *v174;
    struct s_14142a430_92 *v177;
    struct s_14142a430_93 *v178;
    struct s_14142a430_94 *v181;
    struct s_14142a430_95 *v182;
    struct s_14142a430_97 *v187;
    struct s_14142a430_98 *v188;
    struct s_14142a430_75 *v193;
    struct s_14142a430_76 *v196;
    struct s_14142a430_77 *v197;
    struct s_14142a430_100 *v200;
    struct s_14142a430_101 *v207;
    struct s_14248ca90_1 *v222;
    struct s_14142a430_102 *v224;
    struct s_14142a430_103 *v225;
    struct s_14142a430_105 *v230;
    struct s_14142a430_106 *v231;
    struct s_14142a430_108 *v236;
    struct s_14142a430_109 *v237;
    struct s_14142a430_110 *v240;
    struct s_14142a430_111 *v241;
    struct s_14142a430_112 *v244;
    struct s_14142a430_113 *v259;
    struct s_14142a430_114 *v260;
    struct s_14142a430_115 *v270;
    struct s_14142a430_116 *v271;
    uint8_t local_88[72];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)(g_148d42120 + v2)));
    *(ptr_u *)&local_88[8] = v3;
    if ((uint8_t)a1 == 0) {
        v4 = *(uint8_t *)&g_148d59c29;
        v5 = ((struct s_140124760_0 *)(*(ptr_u *)(g_148d420b0 + v2)));
        *(uint64_u *)&local_88[16] = *(uint64_u *)(g_148d420c0 + v2);
        if (v4 == 0) {
            *(uint32_u *)&g_148d422a0 = *(uint32_u *)&g_148d422a0 != 0;
        } else {
            *(uint32_u *)&g_148d422a0 = 2;
            v6 = (struct s_14142a430_38 *)v5->f0x8_64;
            v7 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420e0 + v2)));
            v8 = *(uint16_u *)&g_14a943ab8;
            if ((uint16_t)(v6->f0x12_16 - 1) >= v8) {
                v9 = v8;
            } else {
                *(uint16_u *)&local_88[4] = v5->f0x1c_16;
                *(uint32_u *)local_88 = v5->f0x18_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v6, ((struct s_140037f30_1 *)(local_88)), 259);
                v9 = *(uint16_u *)&g_14a943ab8;
            }
            v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42028));
            if (v10 != NULL) {
                v11 = (struct s_14142a430_41 *)v10->f0x8_64;
                if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) < v9) {
                    *(uint16_u *)&local_88[4] = v10->f0x16_16;
                    *(uint32_u *)local_88 = v10->f0x12_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 1, v11, ((struct s_140037f30_1 *)(local_88)), 261);
                    v9 = *(uint16_u *)&g_14a943ab8;
                }
            }
            v12 = (struct s_14142a430_42 *)v7->f0x8_64;
            if ((uint16_t)(v12->f0x12_16 - 1) < v9) {
                *(uint16_u *)&local_88[4] = v7->f0x1c_16;
                *(uint32_u *)local_88 = v7->f0x18_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v12, ((struct s_140037f30_1 *)(local_88)), 259);
            }
            v13 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42038));
            if (v13 != NULL) {
                v14 = (struct s_14142a430_44 *)v13->f0x8_64;
                if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v13->f0x16_16;
                    *(uint32_u *)local_88 = v13->f0x12_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 1, v14, ((struct s_140037f30_1 *)(local_88)), 261);
                }
            }
            v15 = *(uint16_u *)&g_148d41e04;
            if (v15 != 0) {
                v16 = (uint32_t)v15 >> 2;
                v17 = *(uint64_u *)(v5->f0x8_64 + 40);
                v18 = (uint64_t)v1 + (v16 << 3) + 64;
                if (*(uint64_u *)v18 != v17) {
                    *(uint64_u *)v18 = v17;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
                    sub_144d9dcb0(v1, v15, 0);
                    *(uint16_u *)(((char *)((void *)v1)) + (v16 << 1) + 0x6200) = 0;
                }
            }
            v19 = *(uint16_u *)&g_148d41e8c;
            if (v19 != 0) {
                v20 = *(uint64_u *)&g_148d42028;
                v21 = (uint64_t)v1 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v21 != v20) {
                    *(uint64_u *)v21 = v20;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
                }
            }
            v22 = *(uint16_u *)&g_148d41e18;
            if (v22 != 0) {
                v23 = (uint32_t)v22 >> 2;
                v24 = *(uint64_u *)(v7->f0x8_64 + 40);
                v25 = (uint64_t)v1 + (v23 << 3) + 64;
                if (*(uint64_u *)v25 != v24) {
                    *(uint64_u *)v25 = v24;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                    sub_144d9dcb0(v1, v22, 0);
                    *(uint16_u *)(((char *)((void *)v1)) + (v23 << 1) + 0x6200) = 0;
                }
            }
            v26 = *(uint16_u *)&g_148d41e8e;
            if (v26 != 0) {
                v27 = *(uint64_u *)&g_148d42038;
                v28 = (uint64_t)v1 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v28 != v27) {
                    *(uint64_u *)v28 = v27;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
                }
            }
            v29 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
            v30 = v29->f0xc70_64 + (uint64_t)((*(uint32_u *)(v29->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
            v1->f0x12298_64 = v30 + 312;
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)(v29->f0xc60_64 + ((uint64_t)*(uint8_t *)(v30 + 317) << 3))));
            v32 = (struct s_14142a430_46 *)v1->f0x10_64;
            if (v32 != v31) {
                if (v31 == NULL || v32 == NULL) {
                    v33 = 0x700002f0ff;
                } else {
                    v34 = (void *)v32->f0xe8_64;
                    if (v34 == NULL) {
                        v35 = 4113;
                    } else {
                        v36 = (void *)v31->f0xe8_64;
                        if (v36 == NULL) {
                            v35 = 4113;
                        } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                            v35 = 4113;
                        } else if (v31->f0x108_8 != v32->f0x108_8) {
                            v35 = 4113;
                        } else {
                            v35 = 0;
                        }
                    }
                    v37 = (void *)v32->f0xf0_64;
                    if (v37 == NULL) {
                        v35 = v35 | 0x2022;
                    } else {
                        v38 = (void *)v31->f0xf0_64;
                        if (v38 == NULL) {
                            v35 = v35 | 0x2022;
                        } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                            v35 = v35 | 0x2022;
                        } else if (v31->f0x109_8 != v32->f0x109_8) {
                            v35 = v35 | 0x2022;
                        }
                    }
                    v39 = (void *)v32->f0xf8_64;
                    if (v39 == NULL) {
                        v35 = v35 | 0x4044;
                    } else {
                        v40 = (void *)v31->f0xf8_64;
                        if (v40 == NULL) {
                            v35 = v35 | 0x4044;
                        } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                            v35 = v35 | 0x4044;
                        } else if (v31->f0x10a_8 != v32->f0x10a_8) {
                            v35 = v35 | 0x4044;
                        }
                    }
                    v41 = (void *)v32->f0x100_64;
                    if (v41 == NULL) {
                        v42 = v35 | 0x8088;
                        v33 = v42 | 0x20000;
                    } else {
                        v43 = (void *)v31->f0x100_64;
                        if (v43 == NULL) {
                            v35 = v35 | 0x8088;
                        } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                            v35 = v35 | 0x8088;
                        } else if (v31->f0x10b_8 != v32->f0x10b_8) {
                            v35 = v35 | 0x8088;
                        }
                        v33 = v35 | 0x20000;
                    }
                }
                v1->f0x10_64 = (uint64_t)v31;
                v1->f0x20_64 = v1->f0x20_64 | v33;
            }
            v44 = (struct s_14142a430_38 *)v5->f0x8_64;
            v45 = v44->f0x3a_16;
            v46 = v5->f0x12_8 >> 1;
            v47 = v44->f0x38_16;
            v1->f0x121a4_8 = 1;
            v48 = v46 & 0xf;
            v49 = lshr32(v45, v48);
            v50 = lshr32(v47, v48);
            sub_140056a20(v1, (v50 + 7 + (v50 == 0)) >> 3, (v49 + 7 + (v49 == 0)) >> 3, 1);
            if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v1) != 0) {
                    v51 = (void *)v1->f0x12198_64;
                    while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v51, 0, 1);
                    }
                    sub_140056cb0(v1, __noarg, __noarg);
                    v3 = ((struct s_140032520_39 *)(*(ptr_u *)&local_88[8]));
                }
            }
        }
    } else {
        v5 = ((struct s_140124760_0 *)(*(ptr_u *)&g_148d420d0));
        *(uint64_u *)&local_88[16] = *(uint64_u *)&g_148d420d8;
        *(uint32_u *)&g_148d422a0 = *(uint32_u *)&g_148d422a0 != 0;
    }
    if (((~*(uint8_t *)&g_148d59c29 | (uint8_t)a1) & 1) != 0) {
        v52 = a1;
    } else {
        v53 = *(uint64_u *)&g_148d42048;
        v54 = *(uint64_u *)&g_148d42050;
        *(uint8_t *)&local_88[7] = a1;
        v55 = *(uint64_u *)&g_148d42040;
        v56 = *(uint64_u *)&g_148d42008;
        v57 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42000));
        v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
        v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42018));
        v60 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42010));
        *(uint64_u *)&local_88[24] = v53;
        v61 = *(uint32_u *)&g_148d42238;
        *(uint64_u *)&local_88[32] = v54;
        *(uint64_u *)&local_88[40] = v55;
        v62 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_148d420f0 + (v61 << 3))));
        v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
        if (v63 != NULL) {
            v64 = (struct s_14142a430_52 *)v63->f0x8_64;
            if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v63->f0x16_16;
                *(uint32_u *)local_88 = v63->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v64, ((struct s_140037f30_1 *)(local_88)), 261);
                v63 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42168));
            }
        }
        v65 = *(uint16_u *)&g_148d41e6e;
        if (v65 != 0) {
            v66 = (uint64_t)v1 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v66 != (uint64_t)v63) {
                *(ptr_u *)v66 = v63;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v65 & 3));
            }
        }
        v67 = ((struct s_140032520_39 *)(*(ptr_u *)&local_88[8]));
        *(ptr_u *)&local_88[48] = v5;
        if (v67 != NULL) {
            if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_88 = 0xffffffff;
                *(uint16_u *)&local_88[4] = 0xffff;
                sub_144dbce00(v1, 0, v67, ((struct s_140037f30_1 *)(local_88)), 259);
            }
        }
        v68 = *(uint16_u *)&g_148d41e0a;
        if (v68 != 0) {
            v69 = (uint32_t)v68 >> 2;
            v70 = *(uint64_u *)(*(uint64_u *)&local_88[8] + 40);
            v71 = (uint64_t)v1 + (v69 << 3) + 64;
            if (*(uint64_u *)v71 != v70) {
                *(uint64_u *)v71 = v70;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v68 & 3));
                sub_144d9dcb0(v1, v68, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v69 << 1) + 0x6200) = 0;
            }
        }
        v72 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42068));
        if (v72 != NULL) {
            v73 = (struct s_14142a430_56 *)v72->f0x8_64;
            if ((uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v72->f0x16_16;
                *(uint32_u *)local_88 = v72->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v73, ((struct s_140037f30_1 *)(local_88)), 261);
                v72 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42068));
            }
        }
        v74 = *(uint16_u *)&g_148d41e90;
        if (v74 != 0) {
            v75 = (uint64_t)v1 + ((uint64_t)((uint32_t)v74 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v75 != (uint64_t)v72) {
                *(ptr_u *)v75 = v72;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v74 & 3));
            }
        }
        v76 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        if (v76 != NULL) {
            v77 = (struct s_14142a430_58 *)v76->f0x8_64;
            if ((uint16_t)(v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v76->f0x16_16;
                *(uint32_u *)local_88 = v76->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v77, ((struct s_140037f30_1 *)(local_88)), 261);
                v76 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
            }
        }
        v78 = *(uint16_u *)&g_148d41e6a;
        if (v78 != 0) {
            v79 = (uint64_t)v1 + ((uint64_t)((uint32_t)v78 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v79 != (uint64_t)v76) {
                *(ptr_u *)v79 = v76;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v78 & 3));
            }
        }
        if (v62 != NULL) {
            v80 = (struct s_14142a430_59 *)v62->f0x8_64;
            if ((uint16_t)(v80->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v62->f0x16_16;
                *(uint32_u *)local_88 = v62->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v80, ((struct s_140037f30_1 *)(local_88)), 261);
            }
        }
        v81 = *(uint16_u *)&g_148d41e78;
        if (v81 != 0) {
            v82 = (uint64_t)v1 + ((uint64_t)((uint32_t)v81 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v82 != (uint64_t)v62) {
                *(ptr_u *)v82 = v62;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v81 & 3));
            }
        }
        v83 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_88[16]));
        if (v83 != NULL) {
            v84 = (struct s_14142a430_61 *)v83->f0x8_64;
            if ((uint16_t)(v84->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v83->f0x16_16;
                *(uint32_u *)local_88 = v83->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v84, ((struct s_140037f30_1 *)(local_88)), 261);
            }
        }
        v85 = *(uint16_u *)&g_148d41e6c;
        if (v85 != 0) {
            v86 = (uint64_t)v1 + ((uint64_t)((uint32_t)v85 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v86 != (uint64_t)v83) {
                *(ptr_u *)v86 = v83;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v85 & 3));
            }
        }
        v87 = 0;
        for (;;) {
            v88 = *(uint64_u *)&local_88[24];
            v89 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_88[40]));
            *(ptr_u *)&local_88[40] = v57;
            v90 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_88[32]));
            *(ptr_u *)&local_88[56] = v58;
            *(uint64_u *)&local_88[24] = v56;
            *(ptr_u *)&local_88[32] = v60;
            *(uint64_u *)&local_88[64] = v88;
            if (v89 != NULL) {
                v91 = (struct s_14142a430_62 *)v89->f0x8_64;
                if ((uint16_t)(v91->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v89->f0x1c_16;
                    *(uint32_u *)local_88 = v89->f0x18_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 0, v91, ((struct s_140037f30_1 *)(local_88)), 259);
                }
            }
            v92 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_88[24]));
            if (v92 != NULL) {
                v93 = (struct s_14142a430_64 *)v92->f0x8_64;
                if ((uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v92->f0x16_16;
                    *(uint32_u *)local_88 = v92->f0x12_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 1, v93, ((struct s_140037f30_1 *)(local_88)), 261);
                }
            }
            if (v90 != NULL) {
                v94 = (struct s_14142a430_65 *)v90->f0x8_64;
                if ((uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v90->f0x1c_16;
                    *(uint32_u *)local_88 = v90->f0x18_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 0, v94, ((struct s_140037f30_1 *)(local_88)), 259);
                }
            }
            if (v59 != NULL) {
                v95 = (struct s_14142a430_66 *)v59->f0x8_64;
                if ((uint16_t)(v95->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v59->f0x16_16;
                    *(uint32_u *)local_88 = v59->f0x12_32;
                    v1->f0x121a4_8 = 1;
                    sub_144dbce00(v1, 1, v95, ((struct s_140037f30_1 *)(local_88)), 261);
                }
            }
            v96 = *(uint16_u *)&g_148d41e1a;
            if (v96 != 0) {
                v97 = (uint32_t)v96 >> 2;
                v98 = *(uint64_u *)(v89->f0x8_64 + 40);
                v99 = (uint64_t)v1 + (v97 << 3) + 64;
                if (*(uint64_u *)v99 != v98) {
                    *(uint64_u *)v99 = v98;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v96 & 3));
                    sub_144d9dcb0(v1, v96, 0);
                    *(uint16_u *)(((char *)((void *)v1)) + (v97 << 1) + 0x6200) = 0;
                }
            }
            v100 = *(uint16_u *)&g_148d41e88;
            if (v100 != 0) {
                v101 = (uint64_t)v1 + ((uint64_t)((uint32_t)v100 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v101 != (uint64_t)v92) {
                    *(ptr_u *)v101 = v92;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v100 & 3));
                }
            }
            v102 = *(uint16_u *)&g_148d41e1c;
            if (v102 != 0) {
                v103 = (uint32_t)v102 >> 2;
                v104 = *(uint64_u *)(v90->f0x8_64 + 40);
                v105 = (uint64_t)v1 + (v103 << 3) + 64;
                if (*(uint64_u *)v105 != v104) {
                    *(uint64_u *)v105 = v104;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v102 & 3));
                    sub_144d9dcb0(v1, v102, 0);
                    *(uint16_u *)(((char *)((void *)v1)) + (v103 << 1) + 0x6200) = 0;
                }
            }
            v106 = *(uint16_u *)&g_148d41e8a;
            if (v106 != 0) {
                v107 = (uint64_t)v1 + ((uint64_t)((uint32_t)v106 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v107 != (uint64_t)v59) {
                    *(ptr_u *)v107 = v59;
                    v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v106 & 3));
                }
            }
            v108 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
            v109 = v108->f0xc70_64 + (((*(uint32_u *)(v108->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) + ((uint64_t)((uint32_t)v87 > 2) << 1) + 12) * 24;
            v1->f0x12298_64 = v109;
            v110 = ((struct s_140004430_0 *)(*(ptr_u *)(v108->f0xc60_64 + ((uint64_t)*(uint8_t *)(v109 + 5) << 3))));
            v111 = (struct s_14142a430_46 *)v1->f0x10_64;
            if (v111 != v110) {
                if (v110 == NULL || v111 == NULL) {
                    v112 = 0x700002f0ff;
                } else {
                    v113 = (void *)v111->f0xe8_64;
                    if (v113 == NULL) {
                        v114 = 4113;
                    } else {
                        v115 = (void *)v110->f0xe8_64;
                        if (v115 == NULL) {
                            v114 = 4113;
                        } else if (*(uint64_u *)v113 != *(uint64_u *)v115) {
                            v114 = 4113;
                        } else if (v110->f0x108_8 != v111->f0x108_8) {
                            v114 = 4113;
                        } else {
                            v114 = 0;
                        }
                    }
                    v116 = (void *)v111->f0xf0_64;
                    if (v116 == NULL) {
                        v114 = v114 | 0x2022;
                    } else {
                        v117 = (void *)v110->f0xf0_64;
                        if (v117 == NULL) {
                            v114 = v114 | 0x2022;
                        } else if (*(uint64_u *)v116 != *(uint64_u *)v117) {
                            v114 = v114 | 0x2022;
                        } else if (v110->f0x109_8 != v111->f0x109_8) {
                            v114 = v114 | 0x2022;
                        }
                    }
                    v118 = (void *)v111->f0xf8_64;
                    if (v118 == NULL) {
                        v114 = v114 | 0x4044;
                    } else {
                        v119 = (void *)v110->f0xf8_64;
                        if (v119 == NULL) {
                            v114 = v114 | 0x4044;
                        } else if (*(uint64_u *)v118 != *(uint64_u *)v119) {
                            v114 = v114 | 0x4044;
                        } else if (v110->f0x10a_8 != v111->f0x10a_8) {
                            v114 = v114 | 0x4044;
                        }
                    }
                    v120 = (void *)v111->f0x100_64;
                    if (v120 == NULL) {
                        v121 = v114 | 0x8088;
                        v112 = v121 | 0x20000;
                    } else {
                        v122 = (void *)v110->f0x100_64;
                        if (v122 == NULL) {
                            v114 = v114 | 0x8088;
                        } else if (*(uint64_u *)v120 != *(uint64_u *)v122) {
                            v114 = v114 | 0x8088;
                        } else if (v110->f0x10b_8 != v111->f0x10b_8) {
                            v114 = v114 | 0x8088;
                        }
                        v112 = v114 | 0x20000;
                    }
                }
                v1->f0x10_64 = (uint64_t)v110;
                v1->f0x20_64 = v1->f0x20_64 | v112;
            }
            v123 = ((struct s_14142a430_68 *)(*(ptr_u *)&g_148d42040));
            v124 = (struct s_14142a430_69 *)v123->f0x8_64;
            v125 = v124->f0x3a_16;
            v126 = v123->f0x12_8 >> 1;
            v127 = v124->f0x38_16;
            v1->f0x121a4_8 = 1;
            v128 = v126 & 0xf;
            v129 = lshr32(v125, v128);
            v130 = lshr32(v127, v128);
            sub_140056a20(v1, (v130 + 7 + (v130 == 0)) >> 3, (v129 + 7 + (v129 == 0)) >> 3, 1);
            if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) goto continue_b129;
            if ((uint8_t)sub_144e88f60(v1) == 0) goto continue_b129;
            v131 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v131 & 0xe000000) != 0x2000000) {
                sub_140037a50(v131, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        continue_b129:
            if ((uint32_t)v87 != 3) {
                v57 = v89;
                v58 = v59;
                v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_88[56]));
                v56 = *(uint64_u *)&local_88[64];
                v60 = v90;
                v87 = (uint32_t)(v87 + 1);
            } else {
                break;
            }
        }
        sub_1435d80a0(0, 0);
        v52 = *(uint8_t *)&local_88[7];
        v3 = ((struct s_140032520_39 *)(*(ptr_u *)&local_88[8]));
        v5 = ((struct s_140124760_0 *)(*(ptr_u *)&local_88[48]));
    }
    v132 = v52 == 0;
    v133 = v132 ? (uint64_t)&g_148d41ff8 : (uint64_t)&g_148d42078;
    if (v132) {
        if (*(uint32_u *)&g_148d422a0 == 0) {
            v134 = (void *)&g_148d41ff8;
        } else {
            v134 = ((char *)((void *)g_148d420a0)) + ((uint64_t)*(uint32_u *)&g_148d42238 << 3);
        }
    } else {
        v134 = (void *)&g_148d42088;
    }
    v135 = ((struct s_1401218b0_32 *)(*(ptr_u *)v133));
    v136 = ((struct s_1401218b0_32 *)(*(ptr_u *)v134));
    v137 = ((struct s_140032520_39 *)(*(ptr_u *)(v132 ? (uint64_t)&g_148d42198 : (uint64_t)&g_148d421b8)));
    v138 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v132 ? (uint64_t)&g_148d42168 : (uint64_t)&g_148d42178)));
    if (v137 != NULL) {
        if ((uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v1, 0, v137, ((struct s_140037f30_1 *)(local_88)), 262);
        }
    }
    if (v138 != NULL) {
        v139 = (struct s_14142a430_74 *)v138->f0x8_64;
        if ((uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v138->f0x16_16;
            *(uint32_u *)local_88 = v138->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v139, ((struct s_140037f30_1 *)(local_88)), 261);
        }
    }
    v140 = *(uint16_u *)&g_148d41e6e;
    if (v140 != 0) {
        v141 = (uint64_t)v1 + ((uint64_t)((uint32_t)v140 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v141 != (uint64_t)v138) {
            *(ptr_u *)v141 = v138;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v140 & 3));
        }
    }
    if (((~*(uint8_t *)&g_148d59c29 | v52) & 1) == 0) {
        v142 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d41ff0));
        v143 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
        v144 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420b0 + v143)));
        v145 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_148d420e0 + v143)));
        v146 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42040));
        v147 = (struct s_14142a430_82 *)v146->f0x8_64;
        if ((uint16_t)(v147->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v146->f0x1c_16;
            *(uint32_u *)local_88 = v146->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v147, ((struct s_140037f30_1 *)(local_88)), 259);
            v147 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42040 + 8)));
        }
        v148 = *(uint16_u *)&g_148d41e1a;
        if (v148 != 0) {
            v149 = v147->f0x28_64;
            v150 = (uint32_t)v148 >> 2;
            v151 = (uint64_t)v1 + (v150 << 3) + 64;
            if (*(uint64_u *)v151 != v149) {
                *(uint64_u *)v151 = v149;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v148 & 3));
                sub_144d9dcb0(v1, v148, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v150 << 1) + 0x6200) = 0;
            }
        }
        v152 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42050));
        v153 = (struct s_14142a430_85 *)v152->f0x8_64;
        if ((uint16_t)(v153->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v152->f0x1c_16;
            *(uint32_u *)local_88 = v152->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v153, ((struct s_140037f30_1 *)(local_88)), 259);
            v153 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42050 + 8)));
        }
        v154 = *(uint16_u *)&g_148d41e1c;
        if (v154 != 0) {
            v155 = v153->f0x28_64;
            v156 = (uint32_t)v154 >> 2;
            v157 = (uint64_t)v1 + (v156 << 3) + 64;
            if (*(uint64_u *)v157 != v155) {
                *(uint64_u *)v157 = v155;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v154 & 3));
                sub_144d9dcb0(v1, v154, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v156 << 1) + 0x6200) = 0;
            }
        }
        v158 = (struct s_14142a430_87 *)v145->f0x8_64;
        if ((uint16_t)(v158->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v145->f0x1c_16;
            *(uint32_u *)local_88 = v145->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v158, ((struct s_140037f30_1 *)(local_88)), 259);
            v158 = (struct s_14142a430_87 *)v145->f0x8_64;
        }
        v3 = ((struct s_140032520_39 *)(*(ptr_u *)&local_88[8]));
        v159 = *(uint16_u *)&g_148d41e18;
        if (v159 != 0) {
            v160 = v158->f0x28_64;
            v161 = (uint32_t)v159 >> 2;
            v162 = (uint64_t)v1 + (v161 << 3) + 64;
            if (*(uint64_u *)v162 != v160) {
                *(uint64_u *)v162 = v160;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v159 & 3));
                sub_144d9dcb0(v1, v159, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v161 << 1) + 0x6200) = 0;
            }
        }
        v163 = (struct s_14142a430_88 *)v142->f0x8_64;
        if ((uint16_t)(v163->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v142->f0x1c_16;
            *(uint32_u *)local_88 = v142->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v163, ((struct s_140037f30_1 *)(local_88)), 259);
            v163 = (struct s_14142a430_88 *)v142->f0x8_64;
        }
        v164 = *(uint16_u *)&g_148d41e08;
        if (v164 != 0) {
            v165 = v163->f0x28_64;
            v166 = (uint32_t)v164 >> 2;
            v167 = (uint64_t)v1 + (v166 << 3) + 64;
            if (*(uint64_u *)v167 != v165) {
                *(uint64_u *)v167 = v165;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v164 & 3));
                sub_144d9dcb0(v1, v164, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v166 << 1) + 0x6200) = 0;
            }
        }
        v168 = (struct s_14142a430_89 *)v144->f0x8_64;
        if ((uint16_t)(v168->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v144->f0x1c_16;
            *(uint32_u *)local_88 = v144->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v168, ((struct s_140037f30_1 *)(local_88)), 259);
            v168 = (struct s_14142a430_89 *)v144->f0x8_64;
        }
        v169 = *(uint16_u *)&g_148d41e04;
        if (v169 != 0) {
            v170 = v168->f0x28_64;
            v171 = (uint32_t)v169 >> 2;
            v172 = (uint64_t)v1 + (v171 << 3) + 64;
            if (*(uint64_u *)v172 != v170) {
                *(uint64_u *)v172 = v170;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v169 & 3));
                sub_144d9dcb0(v1, v169, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v171 << 1) + 0x6200) = 0;
            }
        }
        v173 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42068));
        if (v173 != NULL) {
            v174 = (struct s_14142a430_91 *)v173->f0x8_64;
            if ((uint16_t)(v174->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v173->f0x16_16;
                *(uint32_u *)local_88 = v173->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v174, ((struct s_140037f30_1 *)(local_88)), 261);
                v173 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42068));
            }
        }
        v175 = *(uint16_u *)&g_148d41e90;
        if (v175 != 0) {
            v176 = (uint64_t)v1 + ((uint64_t)((uint32_t)v175 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v176 != (uint64_t)v173) {
                *(ptr_u *)v176 = v173;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v175 & 3));
            }
        }
        v177 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
        if (v177 != NULL) {
            v178 = (struct s_14142a430_93 *)v177->f0x8_64;
            if ((uint16_t)(v178->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v177->f0x16_16;
                *(uint32_u *)local_88 = v177->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v178, ((struct s_140037f30_1 *)(local_88)), 261);
                v177 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42148));
            }
        }
        v179 = *(uint16_u *)&g_148d41e6a;
        if (v179 != 0) {
            v180 = (uint64_t)v1 + ((uint64_t)((uint32_t)v179 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v180 != (uint64_t)v177) {
                *(ptr_u *)v180 = v177;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v179 & 3));
            }
        }
        v181 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42020));
        v182 = (struct s_14142a430_95 *)v181->f0x8_64;
        if ((uint16_t)(v182->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v181->f0x1c_16;
            *(uint32_u *)local_88 = v181->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v182, ((struct s_140037f30_1 *)(local_88)), 259);
            v182 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42020 + 8)));
        }
        v183 = *(uint16_u *)&g_148d41e1e;
        if (v183 != 0) {
            v184 = v182->f0x28_64;
            v185 = (uint32_t)v183 >> 2;
            v186 = (uint64_t)v1 + (v185 << 3) + 64;
            if (*(uint64_u *)v186 != v184) {
                *(uint64_u *)v186 = v184;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v183 & 3));
                sub_144d9dcb0(v1, v183, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v185 << 1) + 0x6200) = 0;
            }
        }
        v187 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42030));
        v188 = (struct s_14142a430_98 *)v187->f0x8_64;
        if ((uint16_t)(v188->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v187->f0x1c_16;
            *(uint32_u *)local_88 = v187->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v188, ((struct s_140037f30_1 *)(local_88)), 259);
            v188 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42030 + 8)));
        }
        v189 = *(uint16_u *)&g_148d41e20;
        if (v189 != 0) {
            v190 = v188->f0x28_64;
            v191 = (uint32_t)v189 >> 2;
            v192 = (uint64_t)v1 + (v191 << 3) + 64;
            if (*(uint64_u *)v192 != v190) {
                *(uint64_u *)v192 = v190;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v189 & 3));
                sub_144d9dcb0(v1, v189, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v191 << 1) + 0x6200) = 0;
            }
        }
    } else {
        if (v135 != NULL) {
            v193 = (struct s_14142a430_75 *)v135->f0x8_64;
            if ((uint16_t)(v193->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v135->f0x16_16;
                *(uint32_u *)local_88 = v135->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v193, ((struct s_140037f30_1 *)(local_88)), 261);
            }
        }
        v194 = *(uint16_u *)&g_148d41e84;
        if (v194 != 0) {
            v195 = (uint64_t)v1 + ((uint64_t)((uint32_t)v194 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v195 != (uint64_t)v135) {
                *(ptr_u *)v195 = v135;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v194 & 3));
            }
        }
        v196 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_88[16]));
        if (v196 != NULL) {
            v197 = (struct s_14142a430_77 *)v196->f0x8_64;
            if ((uint16_t)(v197->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v196->f0x16_16;
                *(uint32_u *)local_88 = v196->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v197, ((struct s_140037f30_1 *)(local_88)), 261);
            }
        }
        v198 = *(uint16_u *)&g_148d41e6c;
        if (v198 != 0) {
            v199 = (uint64_t)v1 + ((uint64_t)((uint32_t)v198 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v199 != (uint64_t)v196) {
                *(ptr_u *)v199 = v196;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v198 & 3));
            }
        }
    }
    if (v136 != NULL) {
        v200 = (struct s_14142a430_100 *)v136->f0x8_64;
        if ((uint16_t)(v200->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v136->f0x16_16;
            *(uint32_u *)local_88 = v136->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v200, ((struct s_140037f30_1 *)(local_88)), 261);
        }
    }
    v201 = *(uint16_u *)&g_148d41e86;
    if (v201 != 0) {
        v202 = (uint64_t)v1 + ((uint64_t)((uint32_t)v201 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v202 != (uint64_t)v136) {
            *(ptr_u *)v202 = v136;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v201 & 3));
        }
    }
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_88)), 259);
        }
    }
    v203 = *(uint16_u *)&g_148d41e0a;
    if (v203 != 0) {
        v204 = v3->f0x28_64;
        v205 = (uint32_t)v203 >> 2;
        v206 = (uint64_t)v1 + (v205 << 3) + 64;
        if (*(uint64_u *)v206 != v204) {
            *(uint64_u *)v206 = v204;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v203 & 3));
            sub_144d9dcb0(v1, v203, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v205 << 1) + 0x6200) = 0;
        }
    }
    v207 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
    v208 = v207->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v207->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) + (v132 ? (uint32_t)(*(uint32_u *)&g_148d422a0 + (uint64_t)(((uint32_t)*(uint8_t *)&g_146b53208 & 1) * 3) + 16) : 16)) * 24;
    v1->f0x12298_64 = v208;
    v209 = ((struct s_140004430_0 *)(*(ptr_u *)(v207->f0xc60_64 + ((uint64_t)*(uint8_t *)(v208 + 5) << 3))));
    v210 = (struct s_14142a430_46 *)v1->f0x10_64;
    if (v210 != v209) {
        if (v209 == NULL || v210 == NULL) {
            v211 = 0x700002f0ff;
        } else {
            v212 = (void *)v210->f0xe8_64;
            if (v212 == NULL) {
                v213 = 4113;
            } else {
                v214 = (void *)v209->f0xe8_64;
                if (v214 == NULL) {
                    v213 = 4113;
                } else if (*(uint64_u *)v212 != *(uint64_u *)v214) {
                    v213 = 4113;
                } else if (v209->f0x108_8 != v210->f0x108_8) {
                    v213 = 4113;
                } else {
                    v213 = 0;
                }
            }
            v215 = (void *)v210->f0xf0_64;
            if (v215 == NULL) {
                v213 = v213 | 0x2022;
            } else {
                v216 = (void *)v209->f0xf0_64;
                if (v216 == NULL) {
                    v213 = v213 | 0x2022;
                } else if (*(uint64_u *)v215 != *(uint64_u *)v216) {
                    v213 = v213 | 0x2022;
                } else if (v209->f0x109_8 != v210->f0x109_8) {
                    v213 = v213 | 0x2022;
                }
            }
            v217 = (void *)v210->f0xf8_64;
            if (v217 == NULL) {
                v213 = v213 | 0x4044;
            } else {
                v218 = (void *)v209->f0xf8_64;
                if (v218 == NULL) {
                    v213 = v213 | 0x4044;
                } else if (*(uint64_u *)v217 != *(uint64_u *)v218) {
                    v213 = v213 | 0x4044;
                } else if (v209->f0x10a_8 != v210->f0x10a_8) {
                    v213 = v213 | 0x4044;
                }
            }
            v219 = (void *)v210->f0x100_64;
            if (v219 == NULL) {
                v220 = v213 | 0x8088;
                v211 = v220 | 0x20000;
            } else {
                v221 = (void *)v209->f0x100_64;
                if (v221 == NULL) {
                    v213 = v213 | 0x8088;
                } else if (*(uint64_u *)v219 != *(uint64_u *)v221) {
                    v213 = v213 | 0x8088;
                } else if (v209->f0x10b_8 != v210->f0x10b_8) {
                    v213 = v213 | 0x8088;
                }
                v211 = v213 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v209;
        v1->f0x20_64 = v1->f0x20_64 | v211;
    }
    v222 = ((struct s_140094360_1 *)(*(ptr_u *)&g_148d42198));
    v1->f0x121a4_8 = 1;
    sub_14248ca90(v1, v222, 0);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v223 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v223 & 0xe000000) != 0x2000000) {
                sub_140037a50(v223, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    if (((~*(uint8_t *)&g_148d59c29 | v52) & 1) == 0) {
        v224 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42000));
        v225 = (struct s_14142a430_103 *)v224->f0x8_64;
        if ((uint16_t)(v225->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v224->f0x1c_16;
            *(uint32_u *)local_88 = v224->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v225, ((struct s_140037f30_1 *)(local_88)), 259);
            v225 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42000 + 8)));
        }
        v226 = *(uint16_u *)&g_148d41e1a;
        if (v226 != 0) {
            v227 = v225->f0x28_64;
            v228 = (uint32_t)v226 >> 2;
            v229 = (uint64_t)v1 + (v228 << 3) + 64;
            if (*(uint64_u *)v229 != v227) {
                *(uint64_u *)v229 = v227;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v226 & 3));
                sub_144d9dcb0(v1, v226, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v228 << 1) + 0x6200) = 0;
            }
        }
        v230 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d42010));
        v231 = (struct s_14142a430_106 *)v230->f0x8_64;
        if ((uint16_t)(v231->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = v230->f0x1c_16;
            *(uint32_u *)local_88 = v230->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v231, ((struct s_140037f30_1 *)(local_88)), 259);
            v231 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d42010 + 8)));
        }
        v232 = *(uint16_u *)&g_148d41e1c;
        if (v232 != 0) {
            v233 = v231->f0x28_64;
            v234 = (uint32_t)v232 >> 2;
            v235 = (uint64_t)v1 + (v234 << 3) + 64;
            if (*(uint64_u *)v235 != v233) {
                *(uint64_u *)v235 = v233;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v232 & 3));
                sub_144d9dcb0(v1, v232, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v234 << 1) + 0x6200) = 0;
            }
        }
        v236 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
        if (v236 != NULL) {
            v237 = (struct s_14142a430_109 *)v236->f0x8_64;
            if ((uint16_t)(v237->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v236->f0x16_16;
                *(uint32_u *)local_88 = v236->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v237, ((struct s_140037f30_1 *)(local_88)), 261);
                v236 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42048));
            }
        }
        v238 = *(uint16_u *)&g_148d41e88;
        if (v238 != 0) {
            v239 = (uint64_t)v1 + ((uint64_t)((uint32_t)v238 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v239 != (uint64_t)v236) {
                *(ptr_u *)v239 = v236;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v238 & 3));
            }
        }
        v240 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
        if (v240 != NULL) {
            v241 = (struct s_14142a430_111 *)v240->f0x8_64;
            if ((uint16_t)(v241->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_88[4] = v240->f0x16_16;
                *(uint32_u *)local_88 = v240->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 1, v241, ((struct s_140037f30_1 *)(local_88)), 261);
                v240 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d42058));
            }
        }
        v242 = *(uint16_u *)&g_148d41e8a;
        if (v242 != 0) {
            v243 = (uint64_t)v1 + ((uint64_t)((uint32_t)v242 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v243 != (uint64_t)v240) {
                *(ptr_u *)v243 = v240;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v242 & 3));
            }
        }
        v244 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148d41de8));
        v245 = v244->f0xc70_64 + (uint64_t)((*(uint32_u *)(v244->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ead << 2)) >> 15) & 0x1ff) * 24;
        v1->f0x12298_64 = v245 + 360;
        v246 = ((struct s_140004430_0 *)(*(ptr_u *)(v244->f0xc60_64 + ((uint64_t)*(uint8_t *)(v245 + 365) << 3))));
        v247 = (struct s_14142a430_46 *)v1->f0x10_64;
        if (v247 != v246) {
            if (v246 == NULL || v247 == NULL) {
                v248 = 0x700002f0ff;
            } else {
                v249 = (void *)v247->f0xe8_64;
                if (v249 == NULL) {
                    v250 = 4113;
                } else {
                    v251 = (void *)v246->f0xe8_64;
                    if (v251 == NULL) {
                        v250 = 4113;
                    } else if (*(uint64_u *)v249 != *(uint64_u *)v251) {
                        v250 = 4113;
                    } else if (v246->f0x108_8 != v247->f0x108_8) {
                        v250 = 4113;
                    } else {
                        v250 = 0;
                    }
                }
                v252 = (void *)v247->f0xf0_64;
                if (v252 == NULL) {
                    v250 = v250 | 0x2022;
                } else {
                    v253 = (void *)v246->f0xf0_64;
                    if (v253 == NULL) {
                        v250 = v250 | 0x2022;
                    } else if (*(uint64_u *)v252 != *(uint64_u *)v253) {
                        v250 = v250 | 0x2022;
                    } else if (v246->f0x109_8 != v247->f0x109_8) {
                        v250 = v250 | 0x2022;
                    }
                }
                v254 = (void *)v247->f0xf8_64;
                if (v254 == NULL) {
                    v250 = v250 | 0x4044;
                } else {
                    v255 = (void *)v246->f0xf8_64;
                    if (v255 == NULL) {
                        v250 = v250 | 0x4044;
                    } else if (*(uint64_u *)v254 != *(uint64_u *)v255) {
                        v250 = v250 | 0x4044;
                    } else if (v246->f0x10a_8 != v247->f0x10a_8) {
                        v250 = v250 | 0x4044;
                    }
                }
                v256 = (void *)v247->f0x100_64;
                if (v256 == NULL) {
                    v257 = v250 | 0x8088;
                    v248 = v257 | 0x20000;
                } else {
                    v258 = (void *)v246->f0x100_64;
                    if (v258 == NULL) {
                        v250 = v250 | 0x8088;
                    } else if (*(uint64_u *)v256 != *(uint64_u *)v258) {
                        v250 = v250 | 0x8088;
                    } else if (v246->f0x10b_8 != v247->f0x10b_8) {
                        v250 = v250 | 0x8088;
                    }
                    v248 = v250 | 0x20000;
                }
            }
            v1->f0x10_64 = (uint64_t)v246;
            v1->f0x20_64 = v1->f0x20_64 | v248;
        }
        v259 = ((struct s_14142a430_113 *)(*(ptr_u *)&g_148d42040));
        v260 = (struct s_14142a430_114 *)v259->f0x8_64;
        v261 = v260->f0x3a_16;
        v262 = v259->f0x12_8 >> 1;
        v263 = v260->f0x38_16;
        v1->f0x121a4_8 = 1;
        v264 = v262 & 0xf;
        v265 = lshr32(v261, v264);
        v266 = lshr32(v263, v264);
        sub_140056a20(v1, (v266 + 7 + (v266 == 0)) >> 3, (v265 + 7 + (v265 == 0)) >> 3, 1);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v1) != 0) {
                v267 = (void *)v1->f0x12198_64;
                while ((*(uint32_u *)v267 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v267, 0, 1);
                }
                sub_140056cb0(v1, __noarg, __noarg);
            }
        }
    }
    v268 = (struct s_14142a430_38 *)v5->f0x8_64;
    if ((uint16_t)(v268->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_88[4] = v5->f0x1c_16;
        *(uint32_u *)local_88 = v5->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v268, ((struct s_140037f30_1 *)(local_88)), 259);
    }
    if (v132) {
        if (*(uint32_u *)&g_148d422a0 == 0) {
            v269 = (void *)&g_148d41ff0;
        } else {
            v269 = ((char *)((void *)g_148d42090)) + ((uint64_t)*(uint32_u *)&g_148d42238 << 3);
        }
    } else {
        v269 = (void *)&g_148d42080;
    }
    v270 = ((struct s_14005a470_37 *)(*(ptr_u *)v269));
    v271 = (struct s_14142a430_116 *)v270->f0x8_64;
    if ((uint16_t)(v271->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_88[4] = v270->f0x1c_16;
        *(uint32_u *)local_88 = v270->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v271, ((struct s_140037f30_1 *)(local_88)), 259);
    }
    return;
}
