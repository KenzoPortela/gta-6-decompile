#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/stats/stats_1404e1710.h"
#include "americas/src/sub_story/game/network/network_14068d990.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140867e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_140d01190.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e57d0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_1426256f0.h"
#include "americas/src/sub_story/game/script/script_1428bc580.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_1432985d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337cf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435631c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143563cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/camera/camera_144f8c360.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453fb780.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463de4f0 *class_1463de4f0::deleting_dtor(uint32_t a2)
{
    sub_1432b43f0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1463de4f0__vf9(void)
{
    return *(uint8_t *)&g_148554a74 != 0 ? (uint64_t)0 : 0x160041ad8;
}

uint64_t class_1463de4f0::vf15()
{
    return ((uint64_t)(sub_14032b490(((struct class_1463dd810 *)(this)), 86)));
}

void *class_1463de4f0::vf22(struct s_1432b0fa0_1 *a2)
{
    struct class_1463de4f0 *self = this;
    void *v1;
    float v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    a2->f0x708_8 = a2->f0x708_8 | 2;
    v1 = ((char *)((void *)self)) + 2352;
    v2 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, *(float_u *)&g_146ade7e4), *(float_u *)&g_146ade7ec), *(float_u *)&g_146ade7f4), *(float_u *)&g_146ade7fc);
    *(v256_u *)(((char *)((void *)a2)) + 1836) = *(v256_t *)&g_146ade7e0;
    v3 = f32_max_x86(f32_max_x86(v2, *(float_u *)&g_146ade804), *(float_u *)&g_146ade80c);
    *(uint128_u *)(((char *)((void *)a2)) + 1868) = *(uint128_t *)&g_146ade800;
    v4 = *(uint64_u *)&g_146ade810;
    v5 = *(uint128_t *)&self->f0xb10_32;
    a2->f0x75c_64 = v4;
    v6 = *(uint32_u *)&g_146ade818;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = self->f0xb18_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0xb14_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = self->f0xb10_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint128_t)as_u32(f32_max_x86(v3, as_f32((uint32_t)(v4 >> 32))));
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1392) = v_shuffle32x4(v5, v15, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 1408) = v13;
    *(uint128_t *)(((char *)((void *)a2)) + 1424) = v11;
    *(uint128_t *)(((char *)((void *)a2)) + 1440) = v9;
    *(uint128_t *)(((char *)((void *)a2)) + 1456) = v15;
    *(uint128_t *)(((char *)((void *)a2)) + 1472) = v_shuffle32x4(v5, v7, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 1488) = v13;
    *(uint128_t *)(((char *)((void *)a2)) + 1504) = v11;
    *(uint128_t *)(((char *)((void *)a2)) + 1520) = v9;
    *(uint128_t *)(((char *)((void *)a2)) + 1536) = v7;
    *(uint128_t *)(((char *)((void *)a2)) + 1552) = v5;
    a2->f0x6f8_64 = (uint64_t)v1;
    a2->f0x700_64 = (uint64_t)self + 1968;
    a2->f0x728_32 = 0x40400000;
    return v1;
}

int8_t sub_1432b10f0(struct s_140369a80_0 *a1)
{
    return sub_1432b1100(a1);
}

int8_t sub_1432b1100(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 18, 1);
    sub_143274d50();
    return sub_145004160();
}

void sub_1432b1120(struct s_14337cf80_0 *a1)
{
    sub_14337cf80(a1); return;
}

int8_t sub_1432b1130(uint8_t a1)
{
    return ~*(uint8_t *)&g_14855a222 & ((a1 & 0x20) >> 5);
}

uint64_t sub_1432b1150(void *a1, struct s_1401a5220_0 *a2)
{
    uint64_t r9;

    return sub_1401a5220(a2, 0, ((struct s_140035f60_2 *)(*(uint64_u *)a1)), r9);
}

uint64_t sub_1432b1160(void *a1, struct s_140d01190_0 *a2)
{
    return sub_140d01190(a2, *(uint64_u *)a1);
}

void sub_1432b1170(struct s_1432b1170_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v3, v4, v6, v23, v31, v46, v48, v52, v57, v60, v62, v63, v66, v76, v77;
    struct s_1432b1170_35 *v5, *v53;
    struct s_1432b1170_36 *v7, *v39, *v41, *v43, *v45;
    bool v8, v47, v54;
    int64_t v9, v24, v27, v28, v32, v33, v34, v65, v67, v69, v72;
    struct s_1432b1170_38 *v10;
    struct s_1432b1170_39 *v11;
    struct s_1432b1170_40 *v12;
    struct s_1432b1170_41 *v13;
    struct s_1432b1170_43 *v14;
    struct s_1432b1170_44 *v15;
    struct s_1432b1170_46 *v16;
    struct s_1432b1170_47 *v17;
    struct s_1432b1170_48 *v18;
    struct s_1432b1170_49 *v19;
    struct s_1432b1170_51 *v20;
    struct s_1432b1170_52 *v21;
    uint32_t v22, v25, v37;
    struct s_1432b1170_53 *v26;
    uint128_t v29, v30, v51, v58, v59, v73, v74;
    uint16_t v35, v40, v42, v44, v49, v50;
    void *v36, *v68, *v75;
    struct s_1432b1170_34 *v38, *v64;
    struct s_145003f30_0 *v55;
    struct s_1432b1170_67 *v56;
    struct s_1432b1170_68 *v61;
    struct s_1432b1170_69 *v70;
    struct s_1432b1170_70 *v71;
    uint8_t local_144;
    uint8_t local_143;
    uint8_t local_142;
    uint8_t local_141;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0xaf5_8;
    v3 = v2;
    v4 = a1->f0xaf4_8;
    v5 = ((struct s_14005a470_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = (v2 & 4) >> 2;
    local_144 = v6;
    v7 = (struct s_1432b1170_36 *)v5->f0x12a8_64;
    sub_1411849e0(v6);
    v8 = ((uint8_t)a2 & 1) == 0;
    if (!v8) {
        if (v4 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)(g_1485596a8 + (uint64_t)(uint32_t)(int8_t)a1->f0xad1_8 * 192);
        }
        local_88 = *(uint128_t *)sub_1432985d0(a1->f0xad5_8, *(uint32_u *)&g_14a210d14);
        sub_143278f50(((struct s_140031a00_0 *)(sub_144e6b090(v7))), 1, &local_88, ((void *)(v9)), 0, 1);
    }
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450d16f0(1))) + 40)));
    if (v10 != NULL) {
        v11 = (struct s_1432b1170_39 *)v10->f0x8_64;
        if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v10->f0x16_16;
            *(uint32_u *)local_128 = v10->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v11, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    v12 = (struct s_1432b1170_40 *)sub_1450d1940(1);
    if (v12 != NULL) {
        v13 = (struct s_1432b1170_41 *)v12->f0x8_64;
        if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v12->f0x16_16;
            *(uint32_u *)local_128 = v12->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v13, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450d17d0(1))) + 40)));
    if (v14 != NULL) {
        v15 = (struct s_1432b1170_44 *)v14->f0x8_64;
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v14->f0x16_16;
            *(uint32_u *)local_128 = v14->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v15, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    v16 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_140206630())) + 40)));
    if (v16 != NULL) {
        v17 = (struct s_1432b1170_47 *)v16->f0x8_64;
        if ((uint16_t)((uint32_t)v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v16->f0x16_16;
            *(uint32_u *)local_128 = v16->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v17, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    v18 = (struct s_1432b1170_48 *)sub_1450d1820(1);
    if (v18 != NULL) {
        v19 = (struct s_1432b1170_49 *)v18->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v18->f0x16_16;
            *(uint32_u *)local_128 = v18->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v19, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    v20 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450d1730(1))) + 40)));
    if (v20 != NULL) {
        v21 = (struct s_1432b1170_52 *)v20->f0x8_64;
        if ((uint16_t)((uint32_t)v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_128[4] = v20->f0x16_16;
            *(uint32_u *)local_128 = v20->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v21, ((struct s_140037f30_1 *)(local_128)), 259);
        }
    }
    local_142 = v4;
    local_138 = (uint64_t)a1 + 2736;
    v22 = a1->f0xac8_32;
    v23 = a1->f0xaf5_8;
    local_140 = (uint64_t)a1;
    v24 = sub_1432b1130(v23);
    if (!v8 && (uint8_t)v24 == 0) {
        local_143 = a2;
        v25 = v22 * 6;
        sub_140369e10(0);
        local_141 = v2;
        local_130 = v25 + 4;
        v26 = (struct s_1432b1170_53 *)local_140;
        v27 = 0;
        v28 = 144;
        do {
            v29 = v26->f0xac0_32;
            v30 = v26->f0xac4_32;
            v31 = local_144;
            local_b8 = *(uint128_t *)local_138;
            sub_1432b2880((uint32_t)v27, &local_b8, v29, v30, v31);
            ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
            sub_144e55600(0.0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(((struct s_140004430_0 *)(v5->f0x12a8_64)), 13);
            sub_1400c4de0(0);
            v32 = v26->f0xc_32;
            v33 = *(int32_u *)&g_14a210d14;
            sub_144ff4a70(((struct s_144ff4a70_0 *)(local_128)));
            *(ptr_u *)&local_128[8] = (void *)sub_1432b30e0;
            v34 = (uint32_t)sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 18);
            v35 = *(uint16_u *)&g_149c3d7e8;
            if (v7->f0x12378_16 != v35) {
                v7->f0x12378_16 = v35;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            v36 = ((char *)((void *)v7)) + 0x12310;
            if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                *(uint64_u *)v36 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v36)) + 8) = 0x3f8000003f800000;
                v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v7)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (v7->f0x12360_64 != -1) {
                v7->f0x12360_64 = 0xffffffffffffffff;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            v37 = local_130 + v27;
            v38 = (struct s_1432b1170_34 *)(v33 * 1352 + 0x1497e0060 + v32 * 24 + 8);
            sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v38 + v28 - 144)), 0, 4, v34, 16, v37, ((uint64_t)(local_128)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = (struct s_1432b1170_36 *)v5->f0x12a8_64;
            if (v39->f0x12360_64 != -1) {
                v39->f0x12360_64 = 0xffffffffffffffff;
                v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
            }
            sub_144e55d80(1.0f);
            v40 = *(uint16_u *)&g_149c3d7e8;
            if (v7->f0x12378_16 != v40) {
                v7->f0x12378_16 = v40;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v36 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v36)) + 8) = 0x3f8000003f800000;
                v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v7)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (v7->f0x12360_64 != -1) {
                v7->f0x12360_64 = 0xffffffffffffffff;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v38 + v28 - 96)), 3, 4, v34, 16, v37, ((uint64_t)(local_128)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = (struct s_1432b1170_36 *)v5->f0x12a8_64;
            v26 = (struct s_1432b1170_53 *)local_140;
            if (v41->f0x12360_64 != -1) {
                v41->f0x12360_64 = 0xffffffffffffffff;
                v41->f0x12522_8 = v41->f0x12522_8 | 0x20;
            }
            sub_144e55d80(1.0f);
            v42 = *(uint16_u *)&g_149c3d7e8;
            if (v7->f0x12378_16 != v42) {
                v7->f0x12378_16 = v42;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v36 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v36)) + 8) = 0x3f8000003f800000;
                v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v7)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (v7->f0x12360_64 != -1) {
                v7->f0x12360_64 = 0xffffffffffffffff;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v38 + v28)), 0, 4, v34, 16, v37, ((uint64_t)(local_128)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v43 = (struct s_1432b1170_36 *)v5->f0x12a8_64;
            if (v43->f0x12360_64 != -1) {
                v43->f0x12360_64 = 0xffffffffffffffff;
                v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
            }
            sub_144e55d80(1.0f);
            sub_1432b3870(((struct s_1401afa90_0 *)(v26)));
            v44 = *(uint16_u *)&g_149c3d7e8;
            if (v7->f0x12378_16 != v44) {
                v7->f0x12378_16 = v44;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v36 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v36)) + 8) = 0x3f8000003f800000;
                v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v7)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (v7->f0x12360_64 != -1) {
                v7->f0x12360_64 = 0xffffffffffffffff;
                v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
            }
            sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v38 + v28)), 3, 4, v34, 16, v37, ((uint64_t)(local_128)), 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v45 = (struct s_1432b1170_36 *)v5->f0x12a8_64;
            v46 = local_141;
            v3 = v46;
            if (v45->f0x12360_64 != -1) {
                v45->f0x12360_64 = 0xffffffffffffffff;
                v45->f0x12522_8 = v45->f0x12522_8 | 0x20;
            }
            sub_144e55d80(1.0f);
            sub_1432b3940(((struct s_1401afa90_0 *)(v26)));
            sub_1400c4de0(1);
            sub_1425e57d0(__noarg, __noarg, __noarg);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(((struct s_140004430_0 *)(v5->f0x12a8_64)));
            v47 = (v46 & 4) != 0;
            if (!v47) {
                sub_1432b39c0((uint32_t)v27);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(((struct s_140004430_0 *)(v5->f0x12a8_64)), 13);
            if ((v26->f0xaf5_8 & 1) == 0) {
                if (v28 != 912) {
                    sub_1426247f0(*(uint64_u *)v38 + v28 - 48, local_144, *(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8));
                }
            } else if (!v47) {
                v48 = *(uint8_t *)&g_14a9583d8;
                if (v7->f0x1236c_8 != v48) {
                    v7->f0x1236c_8 = v48;
                    v7->f0x12520_64 = ((uint32_t)(v7->f0x123ec_8 != v48) << 19) | (v7->f0x12520_64 & 0xfffffffffff7ffff);
                }
                v49 = *(uint16_u *)&g_149c3d7e6;
                if (v7->f0x1236e_16 != v49) {
                    v7->f0x1236e_16 = v49;
                    v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v49) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
                }
                v50 = *(uint16_u *)&g_149dd6f42;
                if (v7->f0x12378_16 != v50) {
                    v7->f0x12378_16 = v50;
                    v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
                }
                ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(  &v51);
                sub_1426256f0(((uint64_t)*(uint8_t *)&g_146ade8fc << 32) | 0x4f, insert128(0x40800000, as_u32(4.0f + as_f32((uint32_t)v51)), 0, 32));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(((struct s_140004430_0 *)(v5->f0x12a8_64)));
            if (v47) goto continue_b92;
            sub_1404e1710(2, 0);
            if ((v26->f0xaf5_8 & 2) != 0) {
                sub_1428bc580();
            }
        continue_b92:
            sub_1432b2e40();
            v27 = (uint32_t)v27 + 1;
            v28 = v28 + 192;
        } while (v28 != 1296);
        sub_140140590();
        sub_1432b2f10();
        sub_1432b1e90(v26);
        v52 = v26->f0xad0_8;
        v53 = ((struct s_14005a470_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14855a298 + 8) + 40)));
        local_98 = *(uint128_t *)local_138;
        sub_143278f50(((struct s_140031a00_0 *)(sub_144e6b090(v7))), 0, &local_98, v53, v52 == 1, 0);
        v1 = local_143;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = (v3 & 4) == 0;
    v55 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    sub_145003ee0(0, __noarg);
    if (__builtin_expect(!!((((v1 & 2) == 0) | v54) != 0), 0)) {
        return;
    }
    v56 = (struct s_1432b1170_67 *)local_140;
    v57 = v56->f0xaf5_8;
    if ((uint8_t)sub_1432b1130(v57) == 0) {
        v58 = v56->f0xac0_32;
        v59 = v56->f0xac4_32;
        local_a8 = *(uint128_t *)local_138;
        v60 = v56->f0xad0_8;
        sub_1432b39f0(((struct s_1432b39f0_0 *)(v56)), &local_a8, v58, v59, v60, 0, (v57 & 0x10) >> 4);
    }
    if (local_142 == 0) {
        return;
    }
    v61 = (struct s_1432b1170_68 *)local_140;
    v62 = v61->f0xaf4_8;
    v63 = v62;
    if (v62 >= 2) {
        v64 = (struct s_1432b1170_34 *)local_140;
        v65 = 0;
        v66 = 0;
        v67 = __clobbered_rdx;
        for (;;) {
            if (*(uint32_u *)(local_140 + (v65 << 2) + 2784) != 1) goto continue_b106;
            if ((v66 & 1) == 0) {
                sub_145003ee0(v55, v67);
                v66 = 1;
            }
            v68 = ((char *)((void *)v64)) + v65;
            v69 = *(uint64_u *)(g_1485596a8 + (uint64_t)(uint32_t)*(int8_t *)(((char *)(v68)) + 2770) * 192);
            local_c8 = *(uint128_t *)sub_1432985d0(*(uint8_t *)(((char *)(v68)) + 2774), *(uint32_u *)&g_14a210d14);
            sub_143278f50(((struct s_140031a00_0 *)(sub_144e6b090(v7))), 1, &local_c8, ((void *)(v69)), 0, 1);
            v63 = v64->f0xaf4_8;
        continue_b106:
            v67 = v65 + 1;
            if (v65 + 2 < v63) {
                v65 = v67;
            } else {
                break;
            }
        }
        if ((v66 & 1) != 0) {
            sub_145003ee0(0, v67);
            v70 = (struct s_1432b1170_69 *)local_140;
            v63 = v70->f0xaf4_8;
        }
    }
    if (v63 == 0) {
        return;
    }
    v71 = (struct s_1432b1170_70 *)local_140;
    v72 = 0;
    do {
        if (*(uint32_u *)(local_140 + (v72 << 2) + 2780) == 1) {
            v73 = v71->f0xac0_32;
            v74 = v71->f0xac4_32;
            v75 = ((char *)((void *)v71)) + v72;
            v76 = *(uint8_t *)(((char *)(v75)) + 2769);
            v77 = (v71->f0xaf5_8 & 0x10) >> 4;
            local_d8 = *(uint128_t *)sub_1432985d0(*(uint8_t *)(((char *)(v75)) + 2773), *(uint32_u *)&g_14a210d14);
            sub_1432b39f0(((struct s_1432b39f0_0 *)(v71)), &local_d8, v73, v74, v76, 1, v77);
            v63 = v71->f0xaf4_8;
        }
        v72 = v72 + 1;
    } while (v72 < v63);
    return;
}

void sub_1432b1e90(struct s_1432b1e90_0 *a1)
{
    struct s_1432b1e90_36 *v1;
    uint64_t v2, v4, v10;
    struct s_1432b1e90_37 *v3, *v9;
    uint8_t v5;
    void *v6;
    struct s_1432b1e90_39 *v7;
    struct s_1432b1e90_41 *v8;
    uint8_t local_30[6];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d59c00 + 8)));
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        sub_144dbce00(v3, 0, v1, ((struct s_140037f30_1 *)(local_30)), 259);
    }
    if (__builtin_expect(!!((a1->f0xaf5_8 & 8) == 0), 0)) {
        sub_1408cf630(v3, ((uint64_t)(local_30)), ((uint64_t)(sub_1432b20c0)));
    } else {
        sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_14855a310)), v3, local_30, ((uint64_t)(sub_1432b20c0)));
    }
    v4 = sub_14327be50(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 13);
    v5 = *(uint8_t *)&g_148554a74;
    if (v5 == 0) {
        v6 = (void *)&g_14855a320;
    } else {
        v6 = *(ptr_u *)&g_14855a2f0;
    }
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)v6));
    sub_143564310(v7, v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_1432b1e90_41 *)v7->f0x8_64;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((v8->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v10 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_30[4] = v7->f0x16_16;
        *(uint32_u *)local_30 = v7->f0x12_32;
        v9->f0x121a4_8 = 1;
        v10 = (uint64_t)local_30;
    }
    sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(v10)), 259);
L_b19:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (v5 == 0) {
        sub_1432b20d0();
        sub_1432b20e0(a1->f0xacc_32, a1->f0xaf0_32, 0);
    }
    return;
}

uint64_t sub_1432b20c0(uint64_t a1, struct s_140d01190_0 *a2)
{
    return sub_140d01190(a2, 0);
}

void sub_1432b20d0(void)
{
    sub_1402aac10(((struct s_1402aac10_0 *)(*(uint64_u *)&g_14855a318)), 0); return;
}

void sub_1432b20e0(uint32_t a1, uint32_t a2, int8_t a3)
{
    uint128_t xmm6;
    struct s_1432b20e0_34 *v1;
    struct s_1432b20e0_35 *v2;
    struct s_1432b20e0_36 *v3;
    uint8_t v4;
    int16_t v5, v7, v18, v22, v28, v30;
    struct s_1432b20e0_37 *v6, *v19;
    struct s_1432b20e0_38 *v8;
    struct s_1432b20e0_40 *v9;
    struct s_1432b20e0_41 *v10;
    uint64_t v11, v13, v15, v20, v21, v25, v26, v27, v29, v31, v32, v34, v37, v39, v46, v49, v50;
    uint32_t v12;
    void *v14, *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v48;
    struct s_1432b20e0_42 *v16;
    struct s_1432b20e0_43 *v17;
    struct s_1432b20e0_46 *v23;
    uint128_t v24;
    struct s_1432b20e0_47 *v33;
    struct s_1432b20e0_48 *v35, *v36;
    struct s_1432b20e0_50 *v51;
    struct s_1432b20e0_51 *v52;
    uint8_t local_278[32];
    uint8_t local_258[464];

    *(uint32_u *)&local_278[8] = a1;
    memset(local_258, 0, 464);
    *(uint32_u *)&local_258[72] = 0xbf800000;
    *(uint64_u *)&local_258[92] = 0x3f80000000000000;
    *(uint64_u *)&local_258[80] = 0xbf80000000000000;
    *(v256_u *)&local_258[100] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[132] = 0x3f80000000000000;
    *(uint64_u *)&local_258[144] = 0xbf80000000000000;
    *(uint128_u *)&local_258[164] = 0;
    *(uint64_u *)&local_258[156] = 0xbf80000000000000;
    *(uint128_u *)&local_258[176] = 0;
    *(uint32_u *)&local_258[192] = 0x3f800000;
    *(uint128_u *)&local_258[196] = 0;
    *(uint64_u *)&local_258[212] = 0x3f80000000000000;
    *(uint128_u *)&local_258[232] = 0;
    *(uint64_u *)&local_258[224] = 0x3f80000000000000;
    *(uint64_u *)&local_258[248] = 0;
    *(uint128_u *)&local_258[260] = 0;
    *(uint32_u *)&local_258[256] = 0x3f800000;
    *(uint32_u *)&local_258[276] = 0;
    *(uint32_u *)&local_258[280] = 0xbf800000;
    *(uint128_u *)&local_258[296] = 0;
    *(uint64_u *)&local_258[288] = 0xbf80000000000000;
    *(uint64_u *)&local_258[312] = 0;
    *(uint32_u *)&local_258[320] = 0x3f800000;
    *(uint128_u *)&local_258[324] = 0;
    *(uint32_u *)&local_258[340] = 0xbf800000;
    *(uint128_u *)&local_258[344] = 0;
    *(uint32_u *)&local_258[360] = 0x3f800000;
    *(uint128_u *)&local_258[364] = 0;
    *(uint64_u *)&local_258[380] = 0xbf80000000000000;
    *(uint128_u *)&local_258[388] = 0;
    *(uint32_u *)&local_258[404] = 0xbf800000;
    *(uint128_u *)&local_258[408] = 0;
    *(uint128_u *)&local_258[428] = 0;
    *(uint32_u *)&local_258[424] = 0xbf800000;
    *(uint32_u *)&local_258[444] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = ((struct s_1432b20e0_35 *)(*(ptr_u *)&g_14855a2e8));
    v3 = (struct s_1432b20e0_36 *)v2->f0x8_64;
    v4 = v3->f0x3e_8;
    if (v4 == 3) {
        v5 = 1;
    } else {
        v5 = v3->f0x3c_16;
    }
    v6 = (struct s_1432b20e0_37 *)v1->f0x12a8_64;
    v7 = v5 / (uint16_t)((uint64_t)(v4 == 2) * 5 + 1);
    v8 = ((struct s_1432b20e0_38 *)(*(ptr_u *)&g_14855a318));
    *(uint32_u *)&local_278[20] = a2;
    v9 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v8->f0x8_64 + 40)));
    v10 = (struct s_1432b20e0_41 *)v9->f0x8_64;
    if ((v10->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_278 = 0xffffffff;
        *(uint16_u *)&local_278[4] = 0xffff;
        v11 = (uint64_t)local_278;
    } else {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_278[4] = v9->f0x16_16;
        *(uint32_u *)local_278 = v9->f0x12_32;
        v6->f0x121a4_8 = 1;
        v11 = (uint64_t)local_278;
    }
    sub_144dbce00(v6, 0, v10, ((struct s_140037f30_1 *)(v11)), 259);
L_b10:
    v12 = *(uint32_u *)&local_278[8];
    if (v12 != 0) {
        v13 = 0;
        v14 = *(ptr_u *)&g_14855a2f0;
        v15 = v12;
        do {
            v16 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)((uint32_t)v13 * v7 + a3) << 3))));
            *(uint32_u *)&local_278[12] = v16->f0x12_32;
            *(uint16_u *)&local_278[16] = v16->f0x16_16;
            v17 = (struct s_1432b20e0_43 *)v16->f0x8_64;
            if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                v18 = *(uint16_u *)&local_278[16];
                *(uint32_u *)local_278 = *(uint32_u *)&local_278[12];
                *(uint16_u *)&local_278[4] = v18;
                sub_144dbce00(v6, 1, v17, ((struct s_140037f30_1 *)(local_278)), 261);
                v14 = *(ptr_u *)&g_14855a2f0;
            }
            v13 = v13 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1432b20e0_37 *)v1->f0x12a8_64;
    *(ptr_u *)&local_278[24] = ((char *)((void *)v1)) + 4776;
    sub_1452d22e0(v19, 13);
    if (*(uint32_u *)&local_278[8] != 0) {
        v20 = (uint8_t)(*(uint32_u *)&local_278[20] + 4);
        v21 = 0;
        do {
            v22 = *(uint16_u *)&g_14855a370;
            v23 = ((struct s_1401d9d90_33 *)(*(ptr_u *)(*(uint64_u *)&g_14855a318 + 8)));
            v24 = v_lshr32x4(v_zext16to32x4((uint64_t)v23->f0x38_32), (uint64_t)(uint32_t)v21);
            *(uint64_u *)&local_258[448] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_add32x4(v24, v_eq32x4(xmm6, xmm6))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
            *(uint64_u *)&local_258[456] = 0;
            if (v22 != 0) {
                v25 = v23->f0x28_64;
                v26 = (uint32_t)v22 >> 2;
                v27 = (uint64_t)v6 + (v26 << 3) + 64;
                if (*(uint64_u *)v27 != v25) {
                    *(uint64_u *)v27 = v25;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                    sub_144d9dcb0(v6, v22, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v26 << 1) + 0x6200) = 0;
                }
            }
            v28 = *(uint16_u *)&g_14855a374;
            if (v28 != 0) {
                v29 = (uint32_t)v28 >> 2;
                sub_144da8e20(v6, v28, sub_144e3d460(v6, v28, local_258, 464));
                *(uint16_u *)(((char *)((void *)v6)) + (v29 << 1) + 0x70c0) = 0;
            }
            v30 = *(uint16_u *)&g_14855a372;
            if (v30 != 0) {
                v31 = *(uint64_u *)(*(uint64_u *)&g_14855a2f0 + ((uint64_t)((uint32_t)v21 * v7 + a3) << 3));
                v32 = (uint64_t)v6 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v32 != v31) {
                    *(uint64_u *)v32 = v31;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
                }
            }
            v33 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14855a380));
            v34 = v33->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)*(uint8_t *)(g_14855a376 + v20) << 2)) >> 15) & 0x1ff) + (uint8_t)v21) * 24;
            v6->f0x12298_64 = v34;
            v35 = ((struct s_140004430_0 *)(*(ptr_u *)(v33->f0xc60_64 + ((uint64_t)*(uint8_t *)(v34 + 5) << 3))));
            v36 = (struct s_1432b20e0_48 *)v6->f0x10_64;
            if (v36 != v35) {
                if (v35 == NULL || v36 == NULL) {
                    v37 = 0x700002f0ff;
                } else {
                    v38 = (void *)v36->f0xe8_64;
                    if (v38 == NULL) {
                        v39 = 4113;
                    } else {
                        v40 = (void *)v35->f0xe8_64;
                        if (v40 == NULL) {
                            v39 = 4113;
                        } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                            v39 = 4113;
                        } else if (v35->f0x108_8 != v36->f0x108_8) {
                            v39 = 4113;
                        } else {
                            v39 = 0;
                        }
                    }
                    v41 = (void *)v36->f0xf0_64;
                    if (v41 == NULL) {
                        v39 = v39 | 0x2022;
                    } else {
                        v42 = (void *)v35->f0xf0_64;
                        if (v42 == NULL) {
                            v39 = v39 | 0x2022;
                        } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                            v39 = v39 | 0x2022;
                        } else if (v35->f0x109_8 != v36->f0x109_8) {
                            v39 = v39 | 0x2022;
                        }
                    }
                    v43 = (void *)v36->f0xf8_64;
                    if (v43 == NULL) {
                        v39 = v39 | 0x4044;
                    } else {
                        v44 = (void *)v35->f0xf8_64;
                        if (v44 == NULL) {
                            v39 = v39 | 0x4044;
                        } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                            v39 = v39 | 0x4044;
                        } else if (v35->f0x10a_8 != v36->f0x10a_8) {
                            v39 = v39 | 0x4044;
                        }
                    }
                    v45 = (void *)v36->f0x100_64;
                    if (!(v45 == NULL)) {
                        v47 = (void *)v35->f0x100_64;
                        if (v47 == NULL) {
                            v39 = v39 | 0x8088;
                        } else if (*(uint64_u *)v45 != *(uint64_u *)v47) {
                            v39 = v39 | 0x8088;
                        } else if (v35->f0x10b_8 != v36->f0x10b_8) {
                            v39 = v39 | 0x8088;
                        }
                        v37 = v39 | 0x20000;
                    } else {
                        v46 = v39 | 0x8088;
                        v37 = v46 | 0x20000;
                    }
                }
                v6->f0x10_64 = (uint64_t)v35;
                v6->f0x20_64 = v6->f0x20_64 | v37;
            }
            v6->f0x121a4_8 = 1;
            sub_140056a20(v6, ((uint32_t)v24 + 15) >> 4, ((uint32_t)(v24 >> 32) + 15) >> 4, 6);
            if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) goto continue_b56;
            if ((uint8_t)sub_144e88f60(v6) == 0) goto continue_b56;
            v48 = (void *)v6->f0x12198_64;
            while ((*(uint32_u *)v48 & 0xe000000) != 0x2000000) {
                sub_140037a50(v48, 0, 1);
            }
            sub_140056cb0(v6, __noarg, __noarg);
        continue_b56:
            v21 = v21 + 1;
        } while (v21 != v12);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)*(uint64_u *)&local_278[24])));
    if (*(uint32_u *)&local_278[8] == 0) {
        return;
    }
    v49 = 0;
    v50 = v12;
    do {
        v51 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14855a2f0 + ((uint64_t)((uint32_t)v49 * v7 + a3) << 3))));
        v52 = (struct s_1432b20e0_51 *)v51->f0x8_64;
        if ((v52->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)((uint32_t)v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b72;
            v6->f0x121a4_8 = 1;
            *(uint32_u *)local_278 = 0xffffffff;
            *(uint16_u *)&local_278[4] = 0xffff;
        } else {
            if ((uint16_t)(v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b72;
            *(uint16_u *)&local_278[4] = v51->f0x16_16;
            *(uint32_u *)local_278 = v51->f0x12_32;
            v6->f0x121a4_8 = 1;
        }
        sub_144dbce00(v6, 0, v52, ((struct s_140037f30_1 *)(local_278)), 259);
    continue_b72:
        v49 = v49 + 1;
        v50 = v50 - 1;
    } while (v50 != 0);
    return;
}

void sub_1432b2880(uint32_t a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1, v19, v22, v27, v32;
    uint64_t v2, v7, v8, v11, v14, v16, v21, v23, v26, v28, v33, v34;
    bool v3;
    struct s_1450a5da0_3 *v4;
    struct s_1432b2880_38 *v5, *v13;
    struct s_1432b2880_39 *v6, *v24, *v29, *v31;
    struct s_1432b2880_34 *v9;
    struct s_1432b2880_35 *v10;
    struct s_1432b2880_36 *v12;
    void *v15, *v20, *v25;
    uint128_t v17;
    float v18;
    uint16_t v30, v35;
    uint8_t local_138[4];
    uint8_t local_130;
    uint8_t local_128;
    uint8_t local_120;
    uint64_t local_110;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_98[64];

    v1 = a5;
    local_c8 = *(uint128_t *)a2;
    sub_1453fb780(local_98, a1, &local_c8);
    v2 = sub_1432b43c0(a1);
    v3 = v1 == 0;
    if (v3) {
        v4 = ((struct s_140032520_50 *)(*(ptr_u *)&g_14855a360));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = ((struct s_1404adb70_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_108 = v2;
        local_120 = 0;
        local_128 = 1;
        local_130 = 1;
        *(uint8_t *)local_138 = 1;
        v6 = (struct s_1432b2880_39 *)v5->f0x12a8_64;
        v7 = v2 != 0;
        v8 = (uint64_t)local_108;
    } else {
        v9 = ((struct s_1400763f0_34 *)(*(ptr_u *)&g_14855a280));
        v10 = ((struct s_1400763f0_34 *)(*(ptr_u *)&g_14855a290));
        v11 = (uint64_t)a1 << 3;
        *(uint64_u *)local_108 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14855a270 + 136) + v11);
        v12 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14855a298));
        *(uint64_u *)&local_108[8] = *(uint64_u *)(v9->f0x88_64 + v11);
        *(uint64_u *)&local_108[16] = *(uint64_u *)(v10->f0x88_64 + v11);
        *(v256_u *)&local_108[24] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[56] = 0;
        v4 = ((struct s_140032520_50 *)(*(ptr_u *)(v12->f0x38_64 + v11)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = ((struct s_1404adb70_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_128 = 1;
        local_130 = 1;
        v6 = (struct s_1432b2880_39 *)v13->f0x12a8_64;
        local_120 = 0;
        *(uint8_t *)local_138 = 0;
        v7 = 8;
        v8 = (uint64_t)local_108;
    }
    sub_1450a5da0(v6, v7, ((void *)(v8)), v4, *(uint32_u *)local_138, local_130, local_128, local_120);
    if (__builtin_expect(!!(*(int32_u *)&g_14855c910 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14855c910);
        if (*(uint32_u *)&g_14855c910 == -1) {
            sub_1451d17a0(((struct s_140031a00_35 *)(g_14855a520)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855ac50)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855b380)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855bab0)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855c1e0)));
            sub_1455db934(&g_14855c910);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v14 = (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840;
    v15 = ((char *)((void *)g_14855a520)) + v14;
    sub_1451d15d0(((struct s_140031a00_35 *)(v15)), 90.0f, 1.0f, a3, (uint32_t)a4, 0);
    sub_144fa32f0(((struct s_140031a00_35 *)(v15)), ((struct s_1401ec2b0_35 *)(local_98)), 0);
    v16 = v14 + (uint64_t)g_14855ac35;
    if (*(uint8_t *)v16 == 0) {
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v15)), local_108, 0);
    }
    *(uint8_t *)v16 = 1;
    v17 = *(uint128_u *)(g_14855ac38 + v14);
    *(uint64_u *)&local_b8[16] = *(uint64_u *)(g_14855ac48 + v14);
    *(uint128_t *)local_b8 = v17;
    v18 = (float)(int32_t)sub_1450d30c0();
    *(float_u *)&local_b8[12] = v18;
    *(float_u *)&local_b8[8] = v18;
    sub_1451d1b40(((struct s_140031a00_35 *)(v15)), ((struct s_140001830_35 *)(local_b8)));
    *(uint64_u *)local_108 = *(uint64_u *)&local_b8[8];
    sub_145004770(((struct s_140089a50_32 *)(local_108)));
    sub_145003f30(((struct s_140031a00_35 *)(v15)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (a1 == 0) {
        sub_144fc6c00();
    }
    sub_145338ca0(0);
    v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v3) {
        if (v19 == 0) {
            sub_1455db994();
        }
        v20 = (void *)*(uint64_t __seg_gs *)0x58;
        v21 = *(uint64_u *)v20 + 4776;
        v22 = *(uint8_t *)(*(uint64_u *)v21 + 0x12742);
        local_110 = (uint64_t)"cube";
        sub_144dac8f0(local_108, &local_110, 64);
        sub_1419f4000(local_108, ((void *)("_draw")), 64);
        v23 = sub_1415f2230(local_108);
        sub_1451faac0(v22);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v21));
        v24->f0x12741_8 = 0;
        v24->f0x12742_8 = v23;
    } else {
        if (v19 == 0) {
            sub_1455db994();
        }
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint64_u *)v25 + 4776;
        v27 = *(uint8_t *)(*(uint64_u *)v26 + 0x12742);
        local_110 = (uint64_t)"reflectiongbuffer";
        sub_144dac8f0(local_108, &local_110, 64);
        sub_1419f4000(local_108, ((void *)("_draw")), 64);
        v28 = sub_1415f2230(local_108);
        sub_1451faac0(v27);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v26));
        v29->f0x12741_8 = 0;
        v29->f0x12742_8 = v28;
        sub_1432b43e0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_14855a248;
    v31 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v31->f0x1236e_16 != v30) {
        v31->f0x1236e_16 = v30;
        v31->f0x12520_64 = ((uint32_t)(v31->f0x123ee_16 != v30) << 20) | (v31->f0x12520_64 & 0xffffffffffefffff);
    }
    v32 = *(uint8_t *)&g_14855a24a;
    if (v31->f0x1236c_8 != v32) {
        v31->f0x1236c_8 = v32;
        v33 = v31->f0x12520_64;
        if (__builtin_expect(!!(v31->f0x123ec_8 == v32), 0)) {
            v34 = v33 & 0xfffffffffff7ffff;
        } else {
            v34 = v33 | 0x80000;
        }
        v31->f0x12520_64 = v34;
    }
    v35 = *(uint16_u *)&g_14855a246;
    if (v31->f0x12378_16 != v35) {
        v31->f0x12378_16 = v35;
        v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
    }
    return;
}

void sub_1432b2e40(void)
{
    uint64_t v1, v6;
    uint8_t v2;
    struct s_1432b2e40_34 *v3;
    void *v4, *v5;

    v1 = sub_144f8c360();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_1432b2e40_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v4 = ((char *)((void *)v3)) + 4776;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 2;
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v5 = *(ptr_u *)v4;
    *(uint8_t *)(((char *)(v5)) + 0x12741) = 0;
    *(uint8_t *)(((char *)(v5)) + 0x12742) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v6 == 1) {
        *(uint8_t *)v6 = 0;
    }
    return;
}

void sub_1432b2f10(void)
{
    uint64_t v1;
    struct s_1432b2f10_35 *v2;
    struct s_1432b2f10_36 *v3;
    struct s_1432b2f10_37 *v4, *v7, *v10, *v13;
    struct s_1432b2f10_39 *v5;
    struct s_1432b2f10_40 *v6;
    struct s_1432b2f10_42 *v8;
    struct s_1432b2f10_43 *v9;
    struct s_1432b2f10_45 *v11;
    struct s_1432b2f10_46 *v12;
    uint8_t local_10[6];

    if (*(uint64_u *)&g_14855a298 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14855a270));
    v3 = (struct s_1432b2f10_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v2->f0x1c_16;
        *(uint32_u *)local_10 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14855a280));
    v6 = (struct s_1432b2f10_40 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        *(uint32_u *)local_10 = v5->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v6, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14855a290));
    v9 = (struct s_1432b2f10_43 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v8->f0x1c_16;
        *(uint32_u *)local_10 = v8->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v9, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14855a298));
    v12 = (struct s_1432b2f10_46 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v11->f0x1c_16;
        *(uint32_u *)local_10 = v11->f0x18_32;
        v13->f0x121a4_8 = 1;
        sub_144dbce00(v13, 0, v12, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    return;
}

void sub_1432b30e0(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2, v3, v9, v10, v11, v14, v15, v22, v25, v28;
    uint64_t v4, v7, v8, v12, v13, v20, v31, v32;
    struct s_1432b30e0_39 *v5, *v23, *v26, *v29;
    uint8_t v6, v18;
    uint32_t v16, v17, v21, v24, v27, v30;
    void *v19;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(*(int32_u *)&g_1485642bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1485642bc);
        if (*(uint32_u *)&g_1485642bc == -1) {
            *(uint8_t *)&g_1485642b8 = 1;
            sub_1455db934(&g_1485642bc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1485642c4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1485642c4);
        if (*(uint32_u *)&g_1485642c4 == -1) {
            *(uint8_t *)&g_1485642c0 = 1;
            sub_1455db934(&g_1485642c4);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1485642cc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1485642cc);
        if (*(uint32_u *)&g_1485642cc == -1) {
            *(uint8_t *)&g_1485642c8 = 1;
            sub_1455db934(&g_1485642cc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1485642d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1485642d4);
        if (*(uint32_u *)&g_1485642d4 == -1) {
            *(uint8_t *)&g_1485642d0 = 1;
            sub_1455db934(&g_1485642d4);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14855a24e;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    if (v5->f0x1236e_16 != v3) {
        v5->f0x1236e_16 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v3) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v6 = *(uint8_t *)&g_14855a250;
    if (v5->f0x1236c_8 != v6) {
        v5->f0x1236c_8 = v6;
        v7 = v5->f0x12520_64;
        if (__builtin_expect(!!(v5->f0x123ec_8 == v6), 0)) {
            v8 = v7 & 0xfffffffffff7ffff;
        } else {
            v8 = v7 | 0x80000;
        }
        v5->f0x12520_64 = v8;
    }
    v9 = *(uint16_u *)&g_14855a24c;
    if (v5->f0x12378_16 != v9) {
        v5->f0x12378_16 = v9;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v10 = v3;
        } else {
            sub_1455db994();
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            v10 = v5->f0x1236e_16;
        }
        v11 = *(uint16_u *)&g_149c3d7e6;
        if (v10 != v11) {
            v5->f0x1236e_16 = v11;
            v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v11) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        }
        if (v5->f0x12368_32 == 0) {
            return;
        }
        v5->f0x12368_32 = 0;
        v12 = v5->f0x12520_64;
        if (__builtin_expect(!!(v5->f0x123e8_32 == 0), 0)) {
            v13 = v12 & 0xfffffffffdffffff;
        } else {
            v13 = v12 | 0x2000000;
        }
        v5->f0x12520_64 = v13;
    } else {
        if (v1 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v14 = v3;
            } else {
                sub_1455db994();
                v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                v14 = v5->f0x1236e_16;
            }
            v15 = *(uint16_u *)&g_149c3d7e6;
            if (v14 != v15) {
                v5->f0x1236e_16 = v15;
                v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v15) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            if (v5->f0x12368_32 != 0) {
                v5->f0x12368_32 = 0;
                v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 0) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
            }
        }
        v16 = (uint32_t)v2 & 2;
        v17 = 6 - (((uint32_t)v2 >> 4) & 7);
        if ((uint16_t)(((uint32_t)v1 >> 1) & 1) != (uint16_t)(v16 >> 1)) {
            v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if ((uint16_t)v16 != 0) {
                if (v18 == 0) {
                    sub_1455db994();
                    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                }
                sub_144fa7ab0(v5);
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(uint32_u *)&g_146e08b2c;
                v21 = 14;
            } else {
                if (v18 == 0) {
                    sub_1455db994();
                    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                }
                sub_144fa7ab0(v5);
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(uint32_u *)&g_146e08b2c;
                v21 = 13;
            }
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + (v20 << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), v21);
        }
        if (v17 == (*(uint8_t *)&g_1485642b8 != 0 ? (uint32_t)6 : 0) || v17 == (uint32_t)((uint64_t)*(uint8_t *)&g_1485642c0 * 5)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint16_u *)&g_146ade840;
            v23 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            if (v23->f0x1236e_16 != v22) {
                v23->f0x1236e_16 = v22;
                v23->f0x12520_64 = ((uint32_t)(v23->f0x123ee_16 != v22) << 20) | (v23->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            v24 = ((uint64_t)v16 << 2) + 3;
            if (v23->f0x12368_32 != v24) {
                v23->f0x12368_32 = v24;
                v23->f0x12520_64 = ((uint32_t)(v23->f0x123e8_32 != v24) << 25) | (v23->f0x12520_64 & 0xfffffffffdffffff);
            }
        }
        if (v17 == (uint32_t)*(uint8_t *)&g_1485642c8 << 2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(uint16_u *)&g_146ade842;
            v26 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            if (v26->f0x1236e_16 != v25) {
                v26->f0x1236e_16 = v25;
                v26->f0x12520_64 = ((uint32_t)(v26->f0x123ee_16 != v25) << 20) | (v26->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v26 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            }
            v27 = ((uint64_t)v16 << 2) + 3;
            if (v26->f0x12368_32 != v27) {
                v26->f0x12368_32 = v27;
                v26->f0x12520_64 = ((uint32_t)(v26->f0x123e8_32 != v27) << 25) | (v26->f0x12520_64 & 0xfffffffffdffffff);
            }
        }
        if (v17 != *(uint8_t *)&g_1485642d0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_14855a510 == 0), 1)) {
            if (a3 != 8 && a3 != 14) {
                sub_1411849f0(2, 256);
                sub_1432b43e0();
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(uint16_u *)&g_146ade844;
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        if (v29->f0x1236e_16 != v28) {
            v29->f0x1236e_16 = v28;
            v29->f0x12520_64 = ((uint32_t)(v29->f0x123ee_16 != v28) << 20) | (v29->f0x12520_64 & 0xffffffffffefffff);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v29 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        }
        v30 = (v16 << 2) | 7;
        if (v29->f0x12368_32 == v30) {
            return;
        }
        v29->f0x12368_32 = v30;
        v31 = v29->f0x12520_64;
        if (v29->f0x123e8_32 != v30) {
            v32 = v31 | 0x2000000;
        } else {
            v32 = v31 & 0xfffffffffdffffff;
        }
        v29->f0x12520_64 = v32;
    }
    return;
}

void sub_1432b3870(struct s_1432b3870_0 *a1)
{
    struct s_1432b3870_35 *v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    a1->f0xb60_32 = v1->f0x6c8_32;
    v2 = ((char *)((void *)v1)) + 1600;
    *(uint128_t *)(((char *)((void *)a1)) + 2896) = *(uint128_t *)v2;
    v3 = v1->f0x6c4_32 | v1->f0x6c8_32;
    v1->f0x6c8_32 = 1;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 224);
    v5 = *(uint32_u *)&g_146ba7c34;
    v6 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)(((char *)((void *)v1)) + 240))), v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_shuffle32x4(v4, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v1->f0x6c4_32 = v3 | 1;
    sub_144fa3ae0(v1); return;
}

void sub_1432b3940(struct s_1432b3940_0 *a1)
{
    struct s_1432b3940_35 *v1;
    uint32_t v2, v3, v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    v2 = a1->f0xb60_32;
    v3 = (v1->f0x6c8_32 ^ v2) | v1->f0x6c4_32;
    v1->f0x6c4_32 = v3;
    v1->f0x6c8_32 = v2;
    v4 = v3 | 1;
    *(uint128_t *)(((char *)((void *)v1)) + 1600) = *(uint128_t *)(((char *)((void *)a1)) + 2896);
    v1->f0x6c4_32 = v4;
    ((int32_t (*)(FD_ANYARGS))sub_144fa3ae0)(v1, (uint8_t)v4); return;
}

void sub_1432b39c0(uint32_t a1)
{
    if (a1 != 5 && (*(uint8_t *)&g_14855a510 & 1) == 0) {
        sub_1411849f0(2, 256);
    }
    *(uint8_t *)&g_14855a510 = 0;
    return;
}

void sub_1432b39f0(struct s_1432b39f0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v8, v12;
    struct s_1432b39f0_35 *v5, *v9, *v15;
    struct s_1432b39f0_37 *v6;
    struct s_1432b39f0_38 *v7;
    struct s_1432b39f0_41 *v10;
    struct s_1432b39f0_42 *v11;
    struct s_1432b39f0_45 *v13;
    struct s_1432b39f0_46 *v14;
    uint8_t local_70[6];
    uint128_t local_68;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(1))) + 40)));
    v7 = (struct s_1432b39f0_38 *)v6->f0x8_64;
    if ((v7->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_70 = 0xffffffff;
        *(uint16_u *)&local_70[4] = 0xffff;
        v8 = (uint64_t)local_70;
    } else {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_70[4] = v6->f0x16_16;
        *(uint32_u *)local_70 = v6->f0x12_32;
        v5->f0x121a4_8 = 1;
        v8 = (uint64_t)local_70;
    }
    sub_144dbce00(v5, 0, v7, ((struct s_140037f30_1 *)(v8)), 259);
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148fcfa30 + 40)));
    v11 = (struct s_1432b39f0_42 *)v10->f0x8_64;
    if ((uint16_t)((uint32_t)v11->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_70 = 0xffffffff;
        *(uint16_u *)&local_70[4] = 0xffff;
        v12 = (uint64_t)local_70;
    } else {
        if ((uint16_t)((uint32_t)v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_70[4] = v10->f0x16_16;
        *(uint32_u *)local_70 = v10->f0x12_32;
        v9->f0x121a4_8 = 1;
        v12 = (uint64_t)local_70;
    }
    sub_144dbce00(v9, 0, v11, ((struct s_140037f30_1 *)(v12)), 259);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40)));
    if (v13 != NULL) {
        v14 = (struct s_1432b39f0_46 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            *(uint16_u *)&local_70[4] = v13->f0x16_16;
            *(uint32_u *)local_70 = v13->f0x12_32;
            v15->f0x121a4_8 = 1;
            sub_144dbce00(v15, 0, v14, ((struct s_140037f30_1 *)(local_70)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 13);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(0, &local_68, a3, a4, v3, v2, v1);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(1, &local_68, a3, a4, v3, v2, v1);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(2, &local_68, a3, a4, v3, v2, v1);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(3, &local_68, a3, a4, v3, v2, v1);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(4, &local_68, a3, a4, v3, v2, v1);
    local_68 = *(uint128_t *)a2;
    sub_1432b3db0(5, &local_68, a3, a4, v3, v2, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_1432b20d0();
    sub_1432b20e0(a1->f0xacc_32, a1->f0xaf0_32, v3); return;
}

void sub_1432b3db0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v11, v23, v28;
    int64_t v2;
    uint64_t v3, v7, v8, v9, v10, v12, v13, v17, v20, v21;
    void *v4, *v5, *v6, *v18;
    bool v14;
    struct s_1432b3db0_39 *v15;
    struct s_1432b3db0_41 *v16, *v25, *v30;
    struct s_1432b3db0_40 *v19;
    struct s_1432b3db0_43 *v22;
    uint16_t v24, v29;
    struct s_1432b3db0_45 *v26;
    uint32_t v27;
    uint8_t local_90[24];
    uint128_t local_78;

    v1 = a6;
    v2 = a1;
    if (v1 == 0) {
        v3 = v2 << 3;
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14855a280 + 40) + v3);
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14855a270 + 40) + v3);
        v6 = (void *)(v3 + *(uint64_u *)(*(uint64_u *)&g_14855a298 + 40));
        v7 = *(uint64_u *)(*(uint64_u *)&g_14855a290 + 40) + v3;
    } else {
        v8 = (uint64_t)(uint32_t)(int8_t)a5 * 192 + (uint64_t)g_148558220 + (v2 << 3);
        v4 = (void *)(v8 + 5208);
        v5 = (void *)(v8 + 5160);
        v6 = (void *)(v8 + 5264);
        v7 = *(uint64_u *)&g_148618328 + 40;
    }
    v9 = *(uint64_u *)v5;
    v10 = *(uint64_u *)v6;
    v11 = a7;
    v12 = *(uint64_u *)v7;
    *(uint64_u *)&local_90[16] = *(uint64_u *)v4;
    *(uint64_u *)&local_90[8] = v9;
    v13 = sub_14327be50(v1);
    local_78 = *(uint128_t *)a2;
    sub_1432b41f0(a1, &local_78, a3, a4);
    v14 = a1 != 0;
    if ((v14 | v1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_14855a298 + 8)));
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v16->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v16, 0, v15, ((struct s_140037f30_1 *)(local_90)), 259);
        }
    }
    if (v11 == 0) {
        v17 = sub_1432b43c0(a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = ((struct s_1400313f0_36 *)(*(ptr_u *)v18));
        *(uint64_u *)local_90 = v17;
        sub_1450a5da0(((struct s_140004430_0 *)(v19->f0x12a8_64)), v17 != 0, local_90, 0, 0, 0, 0, 0);
        sub_1435631c0(a1, *(uint64_u *)&local_90[8], *(uint64_u *)&local_90[16], v12, v10, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40), v13, *(uint16_u *)&g_149dd6f40);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = v19->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v20 == 1) {
            *(uint8_t *)v20 = 0;
        }
    } else {
        v21 = *(uint64_u *)(g_14855a330 + (v2 << 3));
        v22 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_14855a318 + 8)));
        if (!v14) {
            v23 = v22->f0x42_8;
            v24 = v22->f0x3e_8 != 3 ? ((uint32_t)v22->f0x3c_16 << 5) + 1 : 33;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v25 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
                v25->f0x121a4_8 = 1;
                *(uint16_u *)local_90 = 0;
                *(uint16_u *)&local_90[2] = v24;
                *(uint16_u *)&local_90[4] = (uint32_t)v23 << 12;
                sub_144dbce00(v25, 1, v22, ((struct s_140037f30_1 *)(local_90)), 261);
            }
        }
        v26 = ((struct s_1432b3db0_45 *)(*(ptr_u *)&g_14855a298));
        v27 = (uint32_t)*(uint16_u *)(v26->f0x8_64 + 56) >> ((v26->f0x12_8 >> 1) & 0xf);
        sub_143563cf0(v27 + (v27 == 0), a1, *(uint64_u *)&local_90[8], *(uint64_u *)&local_90[16], v12, v10, v21, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40), v13);
        if (a1 != 5) {
            return;
        }
        v28 = v22->f0x42_8;
        v29 = v22->f0x3e_8 != 3 ? ((uint32_t)v22->f0x3c_16 << 5) + 1 : 33;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v30 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v30->f0x121a4_8 = 1;
            *(uint16_u *)local_90 = 0;
            *(uint16_u *)&local_90[2] = v29;
            *(uint16_u *)&local_90[4] = (uint32_t)v28 << 12;
            sub_144dbce00(v30, 0, v22, ((struct s_140037f30_1 *)(local_90)), 259);
        }
    }
    return;
}

void sub_1432b41f0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    local_c8 = *(uint128_t *)a2;
    sub_1453fb780(local_b8, a1, &local_c8);
    if (__builtin_expect(!!(*(int32_u *)&g_14855f450 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14855f450);
        if (*(uint32_u *)&g_14855f450 == -1) {
            sub_1451d17a0(((struct s_140031a00_35 *)(g_14855d060)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855d790)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855dec0)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855e5f0)));
            sub_1451d17a0(((struct s_140031a00_35 *)(&g_14855ed20)));
            sub_1455db934(&g_14855f450);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840;
    v2 = ((char *)((void *)g_14855d060)) + v1;
    sub_1451d15d0(((struct s_140031a00_35 *)(v2)), 90.0f, 1.0f, a3, (uint32_t)a4, 0);
    sub_144fa32f0(((struct s_140031a00_35 *)(v2)), ((struct s_1401ec2b0_35 *)(local_b8)), 0);
    v3 = v1 + (uint64_t)g_14855d775;
    if (*(uint8_t *)v3 == 0) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v2)), local_78, 0);
    }
    *(uint8_t *)v3 = 1;
    sub_145003f30(((struct s_140031a00_35 *)(v2)), (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

uint64_t sub_1432b43c0(uint32_t a1)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14855a318 + 136) + ((uint64_t)a1 << 3));
}

void sub_1432b43e0(void)
{
    *(uint8_t *)&g_14855a510 = 1;
    return;
}

void sub_1432b43f0(struct class_1463de4f0 *a1)
{
    struct s_1406b9a20_0 *v1;
    struct s_1406b9a20_0 *v2;
    uint16_t v3, v6;
    void *v4;
    uint64_t v5, v7;
    struct s_141b78860_0 *v8;
    struct s_142493ee0_0 *v9;
    struct s_142493ee0_0 *v10;
    struct class_146197d60 *v11;
    struct s_142493ee0_0 *v12;

    v1 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14855a260));
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)&g_14855a260 = 0;
    }
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14855a300));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_14855a300 = 0;
    }
    v3 = *(uint16_u *)&g_14855a2f8;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14855a2f0;
        v5 = 0;
        v6 = v3;
        do {
            v7 = v5 << 3;
            v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)(((char *)(v4)) + v7)));
            if (v8 != NULL) {
                sub_141b78860(v8);
                *(uint64_u *)(*(uint64_u *)&g_14855a2f0 + v7) = 0;
                v6 = *(uint16_u *)&g_14855a2f8;
                v4 = *(ptr_u *)&g_14855a2f0;
            }
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a318));
    if (v9 != NULL) {
        sub_142493ee0(v9);
        *(uint64_u *)&g_14855a318 = 0;
    }
    v10 = ((struct class_1461e0800 *)(*(ptr_u *)&g_148d59c00));
    if (v10 != NULL) {
        sub_142493ee0(v10);
        *(uint64_u *)&g_148d59c00 = 0;
    }
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_14855a360));
    if (v11 != NULL) {
        sub_14529c130(v11);
        *(uint64_u *)&g_14855a360 = 0;
    }
    v12 = ((struct class_1461e0800 *)(*(ptr_u *)&g_14855a2e8));
    if (v12 != NULL) {
        sub_142493ee0(v12);
        *(uint64_u *)&g_14855a2e8 = 0;
    }
    *(uint8_t *)&g_148551630 = 0;
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
