#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/audio/audio_140279e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/network/network_141de01c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053340.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a440.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14131e640(void)
{
    uint64_t v1;
    struct s_14131e640_35 *v2, *v5, *v10, *v13;
    struct s_14131e640_36 *v3;
    struct s_14131e640_37 *v4;
    struct s_14131e640_39 *v6;
    struct s_14131e640_40 *v7;
    struct s_14131e640_42 *v8;
    struct s_14131e640_43 *v9;
    struct s_14131e640_45 *v11;
    struct s_14131e640_46 *v12;
    struct s_14131e640_48 *v14;
    uint8_t local_18[8];

    if (__builtin_expect(!!((uint8_t)sub_144dbcd50() == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_14131e640_36 *)sub_14131e9c0();
    if (v3 != NULL) {
        v4 = (struct s_14131e640_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v3->f0x1c_16;
            *(uint32_u *)local_18 = v3->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, local_18, 259);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v1;
    v6 = (struct s_14131e640_39 *)sub_1450cde10(2);
    if (v6 != NULL) {
        v7 = (struct s_14131e640_40 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v6->f0x16_16;
            *(uint32_u *)local_18 = v6->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 0, v7, local_18, 259);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)(g_1476af3a0 + ((uint64_t)*(uint32_u *)&g_1476af390 << 3));
    if (v8 != NULL) {
        v9 = (struct s_14131e640_43 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = *(ptr_u *)v1;
            *(uint16_u *)&local_18[4] = v8->f0x1c_16;
            *(uint32_u *)local_18 = v8->f0x18_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v9, local_18, 259);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_1476af3b0;
    if (v11 != NULL) {
        v12 = (struct s_14131e640_46 *)v11->f0x8_64;
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = *(ptr_u *)v1;
            *(uint16_u *)&local_18[4] = v11->f0x1c_16;
            *(uint32_u *)local_18 = v11->f0x18_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 0, v12, local_18, 259);
        }
    }
    sub_14131ea30();
    sub_140369e10(18);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v14 = *(ptr_u *)(*(uint64_u *)v1 + 0x12640);
    *(uint64_u *)local_18 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v14->f0x8_64 + 56), (uint64_t)(((uint32_t)v14->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_18, 1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v1, 22);
    sub_14131eca0(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1);
    sub_14131e9d0();
    sub_140140590();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v1, 104); return;
}

void *sub_14131e9c0(void)
{
    return *(ptr_u *)&g_147b99ec0;
}

void sub_14131e9d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v1 == 1) {
        *(uint8_t *)v1 = 0;
    }
    sub_142053340(); return;
}

uint64_t sub_14131ea30(void)
{
    struct s_14131ea30_33 *v1;
    struct s_1452b8c20_3 *v2;
    void *v3, *v22;
    struct s_14131ea30_35 *v4;
    struct s_14131ea30_38 *v5, *v17;
    struct s_14131ea30_36 *v6;
    uint32_t v7, v9, v11, v12, v20, v21;
    uint8_t v8, v10, v19;
    int32_t v13, v14;
    uint64_t v15, v16;
    uint16_t v18;
    uint8_t local_40[24];

    v1 = (struct s_14131ea30_33 *)sub_1452b8c10();
    v2 = (struct s_1452b8c20_3 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(ptr_u *)v3;
    *(ptr_u *)local_40 = v1;
    sub_1452b8c20(v4->f0x12a8_64, v1 != NULL, local_40, v2, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_14131ea30_38 *)v1->f0x8_64;
    v6 = (struct s_14131ea30_36 *)v4->f0x12a8_64;
    v7 = v5->f0x3a_16;
    v8 = v1->f0x12_8 >> 1;
    v9 = v5->f0x38_16;
    *(uint64_u *)local_40 = 0;
    v10 = v8 & 0xf;
    v11 = lshr32(v7, v10);
    v12 = lshr32(v9, v10);
    v13 = v11 + (v11 == 0);
    v14 = v12 + (v12 == 0);
    *(float_u *)&local_40[12] = (float)v13;
    *(float_u *)&local_40[8] = (float)v14;
    *(uint64_u *)&local_40[16] = 0x3f80000000000000;
    if ((((uint128_t)*(uint64_u *)&local_40[16] ^ (uint128_t)v6->f0x12348_64) | (*(uint128_u *)local_40 ^ *(uint128_u *)&v6->f0x12338_64)) == 0) {
        v15 = (uint32_t)v14;
        v16 = (uint32_t)v13;
    } else {
        v6->f0x12348_64 = *(uint64_u *)&local_40[16];
        v6->f0x12338_64 = *(uint64_u *)local_40;
        v6->f0x12340_64 = *(uint64_u *)&local_40[8];
        v6->f0x12520_64 = ((uint32_t)((((uint128_t)v6->f0x12348_64 ^ (uint128_t)v6->f0x123c8_64) | (*(uint128_u *)&v6->f0x12338_64 ^ *(uint128_u *)((void *)v6 + 0x123b8))) != 0) << 27) | (v6->f0x12520_64 & 0xfffffffff7ffffff);
        v17 = (struct s_14131ea30_38 *)v1->f0x8_64;
        v18 = v17->f0x38_16;
        v19 = (v1->f0x12_8 >> 1) & 0xf;
        v20 = lshr32((uint32_t)v17->f0x3a_16, v19);
        v21 = lshr32((uint32_t)v18, v19);
        v16 = v20 + (v20 == 0);
        v15 = v21 + (v21 == 0);
        v6 = (struct s_14131ea30_36 *)(uint64_t)v18;
    }
    if (*(uint8_t *)&g_148d7aa90 != 0 || *(uint8_t *)&g_148d7aaa1 != 1 || *(uint8_t *)&g_148d7aaa0 != 255) {
        return (uint64_t)v6;
    }
    sub_140428380(local_40, v15, v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_14131ea30_36 *)v4->f0x12a8_64;
    v22 = (void *)v6 + 0x12350;
    if (__builtin_expect(!!(*(uint128_u *)local_40 != *(uint128_u *)v22), 0)) {
        *(uint128_u *)v22 = *(uint128_u *)local_40;
        v6->f0x12520_64 = ((uint32_t)(*(uint128_u *)v22 != *(uint128_u *)((void *)v6 + 0x123d0)) << 28) | (v6->f0x12520_64 & 0xffffffffefffffff);
    }
    return (uint64_t)v6;
}

void sub_14131eca0(uint32_t a1)
{
    struct s_14131eca0_35 *v1;
    struct s_14131eca0_36 *v2, *v7;
    uint64_t v3, v5, v6, v8, v9, v12, v13, v15, v16, v25, v26, v29, v32, v35, v36, v39, v40, v41, v43,
        v46, v47, v49, v50, v53, v54, v55, v56, v59, v61, v64, v65, v67, v68, v72, v73, v75, v76, v78,
        v79, v81, v82;
    struct s_14131eca0_37 *v4;
    struct s_14131eca0_39 *v10;
    struct s_14131eca0_40 *v11, *v14;
    struct s_14131eca0_42 *v17;
    struct s_14131eca0_43 *v18;
    struct s_14131eca0_44 *v19;
    struct s_14131eca0_45 *v20;
    struct s_14131eca0_46 *v21;
    struct s_14131eca0_47 *v22;
    struct s_14131eca0_48 *v23;
    uint16_t v24, v30, v38, v51, v70, v71;
    struct s_14131eca0_49 *v27;
    struct s_14131eca0_50 *v28;
    struct s_14131eca0_52 *v31, *v34;
    struct s_14131eca0_51 *v33;
    struct s_14131eca0_53 *v37;
    bool v42;
    struct s_14131eca0_55 *v44;
    struct s_14131eca0_56 *v45, *v48;
    struct s_14131eca0_60 *v52;
    struct s_14131eca0_57 *v57;
    struct s_14131eca0_58 *v58, *v60;
    struct s_14131eca0_61 *v62;
    struct s_14131eca0_62 *v63, *v66;
    uint8_t v69;
    void *v74, *v77, *v80, *v83;
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_147b9a060;
    v2 = (struct s_14131eca0_36 *)v1->f0x8_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v5 = *(uint16_u *)&g_147b9a1ee;
        v6 = v2->f0x28_64;
    } else {
        *(uint16_u *)&local_3c[4] = v1->f0x1c_16;
        *(uint32_u *)local_3c = v1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, local_3c, 259);
        v5 = *(uint16_u *)&g_147b9a1ee;
        v7 = *(ptr_u *)(*(uint64_u *)&g_147b9a060 + 8);
        if (v7 != NULL) {
            v6 = v7->f0x28_64;
        } else {
            v6 = 0;
        }
    }
    if ((uint16_t)v5 != 0) {
        v8 = (uint32_t)(uint16_t)v5 >> 2;
        v9 = (uint64_t)v4 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v4, v5, 0);
            *(uint16_u *)((void *)v4 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(ptr_u *)&g_147b9a070;
    v11 = (struct s_14131eca0_40 *)v10->f0x8_64;
    if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v12 = *(uint16_u *)&g_147b9a1f0;
        v13 = v11->f0x28_64;
    } else {
        *(uint16_u *)&local_3c[4] = v10->f0x1c_16;
        *(uint32_u *)local_3c = v10->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v11, local_3c, 259);
        v12 = *(uint16_u *)&g_147b9a1f0;
        v14 = *(ptr_u *)(*(uint64_u *)&g_147b9a070 + 8);
        if (v14 != NULL) {
            v13 = v14->f0x28_64;
        } else {
            v13 = 0;
        }
    }
    if ((uint16_t)v12 != 0) {
        v15 = (uint32_t)(uint16_t)v12 >> 2;
        v16 = (uint64_t)v4 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v4, v12, 0);
            *(uint16_u *)((void *)v4 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = (struct s_14131eca0_42 *)sub_14359a440();
    if (v17 != NULL) {
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_3c = 0xffffffff;
            *(uint16_u *)&local_3c[4] = 0xffff;
            sub_144dbce00(v4, 0, v17, local_3c, 262);
        }
    }
    v18 = (struct s_14131eca0_43 *)sub_1401a50c0();
    if (v18 != NULL) {
        v19 = (struct s_14131eca0_44 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_3c[4] = v18->f0x1c_16;
            *(uint32_u *)local_3c = v18->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v19, local_3c, 259);
        }
    }
    v20 = (struct s_14131eca0_45 *)sub_140279e60(2);
    if (v20 != NULL) {
        v21 = (struct s_14131eca0_46 *)v20->f0x8_64;
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_3c[4] = v20->f0x1c_16;
            *(uint32_u *)local_3c = v20->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v21, local_3c, 259);
        }
    }
    v22 = (struct s_14131eca0_47 *)sub_141de01c0();
    if (v22 != NULL) {
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_3c = 0xffffffff;
            *(uint16_u *)&local_3c[4] = 0xffff;
            sub_144dbce00(v4, 0, v22, local_3c, 259);
        }
    }
    v23 = (struct s_14131eca0_48 *)sub_140689160();
    if (v23 != NULL) {
        if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_3c = 0xffffffff;
            *(uint16_u *)&local_3c[4] = 0xffff;
            sub_144dbce00(v4, 0, v23, local_3c, 259);
        }
    }
    v24 = *(uint16_u *)&g_147b9a1f8;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = (uint64_t)v4 + (v25 << 3) + 0x5540;
        if (*(uint64_u *)v26 != (uint64_t)&g_147b9a168) {
            *(ptr_u *)v26 = (void *)&g_147b9a168;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v24 & 3));
            sub_144da8e20(v4, v24, 0);
            *(uint16_u *)((void *)v4 + (v25 << 1) + 0x70c0) = 0;
        }
    }
    v27 = (struct s_14131eca0_49 *)sub_1426242f0();
    if (v27 != NULL) {
        v28 = (struct s_14131eca0_50 *)v27->f0x8_64;
        if ((uint16_t)((uint32_t)v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_3c[4] = v27->f0x1c_16;
            *(uint32_u *)local_3c = v27->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v28, local_3c, 259);
        }
    }
    v29 = sub_1406c8960();
    v30 = *(uint16_u *)&g_147b9a1dc;
    if ((uint32_t)v29 == 0) {
        v31 = *(ptr_u *)&g_14a958670;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v32 = v31->f0x28_64;
        }
    } else {
        v33 = (struct s_14131eca0_51 *)sub_1426242f0();
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v34 = (struct s_14131eca0_52 *)v33->f0x8_64;
            v32 = v34->f0x28_64;
        }
    }
    if (v30 != 0) {
        v35 = (uint32_t)v30 >> 2;
        v36 = (uint64_t)v4 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v32) {
            *(uint64_u *)v36 = v32;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v4, v30, 0);
            *(uint16_u *)((void *)v4 + (v35 << 1) + 0x6200) = 0;
        }
    }
    v37 = (struct s_14131eca0_53 *)sub_141de01c0();
    v38 = *(uint16_u *)&g_147b9a1fa;
    if (v37 == NULL) {
        v39 = 0;
    } else {
        v39 = v37->f0x28_64;
    }
    if (v38 != 0) {
        v40 = (uint32_t)v38 >> 2;
        v41 = (uint64_t)v4 + (v40 << 3) + 64;
        if (*(uint64_u *)v41 != v39) {
            *(uint64_u *)v41 = v39;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
            sub_144d9dcb0(v4, v38, 0);
            *(uint16_u *)((void *)v4 + (v40 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140689110(sub_144e6b090(*(uint64_u *)v3));
    v42 = a1 == 0;
    v43 = v42 ? (uint64_t)&g_147b99ed0 : (uint64_t)&g_147b99ec0;
    v44 = *(ptr_u *)v43;
    v45 = (struct s_14131eca0_56 *)v44->f0x8_64;
    if ((uint16_t)(v45->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v46 = *(uint16_u *)&g_147b9a1e2;
        v47 = v45->f0x28_64;
    } else {
        *(uint16_u *)&local_3c[4] = v44->f0x1c_16;
        *(uint32_u *)local_3c = v44->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v45, local_3c, 259);
        v46 = *(uint16_u *)&g_147b9a1e2;
        v48 = *(ptr_u *)(*(uint64_u *)v43 + 8);
        if (v48 != NULL) {
            v47 = v48->f0x28_64;
        } else {
            v47 = 0;
        }
    }
    if ((uint16_t)v46 != 0) {
        v49 = (uint32_t)(uint16_t)v46 >> 2;
        v50 = (uint64_t)v4 + (v49 << 3) + 64;
        if (*(uint64_u *)v50 != v47) {
            *(uint64_u *)v50 = v47;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
            sub_144d9dcb0(v4, v46, 0);
            *(uint16_u *)((void *)v4 + (v49 << 1) + 0x6200) = 0;
        }
    }
    if (v42) {
        v51 = *(uint16_u *)&g_147b9a1e8;
        v52 = *(ptr_u *)&g_14a958670;
        if (v52 == NULL) {
            v53 = 0;
        } else {
            v53 = v52->f0x28_64;
        }
        if (v51 == 0) goto L_b80;
        v54 = (uint32_t)v51 >> 2;
        v55 = (uint64_t)v4 + (v54 << 3) + 64;
        if (*(uint64_u *)v55 == v53) goto L_b80;
        *(uint64_u *)v55 = v53;
        v56 = v51;
    } else {
        v57 = *(ptr_u *)&g_147b99ee0;
        v58 = (struct s_14131eca0_58 *)v57->f0x8_64;
        if ((uint16_t)(v58->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v56 = *(uint16_u *)&g_147b9a1e8;
            v59 = v58->f0x28_64;
        } else {
            *(uint16_u *)&local_3c[4] = v57->f0x1c_16;
            *(uint32_u *)local_3c = v57->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v58, local_3c, 259);
            v56 = *(uint16_u *)&g_147b9a1e8;
            v60 = *(ptr_u *)(*(uint64_u *)&g_147b99ee0 + 8);
            if (v60 != NULL) {
                v59 = v60->f0x28_64;
            } else {
                v59 = 0;
            }
        }
        if ((uint16_t)v56 == 0) goto L_b80;
        v54 = (uint32_t)(uint16_t)v56 >> 2;
        v61 = (uint64_t)v4 + (v54 << 3) + 64;
        if (*(uint64_u *)v61 == v59) goto L_b80;
        *(uint64_u *)v61 = v59;
    }
    v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
    sub_144d9dcb0(v4, v56, 0);
    *(uint16_u *)((void *)v4 + (v54 << 1) + 0x6200) = 0;
L_b80:
    v62 = *(ptr_u *)&g_147b9a080;
    v63 = (struct s_14131eca0_62 *)v62->f0x8_64;
    if ((uint16_t)(v63->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v64 = *(uint16_u *)&g_147b9a1cc;
        v65 = v63->f0x28_64;
    } else {
        *(uint16_u *)&local_3c[4] = v62->f0x1c_16;
        *(uint32_u *)local_3c = v62->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v63, local_3c, 259);
        v64 = *(uint16_u *)&g_147b9a1cc;
        v66 = *(ptr_u *)(*(uint64_u *)&g_147b9a080 + 8);
        if (v66 != NULL) {
            v65 = v66->f0x28_64;
        } else {
            v65 = 0;
        }
    }
    if ((uint16_t)v64 != 0) {
        v67 = (uint32_t)(uint16_t)v64 >> 2;
        v68 = (uint64_t)v4 + (v67 << 3) + 64;
        if (*(uint64_u *)v68 != v65) {
            *(uint64_u *)v68 = v65;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
            sub_144d9dcb0(v4, v64, 0);
            *(uint16_u *)((void *)v4 + (v67 << 1) + 0x6200) = 0;
        }
    }
    v69 = *(uint8_t *)&g_14a9583d8;
    if (v4->f0x1236c_8 != v69) {
        v4->f0x1236c_8 = v69;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v69) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v70 = *(uint16_u *)&g_149c3d7e8;
    if (v4->f0x12378_16 != v70) {
        v4->f0x12378_16 = v70;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    v71 = *(uint16_u *)&g_147b9a20a;
    if (v4->f0x1236e_16 != v71) {
        v4->f0x1236e_16 = v71;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v71) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v4->f0x12368_32 != 16) {
        v4->f0x12368_32 = 16;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 16) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (v4->f0x1237d_8 != 4) {
        v4->f0x1237d_8 = 4;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v4->f0x12530_32 != 0) {
        *(v256_t *)((void *)v4 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v4 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v4 + 0x12618) = v256(0, 0, 0, 0);
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 0;
    if (v4->f0x12638_64 != 0) {
        v4->f0x12638_64 = 0;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (v4->f0x12320_64 != 0) {
        v4->f0x12320_64 = 0;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    v72 = *(uint64_u *)&g_1476af498;
    v73 = sub_142918000(0);
    sub_145569550(v4, *(uint64_u *)&g_147b9a1a8, *(uint8_t *)&g_147b9a1b0, (uint32_t)v73, v72);
    *(uint32_u *)local_3c = a1;
    *(uint64_u *)&local_3c[4] = 0;
    sub_144da1210(v4, local_3c, 3, 0);
    sub_14248d000(v4, sub_14359a440(), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v74 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v74 & 0xe000000) != 0x2000000) {
                sub_140037a50(v74, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v4, *(uint64_u *)&g_1476af498);
    v75 = *(uint64_u *)&g_1476af4a0;
    v76 = sub_142918000(1);
    sub_145569550(v4, *(uint64_u *)&g_147b9a1a8, *(uint8_t *)&g_147b9a1b0, (uint32_t)v76, v75);
    *(uint32_u *)local_3c = a1;
    *(uint64_u *)&local_3c[4] = 1;
    sub_144da1210(v4, local_3c, 3, 0);
    sub_14248d000(v4, sub_14359a440(), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v77 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v77 & 0xe000000) != 0x2000000) {
                sub_140037a50(v77, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v4, *(uint64_u *)&g_1476af4a0);
    v78 = *(uint64_u *)&g_1476af4a8;
    v79 = sub_142918000(2);
    sub_145569550(v4, *(uint64_u *)&g_147b9a1a8, *(uint8_t *)&g_147b9a1b0, (uint32_t)v79, v78);
    *(uint32_u *)local_3c = a1;
    *(uint64_u *)&local_3c[4] = 0x100000000;
    sub_144da1210(v4, local_3c, 3, 0);
    sub_14248d000(v4, sub_14359a440(), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v80 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v80 & 0xe000000) != 0x2000000) {
                sub_140037a50(v80, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v4, *(uint64_u *)&g_1476af4a8);
    v81 = *(uint64_u *)&g_1476af4b0;
    v82 = sub_142918000(3);
    sub_145569550(v4, *(uint64_u *)&g_147b9a1a8, *(uint8_t *)&g_147b9a1b0, (uint32_t)v82, v81);
    *(uint32_u *)local_3c = a1;
    *(uint64_u *)&local_3c[4] = 0x100000001;
    sub_144da1210(v4, local_3c, 3, 0);
    sub_14248d000(v4, sub_14359a440(), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_1455b2b20(v4, *(uint64_u *)&g_1476af4b0); return;
    }
    if ((uint8_t)sub_144e88f60(v4) == 0) {
        sub_1455b2b20(v4, *(uint64_u *)&g_1476af4b0); return;
    }
    v83 = (void *)v4->f0x12198_64;
    while ((*(uint32_u *)v83 & 0xe000000) != 0x2000000) {
        sub_140037a50(v83, 0, 1);
    }
    sub_140056cb0(v4, __noarg, __noarg);
    sub_1455b2b20(v4, *(uint64_u *)&g_1476af4b0); return;
}
