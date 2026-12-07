#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141304dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e9f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ade10.h"
#include "americas/src/sub_story/game/peds/peds_14053dca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a766a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c60.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141304dd0(struct s_141304de0_0 *a1)
{
    return sub_141304de0(a1);
}

int8_t sub_141304de0(struct s_141304de0_0 *a1)
{
    void *v1, *v34, *v35, *v38, *v52;
    uint64_t v2, v24, v39, v40, v44, v45, v47, v48, v49, v53, v54;
    struct s_141304de0_35 *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v25, *v28, *v31, *v42, *v51, *v55;
    struct s_141304de0_37 *v4;
    struct s_141304de0_38 *v5;
    struct s_141304de0_40 *v7;
    struct s_141304de0_41 *v8;
    struct s_141304de0_43 *v10;
    struct s_141304de0_44 *v11;
    struct s_141304de0_46 *v13;
    struct s_141304de0_47 *v14;
    struct s_141304de0_49 *v16;
    struct s_141304de0_50 *v17;
    struct s_141304de0_52 *v19;
    struct s_141304de0_53 *v20;
    struct s_141304de0_55 *v22;
    struct s_141304de0_56 *v23;
    struct s_141304de0_62 *v26;
    struct s_141304de0_63 *v27;
    struct s_141304de0_65 *v29;
    struct s_141304de0_66 *v30;
    struct s_141304de0_68 *v32;
    struct s_141304de0_69 *v33;
    struct s_141304de0_75 *v36;
    int32_t v37;
    uint16_t v41, v46, v50;
    uint8_t v43;
    uint8_t local_80[57];

    sub_1402e6e70(a1, 14);
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 112);
    sub_140205d30(0, 0);
    sub_140a689a0();
    sub_141f8dcc0(3, 1);
    sub_145338c60();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    v4 = (struct s_141304de0_37 *)sub_1401a5110();
    if (v4 != NULL) {
        v5 = (struct s_141304de0_38 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v4->f0x16_16;
            *(uint32_u *)local_80 = v4->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = (struct s_141304de0_40 *)sub_1401a5130();
    if (v7 != NULL) {
        v8 = (struct s_141304de0_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v7->f0x16_16;
            *(uint32_u *)local_80 = v7->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 0, v8, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v2;
    v10 = (struct s_141304de0_43 *)sub_140205ce0();
    if (v10 != NULL) {
        v11 = (struct s_141304de0_44 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v10->f0x16_16;
            *(uint32_u *)local_80 = v10->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 0, v11, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v2;
    v13 = (struct s_141304de0_46 *)sub_140205cf0();
    if (v13 != NULL) {
        v14 = (struct s_141304de0_47 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v13->f0x16_16;
            *(uint32_u *)local_80 = v13->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v14, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    v16 = (struct s_141304de0_49 *)sub_140205d10();
    if (v16 != NULL) {
        v17 = (struct s_141304de0_50 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v16->f0x16_16;
            *(uint32_u *)local_80 = v16->f0x12_32;
            v15->f0x121a4_8 = 1;
            sub_144dbce00(v15, 0, v17, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v2;
    v19 = (struct s_141304de0_52 *)sub_1450cde10(1);
    if (v19 != NULL) {
        v20 = (struct s_141304de0_53 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v19->f0x16_16;
            *(uint32_u *)local_80 = v19->f0x12_32;
            v18->f0x121a4_8 = 1;
            sub_144dbce00(v18, 0, v20, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v2;
    v22 = (struct s_141304de0_55 *)sub_144e6b070();
    if (v22 != NULL) {
        v23 = (struct s_141304de0_56 *)v22->f0x8_64;
        if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v22->f0x1c_16;
            *(uint32_u *)local_80 = v22->f0x18_32;
            v21->f0x121a4_8 = 1;
            sub_144dbce00(v21, 0, v23, local_80, 259);
        }
    }
    v24 = sub_1401f17e0(a1->f0x2bc0_8);
    sub_1425d21f0((uint32_t)v24);
    sub_145215520();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 27);
    sub_14060f880(a1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    sub_140140590();
    sub_1400c4de0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 122);
    sub_142623540();
    sub_142624310();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 124);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v2;
    v26 = (struct s_141304de0_62 *)sub_1401a5110();
    if (v26 != NULL) {
        v27 = (struct s_141304de0_63 *)v26->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v26->f0x16_16;
            *(uint32_u *)local_80 = v26->f0x12_32;
            v25->f0x121a4_8 = 1;
            sub_144dbce00(v25, 0, v27, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v2;
    v29 = (struct s_141304de0_65 *)sub_1401a5130();
    if (v29 != NULL) {
        v30 = (struct s_141304de0_66 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v29->f0x16_16;
            *(uint32_u *)local_80 = v29->f0x12_32;
            v28->f0x121a4_8 = 1;
            sub_144dbce00(v28, 0, v30, local_80, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)v2;
    v32 = (struct s_141304de0_68 *)sub_144e6b070();
    if (v32 != NULL) {
        v33 = (struct s_141304de0_69 *)v32->f0x8_64;
        if ((uint16_t)((uint32_t)v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v32->f0x1c_16;
            *(uint32_u *)local_80 = v32->f0x18_32;
            v31->f0x121a4_8 = 1;
            sub_144dbce00(v31, 0, v33, local_80, 259);
        }
    }
    if ((uint8_t)sub_1401d9900() != 0) {
        sub_141f8dcc0(2, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 30);
        sub_1400c4de0(0);
        sub_14008e9f0();
        sub_1425d3330((a1->f0x2bc0_8 & 0x10) >> 4);
        sub_14060ecf0(a1, 1, 1);
        sub_14008e9f0();
        sub_1400c4de0(1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v2);
    }
    sub_140a689a0();
    sub_142622e60();
    sub_1425d0870();
    sub_140a766a0(1);
    sub_141f6d490(2);
    sub_141f6d490(1);
    sub_140a27d60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 126);
    sub_1425efcf0(*(uint64_u *)&g_1492d7930);
    v34 = (void *)*(uint64_t __seg_gs *)0x58;
    v35 = (void *)a1 + 1984;
    if (*(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (void *)__clobbered_rdx;
    }
    sub_145003ee0(v35 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840, v34);
    sub_142622e60();
    if ((a1->f0x2bc0_8 & 0x20) == 0) {
        sub_1439f1830(0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(*(uint64_u *)v2, 0, 0, 0);
    v36 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528);
    v37 = v36->f0x474_32;
    if (v37 >= 1) {
        v38 = (void *)v36->f0x478_64;
        v39 = (int64_t)v37 << 5;
        v40 = 0;
        while (*(int8_t *)(v38 + v40 + 20) >= 0) {
            v40 = v40 + 32;
            if (v39 == v40) goto L_b108;
        }
        sub_14060ee00();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 27);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = *(uint16_u *)&g_14855f474;
        v42 = *(ptr_u *)v2;
        if (v42->f0x1236e_16 != v41) {
            v42->f0x1236e_16 = v41;
            v42->f0x12520_64 = ((uint32_t)(v42->f0x123ee_16 != v41) << 20) | (v42->f0x12520_64 & 0xffffffffffefffff);
        }
        v43 = *(uint8_t *)&g_14855f476;
        if (v42->f0x1236c_8 != v43) {
            v42->f0x1236c_8 = v43;
            v44 = v42->f0x12520_64;
            if (v42->f0x123ec_8 == v43) {
                v45 = v44 & 0xfffffffffff7ffff;
            } else {
                v45 = v44 | 0x80000;
            }
            v42->f0x12520_64 = v45;
        }
        v46 = *(uint16_u *)&g_14855f472;
        if (v42->f0x12378_16 != v46) {
            v42->f0x12378_16 = v46;
            v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
        }
        sub_1400c4de0(0);
        sub_144fc6c00();
        sub_144ed7e40(3);
        sub_144ff4a70(local_80);
        *(uint8_t *)&local_80[56] = 1;
        *(ptr_u *)&local_80[8] = (void *)sub_145383100;
        v47 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
        v48 = a1->f0xc_32;
        v49 = *(int32_u *)&g_14a210d14;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = *(uint16_u *)&g_149dd6f42;
        v51 = *(ptr_u *)v2;
        if (v51->f0x12378_16 != v50) {
            v51->f0x12378_16 = v50;
            v51->f0x12522_8 = v51->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v2;
        }
        v52 = (void *)v51 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v52 = 0x3f8000003f800000;
            *(uint64_u *)(v52 + 8) = 0x3f8000003f800000;
            v51->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v51 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v51->f0x12520_64 & 0xfffffffffbffffff);
        }
        v53 = v49 * 1352;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v2;
        }
        v54 = v53 + (uint64_t)&g_1497e0060;
        if (v51->f0x12360_64 != -1) {
            v51->f0x12360_64 = 0xffffffffffffffff;
            v51->f0x12522_8 = v51->f0x12522_8 | 0x20;
        }
        sub_144ff4760(*(uint64_u *)(v54 + v48 * 24 + 8) + 1104, 7, 1, (uint32_t)v47, 1, 0xffffffff, local_80, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = *(ptr_u *)v2;
        if (v55->f0x12360_64 != -1) {
            v55->f0x12360_64 = 0xffffffffffffffff;
            v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
        sub_1400c4de0(1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v2);
        sub_1450cd760();
    }
L_b108:
    sub_14053dca0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    return sub_14200f610(__noarg, __noarg);
}
