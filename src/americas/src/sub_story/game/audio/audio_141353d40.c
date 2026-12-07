#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141353d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a110.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/control/control_1408cf5d0.h"
#include "americas/src/sub_story/game/stats/stats_140a28030.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc12b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/network/network_141921200.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e480.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e510.h"
#include "americas/src/sub_story/game/renderer/renderer_142054740.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/peds/peds_1427c2190.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c880.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141353d40(struct s_141353d50_0 *a1)
{
    return sub_141353d50(a1);
}

int8_t sub_141353d50(struct s_141353d50_0 *a1)
{
    void *v1, *v8, *v11, *v38;
    uint64_t v2, v9, v14, v15, v16, v21, v25, v35, v39, v43, v45, v46;
    uint8_t v3, v5, v6, v7, v18, v19, v28, v29, v48, v49, v51, v52, v54, v58, v59, v61, v65, v66, v68;
    struct s_141353d50_35 *v4;
    struct s_141353d50_39 *v10, *v13, *v34, *v37, *v40, *v50, *v56, *v57, *v63, *v64, *v70, *v71, *v74;
    uint32_t v12, v22, v31;
    struct s_141353d50_43 *v17;
    struct s_141353d50_44 *v20;
    uint128_t v23, v24, v32, v33;
    struct s_141353d50_45 *v26;
    struct s_141353d50_46 *v27;
    struct s_141353d50_47 *v30;
    struct s_141353d50_48 *v36;
    struct s_141353d50_54 *v41;
    struct s_141353d50_55 *v42;
    struct s_141353d50_56 *v44;
    struct s_141353d50_57 *v47;
    struct s_141353d50_58 *v53;
    struct s_141353d50_59 *v55;
    struct s_141353d50_60 *v60;
    struct s_141353d50_61 *v62;
    struct s_141353d50_62 *v67;
    struct s_141353d50_63 *v69;
    struct s_141353d50_67 *v72;
    struct s_141353d50_68 *v73;
    struct s_141353d50_72 *v75;
    struct s_141353d50_73 *v76;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_b8;
    uint128_t local_a8;

    sub_1452151f0(a1, 65, 0);
    sub_140fc12b0();
    sub_140a28030();
    sub_1427c2190();
    sub_1408cf5d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(ptr_u *)v2;
        v4->f0x1237c_8 = 0;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v2;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v2;
        v4->f0x1237c_8 = 0;
    }
    v4->f0x1237c_8 = 1;
    v4->f0x12522_8 = v4->f0x12522_8 | 0x40;
    v4->f0x121a4_8 = 1;
    sub_1450a5e80(v4, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 255);
    v5 = a1->f0x73a0_8;
    if (*(uint8_t *)&g_148d7aa90 != 0) {
        v6 = 0;
    } else if (*(uint8_t *)&g_148d7aaa1 != 1) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)&g_148d7aaa0 == 255;
    }
    v7 = ((v5 & 6) != 0) | v5;
    if (((v7 | v6) & 1) == 0) {
        return sub_145003da0();
    }
    if ((~v5 & 0x18) == 0) {
        sub_14202e510();
    }
    v8 = (void *)a1 + 2000;
    sub_145005030(63);
    sub_14036a110();
    sub_14355c880();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    sub_145003ee0(v8 + (uint64_t)*(uint8_t *)v9 * 1840, __noarg);
    if (v6 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(ptr_u *)v2;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0x3fff00003fff;
        v11 = (void *)v10 + 0x12350;
        if (*(uint128_t *)local_108 != *(uint128_u *)v11) {
            *(uint128_t *)v11 = *(uint128_t *)local_108;
            v10->f0x12520_64 = ((uint32_t)(*(uint128_u *)v11 != *(uint128_u *)((void *)v10 + 0x123d0)) << 28) | (v10->f0x12520_64 & 0xffffffffefffffff);
        }
        sub_145005030(63);
        sub_14202e480();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145003ee0(v8 + (uint64_t)*(uint8_t *)v9 * 1840, __noarg);
        v12 = *(uint32_u *)&g_1499fecfc;
        *(uint64_u *)local_118 = 0xc974240049742400;
        *(uint64_u *)&local_118[8] = 0x49742400c9742400;
        *(uint64_u *)local_128 = 0xc974240049742400;
        *(uint64_u *)&local_128[8] = 0x49742400c9742400;
        sub_141921200(local_118, local_128, v12);
        if (*(int32_u *)&g_148527bb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148527bb0);
            if (*(uint32_u *)&g_148527bb0 == -1) {
                *(v256_u *)&g_148527b50 = v256(0, 0, 0, 0);
                *(uint64_u *)&g_148527b70 = 0x3f8000003f800000;
                *(uint32_u *)&g_148527b78 = 0x3f800000;
                *(v256_u *)&g_148527b7c = v256(0, 0, 0, 0);
                *(uint32_u *)&g_148527b9c = 0;
                sub_1455db934(&g_148527bb0);
            }
        }
        local_a8 = 0;
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1425d7680(&g_148527b50, &local_b8, &local_a8);
        sub_140b39840(&g_148527b50, 15, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v2;
        v14 = *(uint64_u *)&g_149dd6f38;
        if (v13->f0x12320_64 != v14) {
            v13->f0x12320_64 = v14;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
        }
        if (v13->f0x1237d_8 != 17) {
            v13->f0x1237d_8 = 17;
            v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 17) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
        }
        v15 = v13->f0x12190_32;
        v16 = v15 << 2;
        *(uint32_u *)(g_149ab3b80 + v16) = 1;
        *(uint32_u *)(g_149ab3be0 + v16) = 6;
        v13->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v15 << 3)) = sub_14517a290(v13, 6, 24, g_149ab3bb0 + v16);
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v18 = v17->f0x8_8;
        if (v18 != 0) {
            v19 = v18;
        } else {
            sub_1455db994();
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v20->f0x8_8;
        }
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4312;
        if (*(uint8_t *)v21 != 0) {
            v22 = 0x3f800000;
        } else {
            v22 = 0;
        }
        v23 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)&local_118[8], u128(0xbf800000bf800000, 0xbf800000bf800000));
        v24 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)local_118, u128(0xbf800000bf800000, 0xbf800000bf800000));
        if (v19 == 0) {
            sub_1455db994();
        }
        v25 = ((uint64_t)*(uint32_u *)(*(uint64_u *)v2 + 0x12190) << 3) + (uint64_t)g_149ab3c10;
        v26 = *(ptr_u *)v25;
        v26->f0x0_64 = v24;
        v26->f0x8_32 = v22;
        v26->f0xc_32 = 0xff000000;
        v26->f0x10_64 = 0;
        v26->f0x18_32 = v24;
        v26->f0x1c_32 = (uint32_t)(v23 >> 32);
        v26->f0x20_32 = v22;
        v26->f0x24_32 = 0xff000000;
        v26->f0x28_64 = 0;
        *(ptr_u *)v25 = (void *)v26 + 72;
        v26->f0x30_64 = v23;
        v26->f0x38_32 = v22;
        v26->f0x3c_32 = 0xff000000;
        v26->f0x40_64 = 0;
        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v28 = v27->f0x8_8;
        if (v28 != 0) {
            v29 = v28;
        } else {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v30->f0x8_8;
        }
        if (*(uint8_t *)v21 != 0) {
            v31 = 0x3f800000;
        } else {
            v31 = 0;
        }
        v32 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)&local_128[8], u128(0xbf800000bf800000, 0xbf800000bf800000));
        v33 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)local_128, u128(0xbf800000bf800000, 0xbf800000bf800000));
        if (v29 == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)v2;
        v35 = ((uint64_t)v34->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v36 = *(ptr_u *)v35;
        v36->f0x0_64 = v33;
        v36->f0x8_32 = v31;
        v36->f0xc_32 = 0xff000000;
        v36->f0x10_64 = 0;
        v36->f0x18_32 = v33;
        v36->f0x1c_32 = (uint32_t)(v32 >> 32);
        v36->f0x20_32 = v31;
        v36->f0x24_32 = 0xff000000;
        v36->f0x28_64 = 0;
        *(ptr_u *)v35 = (void *)v36 + 72;
        v36->f0x30_64 = v32;
        v36->f0x38_32 = v31;
        v36->f0x3c_32 = 0xff000000;
        v36->f0x40_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = *(ptr_u *)v2;
        }
        sub_1402aacf0(v34);
        sub_141f8e960(&g_148527b50);
        sub_145005030(63);
        sub_14036a110();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145003ee0(v8 + (uint64_t)*(uint8_t *)v9 * 1840, __noarg);
        if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
            sub_140428380(local_108, *(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v37 = *(ptr_u *)v2;
            v38 = (void *)v37 + 0x12350;
            if (*(uint128_u *)local_108 != *(uint128_u *)v38) {
                *(uint128_u *)v38 = *(uint128_u *)local_108;
                v37->f0x12520_64 = ((uint32_t)(*(uint128_u *)v38 != *(uint128_u *)((void *)v37 + 0x123d0)) << 28) | (v37->f0x12520_64 & 0xffffffffefffffff);
            }
        }
    }
    if ((v7 & 1) != 0) {
        sub_1400c4de0(0);
        v39 = sub_144ebe510();
        sub_144ed7e80(3);
        sub_142054740(-0.15f);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(ptr_u *)v2;
        v41 = (struct s_141353d50_54 *)sub_1450cf770();
        v42 = (struct s_141353d50_55 *)v41->f0x8_64;
        if ((v42->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
            v40->f0x121a4_8 = 1;
            *(uint32_u *)local_108 = 0xffffffff;
            *(uint16_u *)&local_108[4] = 0xffff;
            v43 = (uint64_t)local_108;
        } else {
            if ((uint16_t)(v42->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
            *(uint16_u *)&local_108[4] = v41->f0x16_16;
            *(uint32_u *)local_108 = v41->f0x12_32;
            v40->f0x121a4_8 = 1;
            v43 = (uint64_t)local_108;
        }
        sub_144dbce00(v40, 0, v42, v43, 259);
    L_b61:
        sub_144ff4a70(local_108);
        *(ptr_u *)&local_108[8] = (void *)sub_145383100;
        v44 = *(ptr_u *)&g_149c3b740;
        *(ptr_u *)local_108 = (void *)sub_1455bca30;
        v45 = (uint32_t)sub_1450e52e0(v44->f0x520_64, 35);
        v46 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24;
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v48 = v47->f0x8_8;
        if ((v5 & 2) == 0) {
            v49 = v48;
        } else {
            if (v48 == 0) {
                sub_1455db994();
            }
            v50 = *(ptr_u *)v2;
            v51 = a1->f0x73b0_8;
            v50->f0x12741_8 = 0;
            v52 = v50->f0x12742_8;
            v50->f0x12742_8 = v51;
            ((void (*)(FD_ANYARGS))sub_14013a8c0)(__noarg);
            sub_144ff4760(*(uint64_u *)(v46 + 528) + 432, 0, 1, v45, 1, 0xffffffff, local_108, 0);
            sub_144e55d80(1.0f);
            sub_1401399d0();
            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v54 = v53->f0x8_8;
            if (v54 != 0) {
                v49 = v54;
            } else {
                sub_1455db994();
                v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = v55->f0x8_8;
            }
            v56 = *(ptr_u *)v2;
            v56->f0x12741_8 = 0;
            v56->f0x12742_8 = v52;
        }
        if ((v5 & 4) != 0) {
            if (v49 == 0) {
                sub_1455db994();
            }
            v57 = *(ptr_u *)v2;
            v58 = a1->f0x73b0_8;
            v57->f0x12741_8 = 0;
            v59 = v57->f0x12742_8;
            v57->f0x12742_8 = v58;
            ((void (*)(FD_ANYARGS))sub_14013a8c0)(__noarg);
            sub_144ff4760(*(uint64_u *)(v46 + 528) + 384, 0, 1, v45, 1, 0xffffffff, local_108, 0);
            sub_144e55d80(1.0f);
            sub_1401399d0();
            v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = v60->f0x8_8;
            if (v61 != 0) {
                v49 = v61;
            } else {
                sub_1455db994();
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = v62->f0x8_8;
            }
            v63 = *(ptr_u *)v2;
            v63->f0x12741_8 = 0;
            v63->f0x12742_8 = v59;
        }
        if ((v5 & 1) != 0) {
            if (v49 == 0) {
                sub_1455db994();
            }
            v64 = *(ptr_u *)v2;
            v65 = a1->f0x73b0_8;
            v64->f0x12741_8 = 0;
            v66 = v64->f0x12742_8;
            v64->f0x12742_8 = v65;
            ((void (*)(FD_ANYARGS))sub_14013a8c0)(__noarg);
            sub_144ff4760(*(uint64_u *)(v46 + 528) + 480, 0, 1, v45, 1, 0xffffffff, local_108, 0);
            sub_144e55d80(1.0f);
            sub_1401399d0();
            v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v68 = v67->f0x8_8;
            if (v68 != 0) {
                v49 = v68;
            } else {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = v69->f0x8_8;
            }
            v70 = *(ptr_u *)v2;
            v70->f0x12741_8 = 0;
            v70->f0x12742_8 = v66;
        }
        if (v49 == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v2);
        sub_142054740(0.0);
        sub_144ed7e80((uint32_t)v39);
        sub_1400c4de0(1);
    }
    sub_14202d380();
    if ((~a1->f0x73a0_8 & 0x18) != 0) {
        return sub_145003da0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(ptr_u *)v2;
    v72 = *(ptr_u *)(*(uint64_u *)(sub_144e6b070() + 8) + 40);
    if (v72 != NULL) {
        v73 = (struct s_141353d50_68 *)v72->f0x8_64;
        if ((uint16_t)((uint32_t)v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_108[4] = v72->f0x16_16;
            *(uint32_u *)local_108 = v72->f0x12_32;
            v71->f0x121a4_8 = 1;
            sub_144dbce00(v71, 0, v73, local_108, 257);
        }
    }
    sub_143565230(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(ptr_u *)v2;
    v75 = *(ptr_u *)(*(uint64_u *)(sub_144e6b070() + 8) + 40);
    if (v75 != NULL) {
        v76 = (struct s_141353d50_73 *)v75->f0x8_64;
        if ((uint16_t)((uint32_t)v76->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_108[4] = v75->f0x16_16;
            *(uint32_u *)local_108 = v75->f0x12_32;
            v74->f0x121a4_8 = 1;
            sub_144dbce00(v74, 0, v76, local_108, 271);
        }
    }
    return sub_145003da0();
}
