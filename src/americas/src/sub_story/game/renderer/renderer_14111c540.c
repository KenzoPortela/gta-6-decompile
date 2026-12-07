#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14200dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_142050590.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455afbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bc9b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14111c540(struct s_14111c550_0 *a1, uint32_t a2)
{
    return sub_14111c550(a1, a2);
}

int8_t sub_14111c550(struct s_14111c550_0 *a1, uint32_t a2)
{
    bool v1, v29;
    void *v2, *v35, *v43, *v49, *v55, *v59;
    uint64_t v3, v5, v6, v7, v16, v22, v28, v30, v31, v33, v37, v39, v40, v44, v45, v46, v48, v50, v62,
        v63;
    uint32_t v4, v17, v38, v47, v51, v52, v58, v60;
    int64_t v8, v9, v14, v15;
    struct s_1450a5da0_3 *v10;
    struct s_14111c550_35 *v11, *v13, *v18, *v42;
    struct s_1450a5da0_3 *v12;
    uint128_t v19, v20, v21, v25, v26, v32, v36;
    uint8_t v23;
    float v24, v27, v34;
    uint16_t v41, v53, v56;
    struct s_14111c550_45 *v54, *v57;
    struct s_14111c550_34 *v61;
    uint32_t local_138;
    uint64_t local_130;
    uint16_t local_112;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[77];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2 == 0;
    sub_140369a80(a1, a2 + 23, v1);
    sub_140369e10(11);
    sub_145059a00(a1->f0x49f4_32, a1->f0x49f8_32, a1->f0x49fc_32);
    if (!(((uint32_t)*(uint8_t *)((void *)a1 + (a2 >> 3) + 0x4a04) >> (a2 & 7)) & 1)) {
        return sub_145004160();
    }
    v2 = (void *)a1 + 0x4a04;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v3, 54);
    sub_145215a80();
    v4 = a1->f0x49e8_32;
    v5 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v6 = sub_1455bc9b0(v2, v4);
    v7 = v5 + 0x1484df910;
    if (v1) {
        if ((uint8_t)v6 == 0) {
            v8 = 0;
            v9 = v4;
            sub_143295650(v8, v9);
        } else {
            v10 = *(ptr_u *)(g_1484e2b78 + v5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(ptr_u *)v3;
            *(uint64_u *)local_e8 = 0;
            sub_1450a5da0(v11, 0, local_e8, v10, 0, 1, 0, 0);
        }
    } else {
        v12 = *(ptr_u *)(g_1484e2b78 + v5);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v3;
        *(uint64_u *)local_e8 = 0;
        sub_1450a5da0(v13, 0, local_e8, v12, 0, 0, 0, 0);
        if ((uint8_t)v6 == 0) {
            v14 = a2;
            v15 = a1->f0x49e8_32;
            sub_143295650(v14, v15);
        }
    }
    v16 = a2;
    v17 = *(uint32_u *)(g_1463dda80 + (v16 << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v3;
    sub_14249d0f0(1, v18, v17);
    sub_14050f5e0(v7 + v16 * 1888 + 4096, __noarg);
    sub_140537400(a1, a2);
    if (a2 != 0 || a1->f0x4a09_8 != 1) {
        if (a1->f0x4a06_8 != 1) {
            *(uint32_u *)local_110 = 0;
        } else {
            v19 = *(uint128_t *)(g_1484e27d0 + v5);
            v20 = *(uint128_t *)(g_1484e27f0 + v5);
            v21 = *(uint128_t *)(g_1484e27e0 + v5);
            v22 = (int32_t)a2;
            v23 = a1->f0x4a0b_8;
            v24 = *(float_u *)(v7 + (v22 << 2) + 0x2ea0);
            v25 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
            *(uint128_t *)local_e8 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
            *(uint128_t *)&local_e8[16] = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
            *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            *(uint32_u *)local_110 = (v22 & 0xffffffffffffff00) | (uint8_t)(a2 > 2);
            if (a2 < 3) {
                v27 = v24 * 4.0f;
                v28 = (int64_t)*(int32_u *)&g_14a210d14 * 1840 + 5546230032;
                v29 = a2 != 2;
                if (v1 || (v29 & v23) != 0) {
                    local_88 = 0;
                    local_98 = 0;
                    local_130 = v28;
                    local_138 = as_u32(v27);
                    v30 = (uint64_t)&local_98;
                    v31 = (uint64_t)&local_88;
                    v32 = 0;
                } else {
                    v33 = a2 - 1;
                    v34 = *(float_u *)(g_1484e2b48 + v5) + *(float_u *)(v7 + (v33 << 2) + 0x3240);
                    v35 = (void *)(v7 + (v33 << 4));
                    v36 = v_shuffle32x4(u128(0xff800000ff800000, 0xff800000ff800000), *(uint128_u *)(v35 + 0x2dc0), 4, 5, 2, 3);
                    local_68 = v_shuffle32x4(u128(0x7f8000007f800000, 0x7f8000007f800000), *(uint128_u *)(v35 + 0x2e00), 4, 5, 2, 3);
                    local_78 = v36;
                    local_130 = v28;
                    local_138 = as_u32(v27);
                    v30 = (uint64_t)&local_78;
                    v31 = (uint64_t)&local_68;
                    v32 = (uint128_t)as_u32(v34 + v34);
                }
                sub_142050590(local_e8, v30, v31, v32, local_138, local_130);
            } else {
                sub_1426038c0(0);
            }
        }
        local_fc = v17;
        if (a2 < 3) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) = a2;
        } else {
            v37 = sub_140688e10();
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) = a2;
            if ((uint8_t)v37 != 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2561) = 1;
            }
        }
        v38 = *(uint32_u *)&g_1484dce18;
        v39 = a1->f0xc_32;
        v40 = *(int32_u *)&g_14a210d14;
        local_104 = *(uint32_u *)&g_1484dce20;
        local_108 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 22);
        ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(local_e8, 22);
        if ((uint8_t)sub_1455afbd0() != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144ed7e40)(1, 22);
        }
        v41 = *(uint16_u *)&g_1490a2e7a;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(ptr_u *)v3;
        if (v42->f0x12378_16 != v41) {
            v42->f0x12378_16 = v41;
            v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)v3;
        }
        v43 = (void *)v42 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v43 = 0x3f8000003f800000;
            *(uint64_u *)(v43 + 8) = 0x3f8000003f800000;
            v42->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v42 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v42->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)v3;
        }
        v44 = v40 * 1352;
        v45 = v42->f0x12360_64;
        local_f0 = (uint64_t)v18;
        if (v45 != -1) {
            v42->f0x12360_64 = 0xffffffffffffffff;
            v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
        }
        local_112 = v41;
        v46 = v44 + (uint64_t)&g_1497e0060;
        ((void (*)(FD_ANYARGS))sub_1451fab80)(0.0, 88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v3, 6);
        sub_14089d3b0();
        local_100 = (uint32_t)sub_1400c4de0(0);
        sub_1453872b0(0, 0, 1);
        sub_1451faa30(v38);
        v47 = a2 * 23;
        v48 = v46 + v39 * 24 + 8;
        v49 = (void *)((uint64_t)v47 * 48 + *(uint64_u *)v48);
        local_10c = v38;
        local_f8 = v3;
        v50 = local_108;
        sub_144ff4760(v49, 0, 2, v50, 32, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 1) * 48 + *(uint64_u *)v48, 0, 2, v50, 32, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 2) * 48 + *(uint64_u *)v48, 0, 2, v50, 32, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1453872b0(0, 0xffffffff, 1);
        sub_1453872b0(1, 0, 1);
        sub_1451faa30(v38);
        sub_144ff4760((uint64_t)(v47 + 3) * 48 + *(uint64_u *)v48, 0, 2, v50, 64, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 4) * 48 + *(uint64_u *)v48, 0, 2, v50, 64, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 5) * 48 + *(uint64_u *)v48, 0, 2, v50, 64, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1453872b0(1, 0xffffffff, 1);
        sub_14522c000();
        v51 = ((uint32_t)(uint8_t)sub_1455afbd0() << 1) | 1;
        sub_144ed7e40(v51);
        v52 = local_10c;
        sub_1451faa30(v52);
        sub_144ff4760((uint64_t)(v47 + 6) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 7) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 8) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_1451faa30(v52);
        sub_144ff4760((uint64_t)(v47 + 9) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 10) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 11) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144f8c2e0();
        sub_144ed7e40(3);
        sub_1451faa30(local_10c);
        sub_144ff4760((uint64_t)(v47 + 13) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 12) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144ff4760((uint64_t)(v47 + 14) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        *(uint8_t *)&local_e8[76] = 1;
        sub_144ff4760((uint64_t)(v47 + 15) * 48 + *(uint64_u *)v48, 0, 2, v50, 1, a2, local_e8, 0);
        sub_144e55d80(1.0f);
        *(uint8_t *)&local_e8[76] = 0;
        sub_144f8c2e0();
        sub_1451faa30(local_104);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = local_f8;
        v53 = *(uint16_u *)&g_1490a2e7a;
        v54 = *(ptr_u *)v3;
        if (v54->f0x12378_16 != v53) {
            v54->f0x12378_16 = v53;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v54 = *(ptr_u *)v3;
        }
        v55 = (void *)v54 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v55 = 0x3f8000003f800000;
            *(uint64_u *)(v55 + 8) = 0x3f8000003f800000;
            v54->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v54 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v54->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v54 = *(ptr_u *)v3;
        }
        if (v54->f0x12360_64 != -1) {
            v54->f0x12360_64 = 0xffffffffffffffff;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
        }
        sub_1451fab80(0.39215687f);
        sub_144ff4760((uint64_t)(v47 + 16) * 48 + *(uint64_u *)v48, 3, 2, v50, 1, a2, local_e8, 0);
        *(uint8_t *)&local_e8[76] = 1;
        sub_144ff4760((uint64_t)(v47 + 17) * 48 + *(uint64_u *)v48, 3, 2, v50, 1, a2, local_e8, 0);
        sub_144e55d80(1.0f);
        *(uint8_t *)&local_e8[76] = 0;
        sub_1451fab80(0.0);
        *(uint16_u *)&local_e8[57] = 1;
        sub_144ff4760((uint64_t)(v47 + 18) * 48 + *(uint64_u *)v48, 3, 2, v50, 1, a2, local_e8, 0);
        *(uint16_u *)&local_e8[57] = 256;
        sub_144ff4760((uint64_t)(v47 + 19) * 48 + *(uint64_u *)v48, 3, 2, v50, 1, a2, local_e8, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = local_112;
        v57 = *(ptr_u *)v3;
        v58 = local_fc;
        v18 = (struct s_14111c550_35 *)local_f0;
        if (v57->f0x12378_16 != v56) {
            v57->f0x12378_16 = v56;
            v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = *(ptr_u *)v3;
        }
        v59 = (void *)v57 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v59 = 0x3f8000003f800000;
            *(uint64_u *)(v59 + 8) = 0x3f8000003f800000;
            v57->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v57 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v57->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = *(ptr_u *)v3;
        }
        if (v57->f0x12360_64 != -1) {
            v57->f0x12360_64 = 0xffffffffffffffff;
            v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = *(ptr_u *)v3;
        }
        sub_144fa7ab0(v57);
        sub_144f8c2e0();
        v60 = local_100;
        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v61->f0xa01_8 = 0;
        v61->f0x9fc_32 = 0xffffffff;
        sub_144f5da20(v60);
        if (*(uint8_t *)local_110 != 0) {
            sub_1426038c0(1);
        }
    } else {
        sub_143295970();
        v58 = v17;
    }
    sub_14200dd90();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v62 == 1) {
        *(uint8_t *)v62 = 0;
    }
    sub_145003f00();
    sub_1450599f0();
    sub_140140590();
    v63 = sub_145004160();
    sub_14249d1a0(v18, v58);
    return v63;
}
