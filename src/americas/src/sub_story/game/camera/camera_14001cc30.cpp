#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/stats/stats_14003a5f0.h"
#include "americas/src/sub_story/game/stats/stats_14003a640.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14180dbe0.h"
#include "americas/src/sub_story/game/scene/scene_14185e550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b8d0.h"
#include "americas/src/sub_story/game/system/system_141d6ba10.h"
#include "americas/src/sub_story/game/system/system_1420cb510.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/system/system_144377e60.h"
#include "americas/src/sub_story/game/system/system_144377e90.h"
#include "americas/src/sub_story/game/system/system_144377f40.h"
#include "americas/src/sub_story/game/system/system_1443794b0.h"
#include "americas/src/sub_story/game/system/system_144379570.h"
#include "americas/src/sub_story/game/audio/audio_144388820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389910.h"
#include "americas/src/sub_story/game/animation/animation_14478cbf0.h"
#include "americas/src/sub_story/game/audio/audio_1447907e0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1447b3f90.h"
#include "americas/src/sub_story/game/system/system_1448e5bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df0ac0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_144df2140.h"
#include "americas/src/sub_story/game/system/system_144df21b0.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e22e50.h"
#include "americas/src/sub_story/game/system/system_144e22f90.h"
#include "americas/src/sub_story/game/scene/scene_144e23490.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_144f84200.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/task/ai_144f91370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/audio/audio_1455940b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14001cc30(struct s_14543ae30_0 *a1, void *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4;
    uint128_t local_88;
    uint8_t local_78[88];

    local_88 = *(uint128_t *)a2;
    sub_14543ae30(a1, &local_88, ((struct s_1410ad170_0 *)(local_78)), 0);
    v1 = *(float_u *)&local_78[32];
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), (uint128_t)as_u32(*(float_u *)&local_78[16] / v1), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = *(float_u *)&local_78[64];
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        v3 = *(float_u *)&local_78[80];
    } else {
        v3 = *(float_u *)&local_78[84];
    }
    if (__builtin_expect(!!(v3 != 0.0f), 0)) {
        v4 = v2 / v3;
    } else {
        v4 = 1.0f;
    }
    *(float_u *)a4 = v4;
    return;
}

void sub_14001ccd0(struct s_14001ccd0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t local_48;

    v1 = a4;
    v2 = v1 + 1;
    v3 = v2;
    v4 = ((char *)(a3)) + (v1 << 4);
    for (;;) {
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_48, *(uint32_u *)(((char *)(a2)) + (v2 << 2) - 4));
        v3 = v3 + 1;
        *(uint128_t *)v4 = local_48;
        if ((uint32_t)v2 != 5) {
            v2 = v3;
            v4 = ((char *)(v4)) + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_14001cd40(struct s_14001cd40_0 *a1, void *a2)
{
    struct s_14001cd40_32 *v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14001cd40_32 *)a1->f0x88_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 192);
    v2 = v1->f0xd0_32;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = v1->f0x194_32;
    local_48 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_14001da90(a2, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x78_32, a1->f0x7c_32, a1->f0x80_32, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), ((uint64_t)(&local_28)));
    return;
}

int8_t sub_14001cdc0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v16;
    uint128_t v3, v7;
    uint64_t v6, v12, v14, v15;
    void *v13;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = *(uint32_u *)&g_149fee010;
    local_44 = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = (uint64_t)v5 * 144 + (uint64_t)g_149fee020;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_14001ce2f;
                if ((v10 | (v5 << 4)) == -1) {
                    return 0;
                }
                sub_141d6ba10(((struct s_1402ab5e0_0 *)(local_40)), &local_44);
                v11 = *(uint32_u *)&local_40[12];
                if (*(uint8_t *)&local_40[16] == 0) {
                    v12 = v11 >> 4;
                    v13 = *(ptr_u *)local_40;
                    v14 = v11 & 0xf;
                } else {
                    v13 = *(ptr_u *)local_40;
                    v14 = v11 & 0xf;
                    v12 = v11 >> 4;
                    *(uint32_u *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 16) = a2;
                }
                v15 = (uint32_t)*(uint8_t *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 20) << 4;
                *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + v15 + 48);
                return (~*(uint128_t *)a3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0;
            continue_14001ce2f:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void *sub_14001cef0(void *a1)
{
    return ((char *)(a1)) + 8;
}

void sub_14001cf00(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 5) {
        v1 = 0x637d;
    } else {
        if (__builtin_expect(!!(a2 != 4), 0)) {
            return;
        }
        v1 = 0x637c;
    }
    *(uint8_t *)(((char *)(a1)) + v1) = 1;
    return;
}

int32_t sub_14001cf20(struct s_14001cf20_0 *a1)
{
    return a1->f0x48_32;
}

uint64_t sub_14001cf30(struct s_14001cf30_0 *a1, int32_t a2)
{
    return *(uint64_u *)(a1->f0x28_64 + ((int64_t)a2 << 3) + 40);
}

int32_t sub_14001cf40(struct s_14001cf40_0 *a1, struct s_144e079f0_1 *a2, struct s_144e07990_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint8_t v1;
    float v2;
    uint32_t v3;
    struct s_144e157b0_0 *v4;
    struct s_144e157b0_0 *v5;
    struct s_14001cf40_32 *v6;
    struct s_144e157b0_0 *v7;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    if (a1->f0xc0_64 != 0 || a1->f0xc8_64 != 0 || a1->f0xd0_64 != 0) {
        v1 = a11;
        sub_144e07920(local_88);
        sub_144e079f0(a1, a2, local_88, v1);
        sub_144e08210(&local_48, local_88, a1, 0, 1);
        v2 = as_f32(local_48);
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v2 > 0.001f);
        if (!(v2 > 0.001f)) {
            return v3;
        }
        v4 = (struct s_144e157b0_0 *)a9;
        v5 = (struct s_144e157b0_0 *)a8;
        v6 = (struct s_14001cf40_32 *)a7;
        local_58 = *(uint128_t *)&local_88[16];
        sub_14001d0a0(a3, a4, &local_58);
        sub_144e07990(a3, a4);
        local_68 = *(uint128_t *)local_88;
        sub_144df2390(((struct class_146696f80 *)(v6->f0x0_64)), v6->f0x8_32, &local_68);
        if (v5 != NULL) {
            sub_144e065a0(local_98, ((struct s_14001cf40_32 *)(a5)), v5);
        }
        v7 = (struct s_144e157b0_0 *)a10;
        if (v4 != NULL) {
            sub_144e065a0(local_98, ((struct s_14001cf40_32 *)(a6)), v4);
        }
        if (v7 != NULL) {
            sub_144e065a0(local_98, v6, v7);
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14001d0a0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 2;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint8_t *)(((char *)(a1)) + 0x361c) = 1;
        v2 = 0x3560;
        break;
    case 1:
        *(uint8_t *)(((char *)(a1)) + 0x37ec) = 1;
        v2 = 0x3730;
        break;
    case 2:
        *(uint8_t *)(((char *)(a1)) + 0x3960) = 1;
        v2 = 0x38f0;
        break;
    case 3:
        *(uint8_t *)(((char *)(a1)) + 0x3ad0) = 1;
        v2 = 0x3a60;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)(((char *)(a1)) + v2) = *(uint128_t *)a3;
    return;
}

uint64_t sub_14001d100(void *a1, struct s_14001d100_1 *a2)
{
    uint64_t v1, v5, v7, v8;
    uint8_t v2;
    struct s_14001d100_32 *v3;
    uint32_t v4, v10;
    void *v6, *v9;
    struct s_1447b1810_0 *v11;
    uint32_t local_2c;

    v1 = VCALL(a1, 26)(a1);
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    v1 = VCALL(a1, 4)(a1);
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_14001d100_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    }
    v4 = a2->f0x8_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = v3->f0x68_64;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)a2->f0x0_64;
    v7 = ((uint64_t)v4 << 2) - 4;
    v8 = 0;
    v1 = v4;
    for (;;) {
        if (v5 != 0) {
            v9 = ((char *)(v6)) + v8;
            v1 = sub_1447b1d30(v5, *(uint32_u *)v9);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
                v10 = *(uint32_u *)v9;
                local_2c = v10;
                v11 = (struct s_1447b1810_0 *)v3->f0x68_64;
                if (v11 == NULL) {
                    v1 = v10;
                } else {
                    v1 = sub_1447b1810(v11, &local_2c);
                }
            }
        }
        if (v7 == v8) break;
        v5 = v3->f0x68_64;
        v8 = v8 + 4;
    }
    return v1;
}

int32_t sub_14001d1c0(struct s_14001d1c0_0 *a1)
{
    return a1->f0x44_32;
}

void *sub_14001d1d0(struct s_14001d1d0_0 *a1, void *a2)
{
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x20_64)), a2, a1->f0x40_32);
    return a2;
}

uint64_t class_1466753e0::vf8(int32_t a2)
{
    return *(uint64_u *)(this->f0x50_64 + ((int64_t)a2 << 3));
}

int32_t class_146676dd0::vf3(void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_58[32];

    v1 = ((char *)((void *)this)) + 96;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0), 0)) {
        v2 = sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x48_32, local_58);
        v3 = *(uint128_t *)v1;
        v4 = *(uint128_t *)local_58;
        v5 = *(uint128_t *)&local_58[16];
        v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v7 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v9 = v_fadd32x4(v8, v8);
        v10 = *(uint32_u *)&local_58[12];
        *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v5, v3)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
        *(uint128_t *)a2 = v5;
    } else {
        sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), local_58, this->f0x4c_32);
        *(uint128_t *)a3 = *(uint128_t *)local_58;
        v2 = sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), local_58, this->f0x48_32);
        *(uint128_t *)a2 = *(uint128_t *)local_58;
    }
    return v2;
}

int8_t sub_14001d300(struct s_14001d300_0 *a1, struct s_14001d300_1 *a2, void *a3, struct s_14001d300_3 *a4)
{
    uint32_t v1, v28, v33, v34, v35, v36, v48, v53, v54, v55, v62, v63, v64, v65, v104;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v30, v31, v43, v44, v46, v47, v49, v61, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103;
    uint64_t v3, v6, v8, v9, v37, v40, v52, v56, v59, v66, v69;
    void *v4, *v5, *v45;
    struct s_14001d300_32 *v7;
    v256_t v29, v42;
    int64_t v32;
    uint16_t v38, v41, v50, v57, v60, v67, v70;
    uint8_t v39, v58, v68;
    bool v51;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a3;
    v3 = (uint64_t)a1 + 8;
    v4 = ((char *)((void *)a1)) + 1328;
    v5 = ((char *)((void *)a1)) + 272;
    v6 = (uint64_t)a2 + (uint64_t)v1 * 48 + 16;
    local_138 = (uint64_t)a1 + 12;
    local_130 = (uint64_t)a1 + 1296;
    *(uint64_u *)&local_118[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_118[40] = 0x7fffffff7fffffff;
    v7 = ((struct s_140004ce0_1 *)(((char *)((void *)a2)) + 16));
    do {
        if ((v_fcmp_une32x4(0, *(uint128_u *)(v7->f0x0_64 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b33;
        v8 = a4->f0x0_64;
        v9 = a4->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(&local_128, v8);
        } else {
            ((fn_t)v9)(&local_128, v8);
        }
        v10 = local_128;
        v11 = *(uint128_t *)&local_118[32];
        v12 = v_fmul32x4(v10, v10);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
        v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v11 & v17;
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v22 = rsqrtps(v19);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v19);
        v24 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v21));
        v25 = v_fadd32x4(v24, v24);
        v26 = v_fcmp_olt32x4(v25, 0);
        v27 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v25, v_select32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v25);
        if ((v_fcmp_olt32x4(v27 & v11, u128(0x3400000034000000, 0x3400000034000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
        v28 = v7->f0x8_32;
        if (__builtin_expect(!!(a1->f0x934_32 == v28), 0)) {
            v29 = *(v256_u *)local_130;
            v30 = trunc128_256(v29);
            v31 = extract128_256(v29, 128);
            *(v256_u *)local_118 = concat256_128(v31, v30);
        } else {
            if ((uint16_t)v28 == 0) {
                v32 = 0xffffffff;
            } else {
                v33 = a1->f0x0_32;
                if (v33 == 0) {
                    v32 = 0xffffffff;
                } else {
                    v34 = v33 - 1;
                    v35 = (uint32_t)(uint16_t)v28 * 0x85ebca6b;
                    v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                    v37 = ((v36 >> 16) ^ v36) & v34;
                    v38 = *(uint16_u *)(v3 + (v37 << 2));
                    v39 = v38 != 0;
                    if (__builtin_expect(!!(v38 != 0 && v38 != (uint16_t)v28), 0)) {
                        for (;;) {
                            v40 = local_138;
                            v37 = (uint32_t)((v40 + (v37 << 2) - v3) >> 2) & v34;
                            v41 = *(uint16_u *)(v3 + (v37 << 2));
                            v39 = v41 != 0;
                            if (v41 == 0 || v41 == (uint16_t)v28) break;
                        }
                    }
                    if (v39 == 0) {
                        v32 = 0xffffffff;
                    } else {
                        v32 = *(uint8_t *)(v3 + (v37 << 2) + 2);
                    }
                }
            }
            if ((int32_t)a1->f0x930_32 <= (int32_t)v32) {
                sub_144e21a40(a1, v32, local_118);
            } else {
                v42 = *(v256_u *)(((char *)(v4)) + ((int64_t)(int32_t)v32 << 5));
                v43 = trunc128_256(v42);
                v44 = extract128_256(v42, 128);
                *(v256_u *)local_118 = concat256_128(v44, v43);
            }
        }
        v45 = (void *)v7->f0x0_64;
        v46 = *(uint128_t *)local_118;
        v47 = *(uint32_u *)&local_118[12];
        v48 = a1->f0x0_32;
        v49 = *(uint128_t *)(((char *)(v45)) + 16);
        v50 = *(uint32_u *)v45;
        v51 = v48 == 0;
        if (v51) {
            v52 = 0xffffffffffffffff;
        } else if (v50 == 0) {
            v52 = 0xffffffffffffffff;
        } else {
            v53 = (uint32_t)v50 * 0x85ebca6b;
            v54 = v48 - 1;
            v55 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
            v56 = ((v55 >> 16) ^ v55) & v54;
            v57 = *(uint16_u *)(v3 + (v56 << 2));
            v58 = v57 != 0;
            if (__builtin_expect(!!(v57 != 0 && v57 != v50), 1)) {
                for (;;) {
                    v59 = local_138;
                    v56 = (uint32_t)((v59 + (v56 << 2) - v3) >> 2) & v54;
                    v60 = *(uint16_u *)(v3 + (v56 << 2));
                    v58 = v60 != 0;
                    if (v60 == 0 || v60 == v50) break;
                }
            }
            if (v58 == 0) {
                v52 = 0xffffffffffffffff;
            } else {
                v52 = *(uint8_t *)(v3 + (v56 << 2) + 2);
            }
        }
        v61 = *(uint128_t *)(((char *)(v5)) + (v52 << 5));
        if (v50 == 0 || v51) {
            v62 = 0xffffffff;
        } else {
            v63 = (uint32_t)v50 * 0x85ebca6b;
            v64 = v48 - 1;
            v65 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
            v66 = ((v65 >> 16) ^ v65) & v64;
            v67 = *(uint16_u *)(v3 + (v66 << 2));
            v68 = v67 != 0;
            if (v67 != 0 && v67 != v50) {
                for (;;) {
                    v69 = local_138;
                    v66 = (uint32_t)((v69 + (v66 << 2) - v3) >> 2) & v64;
                    v70 = *(uint16_u *)(v3 + (v66 << 2));
                    v68 = v70 != 0;
                    if (v70 == 0 || v70 == v50) break;
                }
            }
            if (v68 == 0) {
                v62 = 0xffffffff;
            } else {
                v62 = *(uint8_t *)(v3 + (v66 << 2) + 2);
            }
        }
        if ((a1->f0x9bc_32 >> (v62 & 0x1f)) & 1) {
            v71 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v73) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            v76 = v_shuffle32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
            v78 = v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7));
            v79 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v75, v75, 2, 0, 5, 7)));
            v80 = v_fadd32x4(v79, v79);
            v81 = rcpps(v2);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_fmul32x4(v27, v49));
            v83 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v82);
            v84 = v_ftosi_rtz32x4(v_fadd32x4((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v83));
            v85 = v_sitof32x4(v84);
            v86 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v85, v_fmuladd32x4(v85, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v82)));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v86);
            v90 = v84 & u128(0x100000001, 0x100000001);
            v91 = v_select32x4(v_eq32x4(v90, 0), v89, v88);
            v92 = v_select32x4(v_sub32x4(0, v90), v89, v88);
            v93 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
            v94 = v_select32x4(v_eq32x4(v_sub32x4(v84, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
            v95 = v_shuffle32x4(v93, v61, 0, 5, 2, 7);
            v96 = v_fmul32x4(v_select32x4(v_eq32x4(v84 & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v80, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v75), v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v77, v_shuffle32x4(v80, v80, 2, 0, 5, 7)))));
            v97 = (uint32_t)v96;
            v98 = v_shuffle32x4(v93, v61, 4, 1, 2, 7);
            v99 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v61, v93, 1, 2), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 3, 2, 5, 4), v_fmul32x4(v61, v_shuffle32x4(v94, v94, 3, 3, 7, 7)))));
            v100 = v_fmul32x4(v99, v99);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            *(uint128_t *)(((char *)(v5)) + ((int64_t)(int32_t)v62 << 5)) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99);
            v104 = a1->f0x930_32;
            a1->f0x930_32 = v104 < v62 ? v104 : v62;
        }
        v2 = v_fsub32x4(v2, v49);
    continue_b33:
        v7 = ((struct s_140004ce0_1 *)(((char *)((void *)v7)) + 48));
    } while ((uint64_t)v7 != v6);
    return 0;
}

void sub_14001da90(void *a1, struct s_14001da90_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = a3;
    sub_144e13460(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), &local_98, a4);
    v6 = local_98;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    sub_144e13460(((void *)(a2->f0x0_64)), ((void *)(a2->f0x8_64)), &local_a8, v4);
    v12 = local_a8;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fadd32x4(v11, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15)), *(uint128_u *)v3);
    v18 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v2, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v1);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = rcpps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v17, v17), v21), v_fmul32x4(v_fmul32x4(v17, v18), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24)), v18);
    sub_144db6f00(a2, &local_b8, a3);
    local_c8 = v_fadd32x4(v25, local_b8);
    sub_144e1b6c0(a2, v5, &local_c8);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    *(uint128_t *)a1 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    return;
}

void *class_146676dd0::vf4(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), &local_48, this->f0x4c_32);
    sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), &local_58, this->f0x48_32);
    sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), &local_68, this->f0x44_32);
    v1 = local_58;
    v2 = v_fsub32x4(local_48, v1);
    v3 = v_fsub32x4(local_68, v1);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    sub_144db6f30(((struct class_146696f80 *)(this->f0x20_64)), local_78, this->f0x44_32);
    v10 = *(uint128_t *)local_78;
    v11 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    v16 = *(uint32_u *)&local_78[12];
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    return a2;
}

struct s_14001de10_1 *sub_14001de10(struct s_14001de10_0 *a1, struct s_14001de10_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a1->f0x18_32 << 2) + 60);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v2;
    return a2;
}

void sub_14001de50(uint64_t a1, uint64_t a2, struct s_144df20e0_0 *a3, struct s_14001de50_3 *a4)
{
    void *v1;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = (void *)a4->f0x8_64;
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_40)), (uint32_t)(VCALL(v1, 50)(v1, a4->f0x10_8)   - 1));
    sub_14505efe0(a4, ((struct s_144dfbe50_1 *)(local_50)), 0);
    sub_14001ded0(a1, a2, a3, local_40, ((uint64_t)(local_50)));
    return;
}

void sub_14001ded0(uint64_t a1, uint64_t a2, struct s_144df20e0_0 *a3, void *a4, uint64_t a5)
{
    struct s_14001ded0_32 *v1;
    uint64_t v2;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_68 = *(uint128_u *)a4;
    v1 = (struct s_14001ded0_32 *)sub_144e05ae0(a3, ((struct s_14001cf40_32 *)(&local_68)));
    if (v1 != NULL) {
        v2 = a5;
        *(ptr_u *)local_58 = local_38;
        *(ptr_u *)&local_58[8] = (void *)sub_1448e6050;
        *(uint64_u *)local_38 = a1;
        *(uint64_u *)&local_38[8] = a2;
        *(uint64_u *)&local_38[16] = v2;
        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(ptr_u *)&local_38[24] = a3;
        sub_144df20e0(a3, v1->f0x11c_32, v1->f0x120_32, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_14001df60(void *a1, struct s_14001df60_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v7, v14;
    void *v2, *v4;
    struct s_14001df60_32 *v3;
    uint64_t v5, v6, v10, v16;
    struct s_14001df60_33 *v8;
    uint128_t v9, v11, v12, v15;
    struct s_14001df60_34 *v13;
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[32];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_230[40];
    uint8_t local_208[48];
    uint8_t local_1d8[32];
    uint8_t local_1b0[72];
    uint128_t local_168;

    v1 = a5;
    v2 = (void *)sub_144e03080(((void *)(a2->f0x190_64)), a3);
    v3 = (struct s_14001df60_32 *)sub_145012550(((struct s_14001b040_33 *)(a2)), v1);
    v4 = (void *)v3->f0x9a8_64;
    VCALL(v4, 3)(v4, &local_2a8, 0);
    v5 = sub_144e03060(a4);
    v6 = *(uint64_u *)(*(uint64_u *)v2 + 32);
    if ((uint8_t)v5 != 0) {
        ((fn_t)v6)(v2, &local_168);
        sub_14505ef20(((struct s_14001cf40_32 *)(&local_168)), ((struct s_14001cf40_32 *)(local_2b8)));
    } else {
        ((fn_t)v6)(v2, local_2b8);
    }
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_208)), &local_2a8, local_2b8);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_230)), &local_2a8, local_2b8, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_1b0)), local_2b8, 0.0f);
    v7 = *(uint32_u *)&local_2b8[8];
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2b8));
    if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = VCALL(v8, 30)(v8, v7, 0.0, 1);
        VCALL(v8, 33)(v8, (uint32_t)v10, &local_168);
        v9 = local_168;
    }
    v11 = *(uint128_u *)local_2b8;
    v12 = local_2a8;
    local_248 = v9;
    local_268 = v12;
    local_258 = v11;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_168))->ctor(v3, ((uint64_t)(local_208)), ((uint64_t)(local_230)), ((uint64_t)(local_1b0)), ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), ((uint64_t)(&local_248)), 1, 0, 1, 0, 0, 0);
    sub_144e08210(local_298, local_288, ((struct s_14001cf40_0 *)(&local_168)), 0, 1);
    if (__builtin_expect(!!(!(*(float_u *)local_298 > 0.001f)), 1)) {
        sub_144df1cf0(((struct class_1465e8fd0 *)(&local_168)));
        return;
    }
    v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2b8));
    v14 = *(uint32_u *)&local_2b8[8];
    if (__builtin_expect(!!(v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))), 0)) {
        v15 = 0;
    } else {
        v16 = VCALL(v13, 30)(v13, v14);
        VCALL(v13, 33)(v13, (uint32_t)v16, local_1d8);
        v15 = *(uint128_t *)&local_1d8[16];
    }
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)&local_288[16], v15);
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)local_298;
    sub_144df1cf0(((struct class_1465e8fd0 *)(&local_168)));
    return;
}

struct s_14001e1f0_1 *sub_14001e1f0(struct s_14001e1f0_0 *a1, struct s_14001e1f0_1 *a2)
{
    struct s_14001e1f0_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_14001e1f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v2 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), v2);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v3;
    return a2;
}

int32_t sub_14001e250(struct s_14001e250_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45;
    struct s_14001e250_32 *v8, *v47;
    void *v9;
    uint64_t v22, v50;
    uint32_t v31, v48;
    struct s_144da0e70_0 *v46, *v51;
    struct s_144e157b0_0 *v49;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[112];

    if (__builtin_expect(!!(!((a4 >> 33) & 1)), 1)) {
        return 0;
    }
    if (1e-6f >= as_f32((uint32_t)a4)) {
        return 0;
    }
    VCALL(a2, 3)(a2, local_138, &local_1b8);
    v1 = v_fsub32x4(local_1b8, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_148, a1->f0x78_32);
    v7 = local_148;
    v8 = (struct s_14001e250_32 *)a1->f0x88_64;
    v9 = ((char *)((void *)a1)) + 192;
    v10 = *(uint128_t *)v9;
    v11 = v_fsub32x4(v7, *(uint128_u *)a3);
    v12 = v8->f0x190_32;
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v17, v15);
    v19 = v8->f0x18c_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmul32x4(v10, v20);
    v22 = VCALL(a2, 9)(a2, v20, v17);
    sub_14478e3d0(a1, &local_158, (uint8_t)v22);
    v23 = local_158;
    v24 = v_fadd32x4(v21, v23);
    if (__builtin_expect(!!((v_fcmp_ole32x4(v24, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v25 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10);
        v26 = v_fsub32x4(v23, v25);
        v27 = *(uint128_t *)v9;
        if (__builtin_expect(!!((v_fcmp_olt32x4(v18, v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v28 = 0;
        } else {
            v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v26, v18), 0), v_fsub32x4(v27, v25)) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v18, v24), 0), v21);
        v27 = *(uint128_t *)v9;
    }
    v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v28, v6), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v30 = v_fcmp_une32x4(v29, 0) & u128(0x8000000080000000, 0x8000000080000000);
    v31 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v30 != 0);
    if (v30 == 0) {
        return v31;
    }
    v32 = v_fsub32x4(local_1b8, v7);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35);
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), local_168, a1->f0x78_32);
    v39 = *(uint128_t *)local_168;
    v40 = v_shuffle32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v43 = v_fmuladd32x4(v42, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v41, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
    v44 = v_fadd32x4(v43, v43);
    v45 = *(uint32_u *)&local_168[12];
    sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_1c8, a1->f0x74_32);
    v46 = (struct s_144da0e70_0 *)a1->f0x10_64;
    v47 = (struct s_14001e250_32 *)a1->f0x88_64;
    *(uint32_u *)&local_128[20] = 0x3dcccccd;
    *(ptr_u *)&local_128[32] = v46;
    *(ptr_u *)&local_128[40] = v47;
    *(uint128_t *)&local_128[48] = *(uint128_t *)(((char *)((void *)v47)) + 320);
    *(uint32_u *)&local_128[64] = v47->f0x0_32;
    *(uint32_u *)&local_128[68] = v47->f0x4_32;
    *(uint32_u *)&local_128[72] = v47->f0x8_32;
    *(uint32_u *)&local_128[76] = v47->f0xc_32;
    *(uint32_u *)&local_128[80] = v47->f0x10_32;
    v48 = v47->f0x184_32;
    *(ptr_u *)local_128 = (void *)&g_146676dd0;
    *(uint64_u *)&local_128[8] = 0x3c23d70a3f800000;
    local_178 = v_fmuladd32x4(v_fadd32x4(v38, v29), v_fmul32x4(v32, v37), v7);
    *(uint32_u *)&local_128[16] = v48;
    *(uint32_u *)&local_128[24] = 1;
    *(uint128_t *)&local_128[96] = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v32), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
    sub_144e14710(v46, ((struct s_14001ebc0_1 *)(local_128)), 0, 0, ((uint64_t)(&local_178)));
    v49 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a1->f0x88_64 + 48)));
    if (v49 != NULL) {
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_1d8, a1->f0x74_32);
        local_1a8 = local_1c8;
        sub_144e156a0(&local_188, ((struct s_14007c4d0_32 *)(&local_1a8)), &local_1d8, v49, 0);
        v50 = v_eq32x4(local_188, 0) ^ v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
        if (((uint8_t)v50 & 1) != 0 || ((uint8_t)(v50 >> 32) & 1) != 0) {
            v51 = (struct s_144da0e70_0 *)a1->f0x10_64;
            local_198 = local_1d8;
            sub_144da0e70(v51, a1->f0x74_32, &local_198);
        }
    }
    return v31;
}

uint64_t sub_14001e700(struct s_14001e700_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_144df0470_0 *v2, *v4;
    uint8_t local_30[24];

    v1 = sub_144df8330(a1, 23);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_144df8330(a1, 4) != 0) {
        VCALL(a1, 7)(a1, local_30, 4);
        v2 = (struct s_144df0470_0 *)a1->f0x5780_64;
        sub_144df0470(v2, ((struct class_14669edf0 *)(local_30)));
        v3 = sub_1401d9110(4);
        sub_144df0ac0(((struct s_140f65b50_0 *)(v2)), ((struct class_146696f80 *)(a1->f0x20_64)), (uint32_t)v3);
    }
    v1 = sub_144df8330(a1, 5);
    if ((uint8_t)v1 != 0) {
        VCALL(a1, 7)(a1, local_30, 5);
        v4 = (struct s_144df0470_0 *)a1->f0x5780_64;
        sub_144df0470(v4, ((struct class_14669edf0 *)(local_30)));
        v5 = sub_1401d9110(5);
        v1 = sub_144df0ac0(((struct s_140f65b50_0 *)(v4)), ((struct class_146696f80 *)(a1->f0x20_64)), (uint32_t)v5);
    }
    return v1;
}

void sub_14001e7d0(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_14001e860(a1, &local_28, &local_18);
    return;
}

void sub_14001e800(struct s_144dfbe50_1 *a1, struct s_14001e800_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t local_30[24];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2);
    if (__builtin_expect(!!(v1 > 2 && v1 == 3), 0)) {
        sub_144377e90(((struct class_146696f80 *)(a2->f0x20_64)), ((struct class_1462feb60 *)(local_30)), a3);
        sub_14505efe0(((struct class_14669edf0 *)(local_30)), a1, 0);
        return;
    }
    sub_144dfbe50(a2, a1, a3); return;
}

void sub_14001e860(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_38 = v1;
    sub_144df9c50(&local_28, &local_38, &local_48);
    v2 = local_28;
    *(uint128_t *)a1 = v_fmul32x4(v2, v2);
    return;
}

uint64_t sub_14001e8b0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    if (v1 > 2 && v1 == 3) {
        return ((uint64_t)(sub_144377f40(a1, a2, a3)));
    }
    return ((uint64_t)(sub_14001e900(a1, a2, a3)));
}

void *sub_14001e900(void *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        *(uint8_t *)(((char *)(a1)) + 0x4ac1) = *(uint8_t *)(((char *)(a1)) + a3 + 0x6370);
        return ((char *)(a1)) + 0x4790;
    }
    if (a2 == 1) {
        *(uint8_t *)(((char *)(a1)) + 0x4171) = *(uint8_t *)(((char *)(a1)) + a3 + 0x636a);
        return ((char *)(a1)) + 0x3e40;
    }
    if (a2 != 7) {
        return ((char *)(a1)) + 0x5a60;
    }
    *(uint8_t *)(((char *)(a1)) + 0x5411) = *(uint8_t *)(((char *)(a1)) + a3 + 0x6376);
    return ((char *)(a1)) + 0x50e0;
}

uint128_t sub_14001e960(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = v_fsub32x4(*(uint128_t *)a4, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), v4);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v1), v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmuladd32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v1);
    v11 = v_fsub32x4(v2, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v10), v7), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v7), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fneg32x4(v10)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v32 = v_fmul32x4(v27, v27);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v32), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v34 = v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v33), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v31));
    if (f32_lessgreater(as_f32((uint32_t)v34), 0.0f) || f32_unordered(as_f32((uint32_t)v34), 0.0f)) {
        v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7))), v7), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v34 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)!(as_f32((uint32_t)v37) <= 0.0f), 0, 32), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    return v34;
}

uint64_t sub_14001ebc0(struct s_14001ebc0_0 *a1, struct s_14001ebc0_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1;
    uint64_t v2, v38;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = as_f32(a5);
    v2 = VCALL(a2, 5)(a2);
    sub_144db6f00(a1, &local_a8, (uint32_t)v2);
    v3 = v_fsub32x4(*(uint128_t *)a4, local_a8);
    VCALL(a2, 1)(a2, local_b8);
    v4 = *(uint128_t *)local_b8;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_b8[12];
    v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = (uint128_t)as_u32(v1 * 0.5f);
    v17 = (uint128_t)as_u32(v1 * 0.31830987f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v20 & u128(0x100000001, 0x100000001);
    v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
    v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v14) & v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)));
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_144daa460(a1, &local_c8, (uint32_t)v2);
    v31 = local_c8;
    v32 = (uint32_t)v29;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    v35 = v_shuffle32x4(v34, v31, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v34, v31, 4, 1, 2, 7);
    v37 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v31, v34, 1, 2), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v31)));
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v37);
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v38 = VCALL(a2, 8)(a2, a2->f0x18_32, v37, v33);
        if (v38 != 0) {
            sub_144e15620(local_d8, ((void *)(a1->f0x8_64)), (uint32_t)v2, &local_e8, v38, 0);
        }
    }
    return sub_144da0e70(a1, (uint32_t)v2, &local_e8);
}

void *sub_14001ef00(struct s_14001ef00_0 *a1, void *a2)
{
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x20_64)), a2, a1->f0x44_32);
    return a2;
}

uint64_t sub_14001ef30(struct s_14001ef30_0 *a1, int32_t a2)
{
    return *(uint64_u *)(a1->f0x28_64 + ((int64_t)a2 << 3) + 24);
}

int32_t class_146676ec0::vf3(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_144f64580(((struct class_146696f80 *)(this->f0x20_64)), this->f0x50_32, local_48);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = *(uint128_t *)local_48;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v1, *(uint128_u *)&local_48[16])), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    v8 = sub_144db6f00(((struct class_146696f80 *)(this->f0x20_64)), &local_58, this->f0x4c_32);
    *(uint128_t *)a2 = local_58;
    return v8;
}

int32_t sub_14001eff0(struct s_14001eff0_0 *a1, struct class_1465e8fd0 *a2, struct s_144e079f0_1 *a3, struct s_144e157b0_0 *a4, uint8_t a5)
{
    uint32_t v1, v4, v13;
    uint8_t v2, v8, v28;
    struct s_14001eff0_32 *v3, *v10;
    uint128_t v5, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31,
        v32, v33;
    uint64_t v6, v15;
    struct s_144df6280_1 *v7;
    float v9, v27;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[41];
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((a2->f0xd0_64 | a2->f0xc8_64) == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a5;
        sub_144df2140(local_148, 1);
        sub_144df21b0(local_148, 2);
        sub_144e079f0(((struct s_14001cf40_0 *)(a2)), a3, local_148, v2);
        v3 = (struct s_14001eff0_32 *)a1->f0x0_64;
        v4 = a1->f0x8_32;
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 0x3f80000000000000;
            *(uint128_t *)&local_118[16] = 0;
            v5 = u128(0x3f80000000000000, 0x0);
        } else {
            v6 = VCALL(v3, 30)(v3, v4);
            VCALL(v3, 33)(v3, (uint32_t)v6, local_118);
            v5 = *(uint128_t *)local_118;
        }
        local_168 = v5;
        local_158 = 0;
        v7 = (struct s_144df6280_1 *)a2->f0xc8_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            *(uint8_t *)&local_148[40] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0x3f80000000000000;
            *(uint64_u *)&local_148[16] = 0;
            *(uint64_u *)&local_148[24] = 0x3f80000000000000;
            sub_144df6280(((struct s_14001f4e0_0 *)(local_148)), v7, ((struct class_1465e6000 *)(a2->f0xe0_64)));
            v9 = *(float_u *)&local_148[32];
            if (!(v9 > 0.0f)) {
                v8 = 0;
            } else {
                v10 = (struct s_14001eff0_32 *)a1->f0x0_64;
                v11 = *(uint128_t *)local_148;
                v12 = *(uint128_t *)&local_148[16];
                v13 = a1->f0x8_32;
                if (__builtin_expect(!!(v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))), 0)) {
                    v14 = u128(0x3f80000000000000, 0x0);
                } else {
                    v15 = VCALL(v10, 30)(v10, v13);
                    VCALL(v10, 33)(v10, (uint32_t)v15, local_f8);
                    v14 = *(uint128_t *)local_f8;
                }
                v16 = (uint32_t)v12;
                v17 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
                v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                v20 = v_shuffle32x4(v18, v17, 0, 5, 2, 7);
                v21 = v_shuffle32x4(v18, v17, 4, 1, 2, 7);
                v22 = v_shuffle32x4(v19, v14, 0, 5, 2, 7);
                v23 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v21, v21, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v17, v18, 1, 2), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 3, 2, 5, 4), v_fmul32x4(v17, v_shuffle32x4(v12, v12, 3, 3, 7, 7)))));
                v24 = (uint32_t)v23;
                v25 = v_shuffle32x4(v19, v14, 4, 1, 2, 7);
                local_88 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                local_98 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle64x2(v14, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v14, v_shuffle32x4(v23, v23, 3, 3, 7, 7)))));
                v8 = (uint8_t)sub_144e09710(&local_98, &local_88, &local_168, &local_158);
            }
        }
        if (__builtin_expect(!!(a2->f0xd0_64 != 0), 0)) {
            local_a8 = 0;
            sub_144df69c0(local_f8, local_148, local_118, ((struct s_14001cf40_0 *)(a2)), ((uint64_t)(&local_a8)));
            if (*(float_u *)local_f8 > 0.0f) {
                v26 = *(uint128_t *)local_148;
                local_b8 = *(uint128_t *)local_f8;
                local_c8 = v26;
                v8 = v8 | (uint8_t)sub_144e09710(&local_c8, &local_b8, &local_168, &local_158);
            }
        }
        v27 = as_f32((uint32_t)local_158);
        v28 = (f32_lessgreater(v27, 0.0f) | f32_unordered(v27, 0.0f)) & v8;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | v28;
        if (v28 == 1) {
            v29 = local_168;
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            local_168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            local_d8 = local_168;
            sub_144df2390(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, &local_d8);
            if (a4 != NULL) {
                sub_144e065a0(local_148, a1, a4);
            }
        }
    }
    return v1;
}

void sub_14001f3d0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_18 = v1;
    sub_14001f400(a1, &local_18, &local_28);
    return;
}

void sub_14001f400(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return;
}

uint64_t sub_14001f430(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    if (v1 > 2 && v1 == 3) {
        return ((uint64_t)(sub_144377e60(a1, a2, a3)));
    }
    return ((uint64_t)(sub_14001f480(a1, a2, a3)));
}

void *sub_14001f480(void *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        *(uint8_t *)(((char *)(a1)) + 0x3e32) = *(uint8_t *)(((char *)(a1)) + a3 + 0x6368);
        return ((char *)(a1)) + 0x3b70;
    }
    if (a2 == 0) {
        *(uint8_t *)(((char *)(a1)) + 0x4782) = *(uint8_t *)(((char *)(a1)) + a3 + 0x636e);
        return ((char *)(a1)) + 0x44c0;
    }
    if (a2 != 7) {
        return ((char *)(a1)) + 0x5790;
    }
    *(uint8_t *)(((char *)(a1)) + 0x50d2) = *(uint8_t *)(((char *)(a1)) + a3 + 0x6374);
    return ((char *)(a1)) + 0x4e10;
}

void sub_14001f4e0(struct s_14001f4e0_0 *a1, struct s_14001f4e0_1 *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v15, v17, v21, v22, v23, v25, v27, v28, v30, v31, v34, v37,
        v40, v41, v42, v44, v45, v46;
    uint32_t v4, v5, v6, v18, v19, v24, v38, v43, v47;
    struct s_14001f4e0_32 *v12;
    struct s_14001f4e0_33 *v13;
    void *v14, *v20, *v29, *v36, *v39;
    float v16, v26, v35;
    struct s_14001f4e0_34 *v32;
    struct s_14001f4e0_35 *v33;
    uint32_t local_29c;
    uint128_t local_298;
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_228 = 0;
    local_238 = 0;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    *(uint32_u *)&local_288[28] = v1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        *(uint128_t *)&local_268[16] = 0;
        v5 = 0;
        v6 = 0xffffffff;
        v3 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = (struct s_14001f4e0_32 *)VCALL(a2, 3)(a2, v5);
            v13 = (struct s_14001f4e0_33 *)v12->f0x8_64;
            v14 = (void *)v13->f0x18_64;
            v15 = class_1465eab60__vf1((struct class_1465eab60 *)v12);
            v16 = v12->f0x14_f32;
            v17 = VCALL(v14, 14)(v14);
            if (!(as_f32((uint32_t)v15) > 0.001f)) {
                v18 = v6;
            } else {
                v19 = v12->f0x30_32;
                *(uint128_t *)&local_1c8[16] = (uint128_t)as_u32(v16 * as_f32((uint32_t)v17) * v12->f0x18_f32);
                if (v6 != -1) {
                    if (v6 != v19) {
                        local_29c = v19;
                        *(uint128_t *)local_288 = v3;
                        v20 = (void *)sub_144edcb00(a3);
                        v21 = rcpps(v7);
                        v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
                        local_248 = v_fmul32x4(v22, v8);
                        VCALL(v20, 2)(v20, &local_298, &local_248);
                        v23 = local_298;
                        *(uint128_t *)local_1c8 = v7;
                        local_1d8 = v23;
                        sub_14001fba0(&local_1d8, local_1c8, &local_238, local_288);
                        *(uint128_t *)local_288 = v3;
                        local_1e8 = v_fmul32x4(v22, v9);
                        VCALL(a3, 2)(a3, local_268, &local_1e8, local_288);
                        v24 = a2->f0xc_32;
                        sub_144e0a1d0(v24, &local_1f8);
                        v25 = local_1f8;
                        v26 = as_f32((uint32_t)v25) + -0.0001f;
                        if (as_f32((uint32_t)v25) > 0.0f && v26 > as_f32((uint32_t)v7)) {
                            v27 = rcpps(v25);
                            local_188 = local_298;
                            local_108 = v10;
                            local_f8 = v7;
                            local_118 = v_fmul32x4(v7, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
                            sub_14001fc40(v24, &local_188, local_268, &local_f8, ((uint64_t)(&local_108)), 0, ((uint64_t)(&local_118)));
                        }
                        v28 = *(uint128_t *)local_268;
                        local_208 = v7;
                        local_218 = v28;
                        sub_14001fba0(&local_218, &local_208, &local_228, local_288);
                        *(uint128_t *)&local_268[16] = v_fadd32x4(v10, *(uint128_t *)&local_268[16]);
                        v8 = 0;
                        v3 = v_fadd32x4(v3, v7);
                        v9 = 0;
                        v7 = 0;
                        v10 = 0;
                    } else {
                        local_29c = v6;
                    }
                } else {
                    local_29c = v19;
                }
                v29 = (void *)v13->f0x18_64;
                v30 = (uint32_t)v15;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                VCALL(v29, 3)(v29, local_288);
                v32 = (struct s_14001f4e0_34 *)v13->f0x20_64;
                v33 = (struct s_14001f4e0_35 *)VCALL(v32, 8)(v32);
                local_248 = *(uint128_t *)local_288;
                sub_144df3830(((struct s_140026890_0 *)(v33->f0x20_64)), &local_298, &local_248);
                v34 = local_298;
                sub_144e0a210(((struct class_1465e7310 *)(v13->f0x20_64)), local_288);
                v35 = as_f32((uint32_t)v15) * v13->f0x10_f32;
                local_198 = v34;
                VCALL(a3, 1)(a3, &local_298, &local_198);
                v9 = v_fmuladd32x4(v31, local_298, v9);
                v36 = (void *)sub_144edcb00(a3);
                local_1a8 = *(uint128_t *)local_288;
                VCALL(v36, 1)(v36, &local_298, &local_1a8);
                v8 = v_fmuladd32x4(v31, local_298, v8);
                if (a1->f0x28_8 == 0) {
                    if ((uint8_t)sub_144e0a1f0(v12) != 0) {
                        a1->f0x28_8 = 1;
                    }
                }
                v37 = *(uint32_u *)&local_1c8[16];
                v6 = local_29c;
                v7 = v_fadd32x4(v7, v31);
                v10 = v_fadd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0));
                v11 = v_fadd32x4(v11, v_shuffle32x4(v37, v37, 0, 0, 0, 0));
                v18 = v6;
            }
            v38 = v5 + 1;
            if (*(uint32_u *)&local_288[28] == v38) break;
            v5 = v38;
        }
        if (v18 == -1) {
            v2 = *(uint128_t *)&local_268[16];
            v4 = v11;
        } else {
            *(uint128_t *)local_288 = v3;
            v39 = (void *)sub_144edcb00(a3);
            v40 = rcpps(v7);
            v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40);
            local_248 = v_fmul32x4(v41, v8);
            VCALL(v39, 2)(v39, &local_298, &local_248);
            v42 = local_298;
            *(uint128_t *)local_1c8 = v7;
            local_1d8 = v42;
            sub_14001fba0(&local_1d8, local_1c8, &local_238, local_288);
            *(uint128_t *)local_288 = v3;
            local_1e8 = v_fmul32x4(v9, v41);
            VCALL(a3, 2)(a3, local_268, &local_1e8, local_288);
            v43 = a2->f0xc_32;
            sub_144e0a1d0(v43, &local_1f8);
            v44 = local_1f8;
            if (as_f32((uint32_t)v44) > 0.0f && as_f32((uint32_t)v44) + -0.0001f > as_f32((uint32_t)v7)) {
                v45 = rcpps(v44);
                local_188 = local_298;
                local_138 = v10;
                local_128 = v7;
                local_148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v7);
                sub_14001fc40(v43, &local_188, local_268, &local_128, ((uint64_t)(&local_138)), 0, ((uint64_t)(&local_148)));
            }
            v46 = *(uint128_t *)local_268;
            local_208 = v7;
            local_218 = v46;
            sub_14001fba0(&local_218, &local_208, &local_228, local_288);
            v2 = v_fadd32x4(v10, *(uint128_t *)&local_268[16]);
            v3 = v_fadd32x4(v3, v7);
            v4 = v11;
        }
    }
    v47 = a2->f0xc_32;
    local_168 = v2;
    local_158 = v3;
    local_178 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14001fc40(v47, &local_238, &local_228, &local_158, ((uint64_t)(&local_168)), 1, ((uint64_t)(&local_178)));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_228;
    *(uint128_t *)a1 = local_238;
    a1->f0x20_32 = v3;
    a1->f0x24_32 = v4;
    return;
}

float class_1465e68c0__vf14(struct class_1465e68c0 *self)
{
    return self->f0xf0_f32 * self->f0x18_f32;
}

void sub_14001fba0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    bool v3;

    v1 = *(uint128_t *)a2;
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        return;
    }
    v2 = *(uint128_t *)a4;
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v3), 1)) {
        *(uint128_t *)a3 = *(uint128_t *)a1;
        *(uint128_t *)a4 = *(uint128_t *)a2;
        return;
    }
    v4 = v_fadd32x4(v2, v1);
    v5 = v_fcmp_oeq32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    *(uint128_t *)a4 = v4;
    if ((~(uint8_t)movemask32x4(v5) & 7) != 0) {
        v6 = rcpps(v4);
        v7 = *(uint128_t *)a3;
        *(uint128_t *)a3 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v4), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), *(uint128_u *)a2), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)a1, v7), v7);
    }
    return;
}

void sub_14001fc40(uint128_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v19;
    uint8_t v2;
    float v15, v18;
    bool v16;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = a6;
    v4 = *(uint128_t *)a7;
    v3 = *(uint128_t *)a5;
    sub_144e0a1d0(a1, &local_78);
    v5 = -(uint32_t)((uint8_t)sub_144e0a1e0(a1) & v2);
    v6 = v_select32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_78, v1);
    if (__builtin_expect(!!(!(1.0f > as_f32((uint32_t)v4))), 1)) {
        v4 = v6;
    }
    if (v2 == 0) {
        v6 = v4;
    }
    if (!(as_f32((uint32_t)v6) > 0.001f) || !(as_f32((uint32_t)v1) > 0.001f) || !(1.0f > as_f32((uint32_t)v6))) {
        return;
    }
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v8 = rcpps(v1);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fmul32x4(v7, v3));
    v10 = *(uint128_t *)a3;
    v11 = v_fsub32x4(*(uint128_t *)a2, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fmul32x4(v9, v9));
    v16 = as_f32((uint32_t)v14) > v15;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v14) > 9.999999e-9f) || !v16), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        v17 = rsqrtps(v14);
        v18 = as_f32((uint32_t)v14) * (as_f32((uint32_t)v7) * as_f32((uint32_t)v7));
        v19 = (uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v18 < v15), 0, 32), v9, insert128(v14, as_u32(f32_sqrt(v18)), 0, 32));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11), v10);
    }
    return;
}

int32_t sub_14001fdd0(struct s_14185e550_0 *a1, void *a2, void *a3)
{
    return sub_14002bea0(a1, a2, a3);
}

uint128_t sub_14001fde0(struct s_14001fde0_0 *a1, int32_t a2, uint8_t a3, uint128_t a4)
{
    float v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;

    if (__builtin_expect(!!(a3 == 2), 1)) {
        v1 = as_f32((uint32_t)a4) * 3.1415927f;
        v2 = insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v1)), 0, 32);
        v3 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v4 = insert128(a4, (uint32_t)-(int32_t)(v1 < -3.1415927f), 0, 32);
        return v_select32x4(v4, v3, v2);
    }
    if ((uint32_t)((uint64_t)a3 - 3) <= 1) {
        v2 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v4 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < -1.0f), 0, 32);
        return v_select32x4(v4, v3, v2);
    }
    if (a3 != 0) {
        if (a3 != 1) {
            return 0;
        }
        local_38 = *(uint128_t *)(*(uint64_u *)(sub_144e15690(((void *)(a1->f0x8_64))) + 40) + (int64_t)a2 * 80);
        sub_144da0e70(a1, (uint32_t)a2, &local_38);
    }
    v1 = as_f32((uint32_t)a4) * 3.1415927f;
    v2 = insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v1)), 0, 32);
    v3 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
    v4 = insert128(a4, (uint32_t)-(int32_t)(v1 < -3.1415927f), 0, 32);
    return v_select32x4(v4, v3, v2);
}

struct s_1400095a0_32 *class_1465ea9e0::vf3(void *a2)
{
    struct s_14001feb0_16 *v1;
    void *v2;
    uint128_t local_18;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)(this->f0x8_64 + 80)));
    v2 = (void *)v1->f0x28_64;
    local_18 = *(uint128_t *)a2;
    sub_144df5cc0(v2, &local_18);
    return v1;
}

void sub_14001fee0(struct s_14001fee0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;
    struct s_144da0e70_0 *v47;
    uint8_t local_138[64];
    uint128_t local_f8;

    v1 = a5;
    v2 = v1 + 1;
    *(uint64_u *)&local_138[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_138[56] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_138[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_138[40] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_138[16] = 0x100000001;
    *(uint64_u *)&local_138[24] = 0x100000001;
    v3 = ((char *)(a3)) + (v1 << 4);
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) - 4);
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), local_138, v5);
        v7 = *(uint128_t *)local_138;
        v6 = *(uint128_t *)v3;
        v8 = v_fmul32x4(v7, v6);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v11 = *(uint128_t *)a4;
        v12 = v_fmul32x4(v10, v6);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rcpps(v14);
        v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = v_fmul32x4(v19, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & *(uint128_u *)&local_138[48]);
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v11, v_fsub32x4(v10, v6), v6);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_138[32]), v23)));
        v30 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v16), v_select32x4(v_fcmp_olt32x4(v30, v19), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v16), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v19, v30), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), v11, 0, 4, 1, 5));
        v34 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v33));
        v35 = v_fmuladd32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v33);
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = rcpps(v19);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v34) & *(uint128_u *)&local_138[16], 0), v_fmul32x4(v37, v35), v_fmuladd32x4(v_fneg32x4(v35), v37, u128(0x8000000080000000, 0x8000000080000000))));
        v40 = (uint32_t)v39;
        v41 = v_fmuladd32x4(v10, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v6));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = (uint32_t)-(int32_t)(~(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) == 0);
        *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v26), v_select32x4(v_fcmp_oeq32x4(v19, v30), v6, v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45))));
        v47 = (struct s_144da0e70_0 *)a1->f0x10_64;
        local_f8 = *(uint128_t *)local_138;
        sub_144da0e70(v47, v5, &local_f8);
        v4 = v4 + 1;
        if ((uint32_t)v2 != 5) {
            v2 = v4;
            v3 = ((char *)(v3)) + 16;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_140020370(struct s_1400231a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_90[24];
    uint8_t local_78[64];

    *(uint64_u *)local_78 = 0x3f800000;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint64_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[40] = 0x3f800000;
    *(uint128_t *)&local_78[48] = 0;
    VCALL(a2, 3)(a2, &local_a8);
    ((struct class_146681240 *)((struct class_146681240 *)local_90))->ctor();
    sub_1400231a0(a1, local_78, ((struct class_146681240 *)(local_90)));
    local_c8 = local_a8;
    return sub_140024850(((uint64_t)(local_b8)), a3, local_78, ((struct class_146681240 *)(local_90)), a4, ((uint64_t)(&local_c8)));
}

int8_t sub_140020430(struct s_140020430_0 *a1, struct s_140020430_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92,
        v93, v94, v95, v98, v99, v100, v101, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v167, v168, v170, v171, v172, v173, v174, v175, v177, v178, v179, v181, v182, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283,
        v284, v285, v286, v287, v288;
    float v9, v10, v11, v12, v22, v78, v96, v97, v102, v103, v143, v144, v169, v176;
    struct s_140020430_33 *v13, *v91, *v130, *v166;
    uint64_t v14, v18, v184, v290, v291;
    struct s_140020430_32 *v15, *v131, *v183, *v289;
    uint32_t v16, v60;
    void *v17;
    struct s_14543ae30_0 *v19;
    uint8_t v180;
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_2fc[4];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), local_2b8, a1->f0x74_32);
    VCALL(a2, 3)(a2, &local_2c8, &local_328);
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_f8, a1->f0x78_32);
    v1 = local_2c8;
    v2 = v_fsub32x4(v1, local_f8);
    v3 = v_fsub32x4(v1, local_328);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32(rsqrtss((uint32_t)v8));
    v12 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v8), 0.5f), v11, v11) * as_f32((uint32_t)v8)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9))) * a2->f0x8_f32;
    sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_2d8, a1->f0x78_32);
    sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), local_348, a1->f0x74_32);
    local_2e8 = local_2d8;
    v13 = (struct s_140020430_33 *)a1->f0x88_64;
    v14 = v13->f0x160_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (struct s_140020430_32 *)a1->f0x10_64;
        v16 = a1->f0x78_32;
        v17 = (void *)v15->f0x8_64;
        sub_144e15620(&local_318, v17, v16, &local_2e8, v14, 0);
        v18 = v_eq32x4(local_318, 0) ^ v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
        if (__builtin_expect(!!(((uint8_t)v18 & 1) != 0 || ((uint8_t)(v18 >> 32) & 1) != 0), 0)) {
            v19 = (struct s_14543ae30_0 *)v13->f0x38_64;
            if (v19 != NULL) {
                local_318 = local_2d8;
                sub_144e15620(local_338, v17, v16, &local_318, ((uint64_t)(v19)), 0);
                v21 = local_2e8;
                v20 = local_318;
                v22 = v13->f0x1a4_f32;
                v23 = v_fmul32x4(v21, v20);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
                if (__builtin_expect(!!(!(v22 > 0.0f)), 0)) {
                    v26 = v_fmul32x4(v25, v21);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rcpps(v28);
                    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v31 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v28), v28, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v32 = rsqrtps(v31);
                    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31);
                    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v33);
                    v35 = rcpps(v34);
                    v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
                    v38 = v_fmul32x4(v37, v37);
                    v39 = v_fmul32x4(v38, v38);
                    v40 = v13->f0x1a0_32;
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
                    v43 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v44 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v41));
                    v45 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v30), v_select32x4(v_fcmp_olt32x4(v43, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, v43), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41, 0, 4, 1, 5));
                    v46 = v_fround_rne32x4(v_fmul32x4(v45, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v47 = v_fmuladd32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v45);
                    v48 = v_fmul32x4(v47, v47);
                    v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v50 = rcpps(v33);
                    v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v46) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v49, v47), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
                    v52 = (uint32_t)v51;
                    v53 = v_fmuladd32x4(v25, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v21));
                    v54 = v_fmul32x4(v53, v53);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v59 = v_fcmp_oeq32x4(v33, v43);
                    v60 = v16;
                } else {
                    v61 = local_2d8;
                    *(uint32_u *)local_338 = 0;
                    local_108 = v61;
                    sub_14001cc30(v19, &local_108, local_338, local_2fc);
                    v62 = v_fmul32x4(v25, v21);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = rcpps(v64);
                    v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v67 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v64), v64, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v68 = rsqrtps(v67);
                    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
                    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v69);
                    v71 = rcpps(v70);
                    v72 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
                    v75 = v_fmul32x4(v74, v74);
                    v76 = v_fmul32x4(v75, v75);
                    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
                    v78 = f32_max_x86(f32_fma(-as_f32(as_u32(*(float_u *)local_338 - v13->f0x1a8_f32) & 0x7fffffff), v22, 1.0f), v13->f0x1a0_f32);
                    v79 = (uint128_t)as_u32(1.0f - v78);
                    v80 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v64, v66), v_select32x4(v_fcmp_olt32x4(v72, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v66), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v69, v72), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)), v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), 0, 4, 1, 5));
                    v81 = v_fround_rne32x4(v_fmul32x4(v80, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v82 = v_fmuladd32x4(v81, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v80);
                    v83 = v_fmul32x4(v82, v82);
                    v84 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v85 = rcpps(v69);
                    v86 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v81) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v84, v82), v_fmuladd32x4(v_fneg32x4(v82), v84, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85));
                    v87 = (uint32_t)v86;
                    v53 = v_fmuladd32x4(v25, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v21));
                    v88 = v_fmul32x4(v53, v53);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v57 = rsqrtps(v90);
                    v58 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v90), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v59 = v_fcmp_oeq32x4(v72, v69);
                    v15 = (struct s_140020430_32 *)a1->f0x10_64;
                    v60 = a1->f0x78_32;
                }
                local_118 = v_select32x4(v59, v21, v_fmul32x4(v53, v_fmuladd32x4(v58, v57, v57)));
                sub_144da0e70(v15, v60, &local_118);
                VCALL(a2, 3)(a2, &local_2c8, &local_328, v53);
                goto L_b11;
            }
        }
    }
    if (__builtin_expect(!!(v13->f0x1bf_8 == 3), 0)) {
        sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_318, a1->f0x78_32);
        v91 = (struct s_140020430_33 *)a1->f0x88_64;
        v92 = local_318;
        v93 = *(uint128_t *)(((char *)((void *)v91)) + 240);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
        v97 = as_f32(rsqrtss(as_u32(v96)));
        v98 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v91)) + 224), v92);
        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = as_f32(rsqrtss((uint32_t)v101));
        v103 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v101)), 0, 32) & insert128(v101, as_u32(f32_fma(f32_fma(-0.5f, v102 * v102 * as_f32((uint32_t)v101), 0.5f), v102, v102) * as_f32((uint32_t)v101)), 0, 32))) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(-0.5f, v97 * v97 * v96, 0.5f), v97, v97) * v96)) + v12);
        if (v91->f0x1b0_f32 > v103) {
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_128, a1->f0x70_32);
            v104 = local_128;
            v105 = *(uint128_t *)local_2b8;
            local_138 = *(uint128_t *)local_348;
            v106 = *(uint128_t *)(a1->f0x88_64 + 224);
            local_1e8 = v92;
            local_1d8 = v105;
            local_1f8 = v106;
            local_208 = v104;
            sub_144e1ff00(local_338, &local_1d8, &local_1e8, &local_1f8, ((uint64_t)(&local_138)), ((uint64_t)(&local_208)));
            v107 = *(uint128_t *)local_348;
            v108 = *(uint32_u *)&local_338[12];
            v109 = *(uint32_u *)local_338;
            v110 = *(uint32_u *)&local_338[4];
            v111 = *(uint32_u *)&local_338[8];
            v112 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
            v113 = v_shuffle32x4(v112, v107, 0, 5, 2, 7);
            v114 = v_shuffle32x4(v112, v107, 4, 1, 2, 7);
            v115 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0)), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle64x2(v107, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v107))))));
            v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = rsqrtps(v118);
            v120 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), local_148, a1->f0x78_32);
            v121 = *(uint128_t *)local_148;
            v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v123 = v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7));
            v124 = v_fmuladd32x4(v123, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v122));
            v125 = v_fadd32x4(v124, v124);
            v126 = *(uint32_u *)&local_148[12];
            v127 = v_fadd32x4(v_fmuladd32x4(v125, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v120), v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122)));
            v128 = insert128(v127, as_u32(as_f32((uint32_t)v127) * *(float_u *)(a1->f0x88_64 + 440)), 0, 32);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), local_158, a1->f0x78_32);
            v129 = *(uint128_t *)local_158;
            v130 = (struct s_140020430_33 *)a1->f0x88_64;
            v131 = (struct s_140020430_32 *)a1->f0x10_64;
            v132 = v_shuffle32x4(v129 ^ u128(0x8000000080000000, 0x8000000080000000), v129, 0, 1, 2, 7);
            v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
            v134 = v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7));
            v135 = v_fmuladd32x4(v134, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v133));
            v136 = v_fadd32x4(v135, v135);
            v137 = *(uint32_u *)&local_158[12];
            v138 = v_fadd32x4(v_fmuladd32x4(v136, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v128), v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133)));
            v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = rsqrtps(v141);
            v143 = v130->f0x1b0_f32;
            v144 = (v103 - v143) * v130->f0x1ac_f32 / (v130->f0x1b4_f32 - v143);
            v145 = (uint128_t)as_u32(v144 * 0.31830987f);
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = (uint128_t)as_u32(v144 * 0.5f);
            v148 = (v146 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v149 = v_ftosi_rtz32x4(v_fadd32x4(v146, v148));
            v150 = v_sitof32x4(v149);
            v151 = v_fmuladd32x4(v150, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v150, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v147, v147, 0, 0, 0, 0)));
            v152 = v_fmul32x4(v151, v151);
            v153 = v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v154 = v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v151);
            v155 = v149 & u128(0x100000001, 0x100000001);
            v156 = v_select32x4(v_eq32x4(v155, 0), v154, v153);
            v157 = v_select32x4(v_sub32x4(0, v155), v154, v153);
            v158 = *(uint32_u *)&local_348[4];
            v159 = *(uint32_u *)&local_348[8];
            v160 = *(uint32_u *)&local_348[12];
            v161 = *(uint32_u *)local_348;
            v162 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v149 & u128(0x200000002, 0x200000002), 0), v156, v156 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v141) & v_fmul32x4(v138, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142))), v_select32x4(v_eq32x4(v_sub32x4(v149, v_eq32x4(v148, v148)) & u128(0x200000002, 0x200000002), 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v163 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
            v164 = v_shuffle32x4(v163, v162, 0, 5, 2, 7);
            v165 = v_shuffle32x4(v163, v162, 4, 1, 2, 7);
            local_168 = v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle64x2(v162, v163, 1, 2), v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_fmul32x4(v162, v_shuffle32x4(v160, v160, 0, 0, 0, 0)))));
            ((uint64_t (*)(FD_ANYARGS))sub_144da0e70)(v131, a1->f0x74_32, &local_168,   &v166);
            return 1;
        }
    }
    v167 = v_fsub32x4(local_328, *(uint128_u *)a3);
    v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
    v169 = a2->f0x10_f32;
    v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    if (__builtin_expect(!!(v169 * v169 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
L_b11:
    sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_178, a1->f0x70_32);
    v171 = local_178;
    v172 = local_328;
    v173 = *(uint128_t *)local_2b8;
    v174 = *(uint128_t *)a3;
    local_188 = *(uint128_t *)local_348;
    local_228 = v172;
    local_218 = v173;
    local_238 = v174;
    local_248 = v171;
    sub_144e1ff00(&local_2f8, &local_218, &local_228, &local_238, ((uint64_t)(&local_188)), ((uint64_t)(&local_248)));
    sub_144da0e70(((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x74_32, &local_2f8);
    sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_318, a1->f0x78_32);
    v175 = local_318;
    v176 = v12 * v12;
    v177 = v_fsub32x4(*(uint128_t *)a3, v175);
    v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) > v176), 0)) {
        v180 = *(uint8_t *)(a1->f0x88_64 + 449);
        VCALL(a2, 3)(a2, &local_2c8, &local_328);
        if (v180 > -1) {
            v181 = v_fsub32x4(*(uint128_t *)a3, local_328);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_198, a1->f0x70_32);
            v182 = local_198;
            local_1a8 = local_2f8;
            local_268 = v175;
            local_258 = v173;
            local_278 = v_fadd32x4(v175, v181);
            local_288 = v182;
            sub_144e1ff00(local_338, &local_258, &local_268, &local_278, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_288)));
            if ((~v_fcmp_olt32x4(*(uint128_u *)local_338 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v183 = (struct s_140020430_32 *)a1->f0x10_64;
                local_1b8 = *(uint128_t *)local_338;
                v184 = (uint64_t)&local_1b8;
                sub_144da0e70(v183, a1->f0x74_32, ((void *)(v184)));
            }
        } else {
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), local_338, a1->f0x70_32);
            v185 = *(uint128_t *)local_338;
            v186 = v_fsub32x4(v175, v173);
            *(uint64_u *)&local_2b8[32] = 0x8000000080000000;
            *(uint64_u *)&local_2b8[40] = 0x8000000080000000;
            v187 = v_shuffle32x4(v185 ^ u128(0x8000000080000000, 0x8000000080000000), v185, 0, 1, 2, 7);
            v188 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
            v189 = v_fneg32x4(v_shuffle32x4(v187, v187, 2, 0, 5, 7));
            v190 = v_fmuladd32x4(v189, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v188, v_shuffle32x4(v186, v186, 2, 0, 5, 7)));
            v191 = v_fadd32x4(v190, v190);
            v192 = *(uint32_u *)&local_338[12];
            v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
            v194 = v_fadd32x4(v_fmuladd32x4(v193, v191, v186), v_fmuladd32x4(v189, v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v188)));
            v195 = v_fsub32x4(*(uint128_t *)a3, v173);
            *(uint128_t *)&local_2b8[16] = v194;
            v196 = v_fmuladd32x4(v189, v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v188));
            v197 = v_fadd32x4(v196, v196);
            v198 = v_fsub32x4(local_328, v173);
            v199 = v_fadd32x4(v_fmuladd32x4(v193, v197, v195), v_fmuladd32x4(v189, v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v188)));
            v200 = v_fmuladd32x4(v189, v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7), v188));
            v201 = v_fadd32x4(v200, v200);
            v202 = v_fadd32x4(v_fmuladd32x4(v201, v193, v198), v_fmuladd32x4(v189, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v188)));
            v203 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v208 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v209 = rsqrtps(v207);
            v210 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209);
            v211 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v207) & v_fmul32x4(v210, v207);
            v212 = rsqrtps(v208);
            v213 = v_fadd32x4(v211, v211);
            v214 = v_fmuladd32x4(v211, v211, v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v176), (uint128_t)as_u32(v176), 0, 0, 0, 0)));
            v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v208);
            v216 = v_fmul32x4(v213, v215);
            v217 = rcpps(v216);
            v218 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217), v_fmuladd32x4(v215, v215, v214)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v219 = v_fmul32x4(v218, v218);
            v220 = v218 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v221 = v_fmuladd32x4(v_fmul32x4(v219, v219), v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v222 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v220);
            v223 = rsqrtps(v222);
            v224 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v222) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), v222);
            v225 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
            v228 = rsqrtps(v227);
            v229 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228);
            v230 = v_fmul32x4(v229, v227) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v227);
            v231 = v_fmul32x4(v213, v230);
            v232 = rcpps(v231);
            v233 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v230, v230, v214), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v232, v231, u128(0xbf800000bf800000, 0xbf800000bf800000))), v232, v232)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v234 = v233 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v235 = v_fmul32x4(v233, v233);
            v236 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v234);
            v237 = v_fmuladd32x4(v_fmul32x4(v235, v235), v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v238 = rsqrtps(v236);
            v239 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v236) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238), v236);
            v240 = *(uint128_t *)&local_2b8[16];
            v241 = v_fsub32x4(v_select32x4(v218, v_fmuladd32x4(v_fneg32x4(v221), v224, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v221, v224)), v_select32x4(v233, v_fmuladd32x4(v_fneg32x4(v237), v239, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v239, v237)));
            v242 = v_fmul32x4(v210, v240);
            v243 = v_fmul32x4(v229, v199);
            v244 = v_shuffle32x4(v_fmul32x4(v243, v242), 0, 0, 1, 2, 7);
            v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
            v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v246) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v247 = u128(0x3f80000000000000, 0x0);
            } else {
                v248 = v240 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v249 = (uint32_t)v248;
                v250 = v_shuffle32x4(v249, v249, 0, 0, 0, 0);
                v251 = v_shuffle32x4(v248, v248, 1, 1, 5, 5);
                v252 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
                v253 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v246) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v250, v251), v_select32x4(v_fcmp_olt32x4(v250, v252), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v251, v252), 0x3f80000000000000, u128(0x3f800000, 0x0))), v243);
                v254 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v242, v242, 2, 0, 5, 7)), v_shuffle32x4(v253, v253, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v253, v253, 2, 0, 5, 7), v_shuffle32x4(v242, v242, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v246), 0, 1, 2, 4);
                v255 = v_fmul32x4(v254, v254);
                v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                v258 = rsqrtps(v257);
                v247 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258), v254);
            }
            v259 = *(uint128_t *)&local_2b8[32];
            v260 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
            v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
            v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
            v263 = rsqrtps(v262);
            v264 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v262) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v247);
            v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
            v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
            v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
            v268 = rsqrtps(v267);
            v269 = v_fmul32x4(v241, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v270 = v_fadd32x4(v269, (v259 & v269) | u128(0x3f0000003f000000, 0x3f0000003f000000));
            v271 = v_ftosi_rtz32x4(v270);
            v272 = v_eq32x4(v270, v270);
            v273 = v_sitof32x4(v271);
            v274 = v_fmuladd32x4(v273, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v273, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v241, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v275 = v_fmul32x4(v274, v274);
            v276 = v_fmuladd32x4(v_fmul32x4(v275, v274), v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v274);
            v277 = v271 & u128(0x100000001, 0x100000001);
            v278 = v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v279 = v_select32x4(v_eq32x4(v277, 0), v276, v278);
            v280 = v_select32x4(v_sub32x4(0, v277), v276, v278);
            v281 = local_2f8;
            v282 = v_select32x4(v_eq32x4(v_sub32x4(v271, v272) & u128(0x200000002, 0x200000002), 0), v280, v259 ^ v280);
            v283 = v_fmul32x4(v_select32x4(v_eq32x4(v271 & u128(0x200000002, 0x200000002), 0), v279, v259 ^ v279), v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v267), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268), v264), 0x3f800000));
            v284 = v281 ^ v259;
            v285 = v_shuffle32x4(v284, v281, 0, 5, 2, 7);
            v286 = (uint32_t)v283;
            v287 = v_shuffle32x4(v284, v281, 4, 1, 2, 7);
            v288 = v_fmuladd32x4(v_shuffle32x4(v283, v283, 2, 2, 6, 6), v_shuffle32x4(v287, v287, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v283, v283, 1, 1, 5, 5), v_shuffle64x2(v281, v284, 1, 2), v_fmuladd32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_shuffle32x4(v285, v285, 3, 2, 5, 4), v_fmul32x4(v281, v_shuffle32x4(v282, v282, 3, 3, 7, 7)))));
            if ((~v_fcmp_olt32x4(v288 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v272 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v289 = (struct s_140020430_32 *)a1->f0x10_64;
                local_1c8 = v288;
                v290 = (uint64_t)&local_1c8;
                sub_144da0e70(v289, a1->f0x74_32, ((void *)(v290)));
            }
        }
    }
    v166 = (struct s_140020430_33 *)a1->f0x88_64;
    v291 = v166->f0x30_64;
    if (v291 == 0) {
        return 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144e155c0)(local_338, a1->f0x10_64, a1->f0x74_32, v291,   &v166);
    return 1;
}

int32_t class_146676e20__vf3(struct class_146676e20 *self, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_38;

    sub_144db6f00(((struct class_146696f80 *)(self->f0x20_64)), &local_38, self->f0x50_32);
    *(uint128_t *)a3 = local_38;
    v1 = sub_144db6f00(((struct class_146696f80 *)(self->f0x20_64)), &local_38, self->f0x4c_32);
    *(uint128_t *)a2 = local_38;
    return v1;
}

int8_t sub_140021ae0(struct s_140021ae0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    uint8_t v3;
    struct s_140021ae0_33 *v10, *v13, *v14;
    uint32_t v11;
    uint64_t v12;
    uint128_t local_188;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = as_f32(a5);
    local_148 = 0;
    if (__builtin_expect(!!(v1 > 1e-6f), 0)) {
        local_88 = *(uint128_t *)a3;
        sub_140025c40(a1, ((uint64_t)(local_178)), ((struct s_140006c10_32 *)(&local_88)), &local_158);
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), local_98, a1->f0x78_32);
        sub_140027f70(a1, ((uint64_t)(local_178)), ((struct s_140006c10_32 *)(local_98)), &local_148);
        v2 = *(uint128_t *)&local_178[16];
        v3 = *(uint8_t *)local_178;
        v4 = v_fsub32x4(local_148, local_158);
        if (__builtin_expect(!!((v_fcmp_une32x4(0, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            VCALL(a2, 3)(a2, local_178, &local_158);
            v5 = local_158;
            v6 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v5), v4, v5);
            sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_188, a1->f0x74_32);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_a8, a1->f0x70_32);
            v7 = local_158;
            local_b8 = local_188;
            sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_c8, a1->f0x74_32);
            v9 = local_a8;
            v8 = local_c8;
            local_118 = v7;
            local_108 = v8;
            local_128 = v6;
            local_138 = v9;
            sub_144e1ff00(&local_188, &local_108, &local_118, &local_128, ((uint64_t)(&local_b8)), ((uint64_t)(&local_138)));
            v10 = (struct s_140021ae0_33 *)a1->f0x10_64;
            v11 = a1->f0x74_32;
            v12 = *(uint64_u *)(a1->f0x88_64 + 48);
            if (v12 != 0) {
                sub_144e15620(local_d8, ((void *)(v10->f0x8_64)), v11, &local_188, v12, 0);
            }
            sub_144da0e70(v10, v11, &local_188);
            if (v3 != 0) {
                v13 = (struct s_140021ae0_33 *)a1->f0x10_64;
                local_e8 = v2;
                sub_144da0e70(v13, a1->f0x78_32, &local_e8);
            }
            return 1;
        }
        if (v3 != 0) {
            v14 = (struct s_140021ae0_33 *)a1->f0x10_64;
            local_f8 = v2;
            sub_144da0e70(v14, a1->f0x78_32, &local_f8);
        }
    } else {
        sub_144e155c0(local_178, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x78_32, *(uint64_u *)(a1->f0x88_64 + 56));
    }
    return 0;
}

uint64_t sub_140021d70(struct s_140021d70_0 *a1)
{
    return sub_144e1fe60(((struct s_14001e250_0 *)(a1)), ((struct s_14001e250_32 *)(a1->f0x88_64)));
}

uint128_t sub_140021d80(struct s_144da0e70_0 *a1, struct s_140021d80_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v16, *v80;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v14, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91;
    struct s_144e10100_0 *v3;
    uint64_t v4, v12, v13, v81;
    uint32_t v15, v19, v40;
    int64_t v21;
    bool v54;
    uint32_t local_33c;
    uint32_t local_338;
    uint32_t local_334;
    uint64_t local_330;
    uint8_t local_328[112];
    uint8_t local_2b8[84];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a2)) + 272;
    v2 = v_fcmp_oeq32x4(0, *(uint128_u *)v1);
    v3 = (struct s_144e10100_0 *)a5;
    local_330 = a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v2) & 7) != 0 && (a2->f0x1c1_8 & 0x10) != 0), 0)) {
        *(uint32_u *)&local_328[20] = 0x3dcccccd;
        *(ptr_u *)&local_328[32] = a1;
        *(ptr_u *)&local_328[40] = a2;
        *(uint128_t *)&local_328[48] = *(uint128_t *)(((char *)((void *)a2)) + 320);
        *(uint128_t *)&local_328[64] = *(uint128_t *)a2;
        *(uint32_u *)&local_328[80] = a2->f0x10_32;
        *(uint64_u *)&local_328[8] = a2->f0x170_64;
        *(uint32_u *)&local_328[16] = a2->f0x184_32;
        *(uint32_u *)&local_328[24] = 2;
        *(ptr_u *)local_328 = (void *)&g_146676e70;
        *(uint128_t *)&local_328[96] = *(uint128_t *)v1;
        v4 = a2->f0x19c_32;
        local_178 = 0;
        local_188 = *(uint128_t *)a3;
        sub_144e10840(v3, ((struct s_14001ebc0_1 *)(local_328)), &local_188, &local_178, v4 | 0x700000000);
        sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), *(uint32_u *)&local_328[76], local_2b8);
        v5 = *(uint128_t *)&local_328[96];
        v6 = *(uint128_t *)local_2b8;
        v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
        v10 = v_fadd32x4(v9, v9);
        v11 = *(uint32_u *)&local_2b8[12];
        v12 = *(uint32_u *)&local_328[76];
        v13 = *(uint32_u *)&local_328[80];
        v14 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v5, *(uint128_u *)&local_2b8[16])), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    } else {
        v15 = a2->f0x10_32;
        *(uint32_u *)&local_328[20] = 0x3dcccccd;
        *(ptr_u *)&local_328[32] = a1;
        *(ptr_u *)&local_328[40] = a2;
        v16 = ((char *)((void *)a2)) + 320;
        v17 = *(uint128_t *)v16;
        local_334 = v15;
        *(uint128_t *)&local_328[48] = v17;
        v18 = *(uint128_t *)a2;
        *(uint128_t *)&local_328[64] = v18;
        v19 = a2->f0x184_32;
        *(uint32_u *)&local_328[80] = v15;
        *(ptr_u *)local_328 = (void *)&g_146676dd0;
        *(uint64_u *)&local_328[8] = 0x3c23d70a3f800000;
        local_338 = (uint32_t)(v18 >> 96);
        *(uint32_u *)&local_328[16] = v19;
        *(uint32_u *)&local_328[24] = 1;
        *(uint128_t *)&local_328[96] = *(uint128_t *)v1;
        v20 = *(uint128_t *)&local_328[96];
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0), 1)) {
            v21 = (uint32_t)(v18 >> 64);
            sub_144f64580(a1, (uint32_t)(v18 >> 64), local_2b8);
            v22 = *(uint128_t *)local_2b8;
            v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
            v25 = v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
            v26 = v_fadd32x4(v25, v25);
            v27 = *(uint32_u *)&local_2b8[12];
            v28 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fadd32x4(v20, *(uint128_u *)&local_2b8[16])), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        } else {
            sub_144db6f00(a1, local_2b8, (uint32_t)(v18 >> 96));
            v28 = *(uint128_t *)local_2b8;
            v21 = (uint32_t)(v18 >> 64);
            sub_144db6f00(a1, local_2b8, (uint32_t)(v18 >> 64));
        }
        sub_144daa460(a1, &local_b8, (uint32_t)v21);
        local_33c = (uint32_t)(v18 >> 32);
        sub_144db6f30(a1, &local_c8, (uint32_t)(v18 >> 32));
        local_d8 = local_b8;
        v29 = *(uint128_t *)a3;
        sub_144db6f00(a1, &local_e8, (uint32_t)v21);
        v30 = local_e8;
        v31 = local_c8;
        local_1a8 = v28;
        local_198 = v30;
        local_1b8 = v29;
        local_1c8 = v31;
        sub_144e1ff00(&local_b8, &local_198, &local_1a8, &local_1b8, ((uint64_t)(&local_d8)), ((uint64_t)(&local_1c8)));
        sub_144da0e70(a1, (uint32_t)v21, &local_b8);
        if (__builtin_expect(!!(a2->f0x19c_f32 > 1e-6f), 1)) {
            local_f8 = *(uint128_t *)a3;
            sub_144e14710(a1, ((struct s_14001ebc0_1 *)(local_328)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_f8)));
            v20 = *(uint128_t *)&local_328[96];
            if ((a2->f0x38_64 | a2->f0x30_64) != 0) {
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0), 0)) {
                    sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), *(uint32_u *)&local_328[72], local_2b8);
                    v32 = *(uint128_t *)&local_328[96];
                    v33 = *(uint128_t *)local_2b8;
                    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
                    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
                    v37 = v_fadd32x4(v36, v36);
                    v38 = *(uint32_u *)&local_2b8[12];
                    v39 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fadd32x4(v32, *(uint128_u *)&local_2b8[16])), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
                } else {
                    sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[76]);
                    v39 = *(uint128_t *)local_2b8;
                    sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[72]);
                }
                v40 = local_33c;
                sub_144daa460(a1, &local_108, (uint32_t)v21);
                sub_144db6f30(a1, &local_118, v40);
                local_128 = local_108;
                v41 = *(uint128_t *)a3;
                sub_144db6f00(a1, &local_138, (uint32_t)v21);
                v42 = local_138;
                v43 = local_118;
                local_1e8 = v39;
                local_1d8 = v42;
                local_1f8 = v41;
                local_208 = v43;
                sub_144e1ff00(&local_108, &local_1d8, &local_1e8, &local_1f8, ((uint64_t)(&local_128)), ((uint64_t)(&local_208)));
                sub_144da0e70(a1, (uint32_t)v21, &local_108);
                v20 = *(uint128_t *)&local_328[96];
            }
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) != 0), 0)) {
            sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), *(uint32_u *)&local_328[72], local_2b8);
            v44 = *(uint128_t *)&local_328[96];
            v45 = *(uint128_t *)local_2b8;
            v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            v47 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v46, v_shuffle32x4(v44, v44, 2, 0, 5, 7)));
            v49 = v_fadd32x4(v48, v48);
            v50 = *(uint32_u *)&local_2b8[12];
            v51 = v_fadd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v44, *(uint128_u *)&local_2b8[16])), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)));
        } else {
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[76]);
            v51 = *(uint128_t *)local_2b8;
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[72]);
        }
        v3 = (struct s_144e10100_0 *)a5;
        v13 = local_334;
        v12 = local_338;
        if (__builtin_expect(!!((a2->f0x1c1_8 & 8) != 0), 1)) {
            sub_144db6f30(a1, &local_148, (uint32_t)v21);
            v52 = *(uint128_t *)local_330;
            local_228 = local_148;
            local_218 = v52;
            local_238 = v51;
            local_248 = 0x3f800000;
            local_258 = 0x3f80000000000000;
            v53 = sub_14478e420(&local_218, ((struct s_140006c10_32 *)(&local_228)), &local_238, &local_248, ((uint64_t)(&local_258)));
        } else {
            if (a2->f0x1be_8 != 0) goto L_b15;
            v53 = a2->f0x178_32;
        }
        v54 = f32_unordered(as_f32((uint32_t)v53), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v53), 0.0f) || v54), 0)) {
            sub_144daa460(a1, local_2b8, (uint32_t)v21);
            v55 = *(uint128_t *)local_2b8;
            v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
            v57 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v57, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v56, 0x3f80000000000000));
            v59 = v_fadd32x4(v58, v58);
            v60 = *(uint32_u *)&local_2b8[12];
            v61 = (uint128_t)as_u32(as_f32((uint32_t)v53) * 0.5f);
            v62 = (uint128_t)as_u32(as_f32((uint32_t)v53) * 0.31830987f);
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v65 = v_ftosi_rtz32x4(v_fadd32x4(v63, v64));
            v66 = v_sitof32x4(v65);
            v67 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
            v68 = v_fmul32x4(v67, v67);
            v69 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
            v70 = v65 & u128(0x100000001, 0x100000001);
            v71 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v72 = v_select32x4(v_eq32x4(v70, 0), v69, v71);
            v73 = v_select32x4(v_sub32x4(0, v70), v69, v71);
            v74 = v_fmul32x4(v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56))));
            v75 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
            v76 = v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v64, v64)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
            v77 = v_shuffle32x4(v75, v55, 0, 5, 2, 7);
            v78 = (uint32_t)v74;
            v79 = v_shuffle32x4(v75, v55, 4, 1, 2, 7);
            local_158 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle64x2(v55, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v55))));
            sub_144da0e70(a1, (uint32_t)v21, &local_158);
        }
    L_b15:
        if (__builtin_expect(!!((a2->f0x1c1_8 & 8) != 0), 0)) {
            *(uint32_u *)&local_2b8[20] = 0x3dcccccd;
            *(ptr_u *)&local_2b8[32] = a1;
            *(ptr_u *)local_2b8 = (void *)&g_146676e20;
            *(ptr_u *)&local_2b8[40] = a2;
            *(uint128_t *)&local_2b8[48] = *(uint128_t *)v16;
            *(uint128_t *)&local_2b8[64] = *(uint128_t *)a2;
            *(uint32_u *)&local_2b8[80] = a2->f0x10_32;
            v80 = (void *)local_330;
            *(uint64_u *)&local_2b8[8] = a2->f0x170_64;
            *(uint32_u *)&local_2b8[16] = a2->f0x184_32;
            *(uint32_u *)&local_2b8[24] = 2;
            local_168 = *(uint128_t *)v80;
            sub_144e10340(v3, ((struct s_14001ebc0_1 *)(local_2b8)), 0, &local_168, 1);
        }
        v81 = a2->f0x38_64;
        if (v81 != 0) {
            sub_144e155c0(local_2b8, a1, (uint32_t)v21, v81);
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_328[96])) & 7) != 0), 0)) {
            sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), *(uint32_u *)&local_328[72], local_2b8);
            v82 = *(uint128_t *)&local_328[96];
            v83 = *(uint128_t *)local_2b8;
            v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
            v85 = v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7));
            v86 = v_fmuladd32x4(v85, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v82, v82, 2, 0, 5, 7)));
            v87 = v_fadd32x4(v86, v86);
            v88 = *(uint32_u *)&local_2b8[12];
            v14 = v_fadd32x4(v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fadd32x4(v82, *(uint128_u *)&local_2b8[16])), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v84)));
        } else {
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[76]);
            v14 = *(uint128_t *)local_2b8;
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_328[32])), local_2b8, *(uint32_u *)&local_328[72]);
        }
    }
    sub_144e10100(v3, v12, v13);
    v89 = v_fsub32x4(v14, *(uint128_u *)a3);
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
}

int8_t sub_140022890(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[168];

    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    VCALL(a2, 3)(a2, &local_128);
    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    sub_140024a60(a1, local_118, ((struct class_146681330 *)(local_d8)));
    local_148 = local_128;
    return sub_140024f50(((uint64_t)(local_138)), a3, local_118, ((struct class_146681330 *)(local_d8)), a4, ((uint64_t)(&local_148)));
}

int32_t sub_140022950(void *a1, void *a2, void *a3)
{
    return sub_14002c230(a1, a2, a3);
}

int8_t sub_140022960(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    VCALL(a2, 3)(a2, &local_a8, 0.0078125);
    sub_144e22e50(a1, local_88, &local_98);
    local_f8 = local_a8;
    sub_144df39a0(&local_b8, local_88, &local_f8);
    v1 = *(uint128_t *)&local_88[16];
    v2 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v1, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = rcpps(v2);
    local_108 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), local_98), 0, 0, 1, 2, 7);
    sub_144e22f90(&local_d8, local_c8, &local_108, &local_b8);
    v4 = local_d8;
    local_118 = v4;
    sub_144e46c00(&local_e8, local_88, &local_118);
    *(uint128_t *)a3 = local_e8;
    v5 = v_fsub32x4(local_b8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 9.999999e-9f;
}

uint64_t sub_140022ad0(struct s_140022ad0_0 *a1, uint8_t a2)
{
    return sub_144e20210(((struct s_14001e250_0 *)(a1)), ((struct s_14001e250_32 *)(a1->f0x88_64)), a2);
}

int32_t sub_140022ae0(struct s_140022ae0_0 *a1, uint32_t a2, struct s_140022ae0_2 *a3, void *a4)
{
    uint32_t v1, v9, v11, v14, v19, v23, v28, v42, v57, v60, v63;
    void *v2, *v18;
    struct s_140022ae0_32 *v3;
    uint64_t v4, v6, v7, v22, v26, v27, v31, v32, v34, v41, v46, v62;
    struct class_1463d1380 *v5;
    int8_t v8, v12, v13, v15, v16, v58;
    struct s_140022ae0_34 *v10, *v20, *v24, *v29, *v43;
    struct s_140022ae0_35 *v17;
    struct s_144e05ae0_0 *v21;
    uint128_t v25, v30, v33, v35, v36, v37, v38, v39, v40, v44, v45, v47, v48, v49, v50, v51, v52, v53,
        v54, v55;
    struct s_144e157b0_0 *v56;
    struct s_144dfa080_0 *v59;
    struct s_1400232d0_3 *v61;
    uint8_t local_198[144];
    uint128_t local_108;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8;
    uint128_t local_98;

    if (__builtin_expect(!!((a1->f0x6384_8 & 2) != 0), 0)) {
        v1 = (uint32_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a4)) + 193));
    } else {
        v1 = 0;
    }
    v2 = (void *)sub_1400230a0(a4);
    v3 = (struct s_140022ae0_32 *)a3->f0x9a0_64;
    *(uint32_u *)&local_198[64] = *(uint8_t *)(((char *)(v2)) + 121);
    *(uint64_u *)&local_198[72] = *(uint8_t *)(((char *)(v2)) + 120);
    v4 = ((uint64_t)(sub_144df8430(((void *)(*(uint64_u *)(v3->f0xbd8_64 + 16))))));
    v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    *(ptr_u *)&local_198[80] = a3;
    *(uint64_u *)&local_198[96] = v4;
    if (__builtin_expect(!!(v5->f0x253_8 != 1), 0)) {
        v6 = *(uint32_u *)&local_198[64];
        v7 = *(uint64_u *)&local_198[72];
    } else {
        v8 = *(uint8_t *)(((char *)(a4)) + 192);
        v5->vt->vf11__purecall(v5, &local_c8);
        if (v8 < local_c8) {
            v6 = *(uint32_u *)&local_198[64];
            v7 = *(uint64_u *)&local_198[72];
        } else {
            v9 = *(uint32_u *)&local_198[64];
            v7 = *(uint64_u *)&local_198[72];
            if ((uint8_t)v9 >= 2) {
                v10 = (struct s_140022ae0_34 *)a1->f0x20_64;
                v11 = v7 + 1;
                *(ptr_u *)&local_198[120] = v2;
                *(uint32_u *)&local_198[68] = v1;
                *(ptr_u *)&local_198[128] = a1;
                *(uint32_u *)&local_198[108] = a2;
                *(uint32_u *)&local_198[92] = v11;
                *(uint64_u *)&local_198[112] = (uint64_t)(uint8_t)v11 << 2;
                *(uint64_u *)&local_198[136] = (uint32_t)(uint8_t)v11 << 1;
                v12 = 1;
                v13 = v9;
                v14 = a2;
                v15 = 0;
                do {
                    v16 = v12 == v13 ? 0 : (uint32_t)v12;
                    v17 = (struct s_140022ae0_35 *)sub_144f8b860(((void *)(*(uint64_u *)&local_198[120])), (uint8_t)v14, v16);
                    v18 = (void *)sub_1400230b0(((void *)(*(uint64_u *)&local_198[128])), v14, v16);
                    v19 = v17->f0x0_32;
                    if (v19 == -1) {
                        v20 = NULL;
                    } else {
                        v20 = v10;
                    }
                    *(ptr_u *)local_d8 = v20;
                    v21 = ((struct s_14037f420_0 *)(*(ptr_u *)&local_198[80]));
                    *(uint32_u *)&local_d8[8] = v19;
                    if (sub_144e05ae0(v21, ((struct s_14001cf40_32 *)(local_d8))) == 0) goto continue_b18;
                    if (__builtin_expect(!!((v15 & 1) == 0 || (v16 == 0 && *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 596) != 1)), 0)) {
                        if (__builtin_expect(!!(v16 == 0), 1)) {
                            sub_1400232d0(v10, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_198[96])), ((struct s_14037f420_0 *)(*(uint64_u *)&local_198[80])), ((struct s_140005a50_0 *)(v17)), (uint8_t)*(uint64_u *)&local_198[72], ((uint64_t)(v18)), (uint8_t)*(uint32_u *)&local_198[68]);
                            goto continue_b18;
                        }
                        if (*(uint8_t *)&local_198[92] == 0) {
                            v15 = (uint8_t)sub_1400232d0(v10, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_198[96])), ((struct s_14037f420_0 *)(*(uint64_u *)&local_198[80])), ((struct s_140005a50_0 *)(v17)), (uint8_t)*(uint64_u *)&local_198[72], ((uint64_t)(v18)), (uint8_t)*(uint32_u *)&local_198[68]);
                        } else {
                            v22 = 0;
                            do {
                                v23 = *(uint32_u *)(((char *)((void *)v17)) + v22);
                                if (v23 == -1) {
                                    v24 = NULL;
                                } else {
                                    v24 = v10;
                                }
                                if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
                                    v25 = u128(0x3f80000000000000, 0x0);
                                } else {
                                    v26 = VCALL(v24, 30)(v24, v23);
                                    VCALL(v24, 34)(v24, (uint32_t)v26, &local_108);
                                    v25 = local_108;
                                }
                                *(uint128_t *)(local_198 + (v22 << 2) + 208) = v25;
                                v22 = v22 + 4;
                            } while (*(uint64_u *)&local_198[112] != v22);
                            if ((uint8_t)sub_1400232d0(v10, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_198[96])), ((struct s_14037f420_0 *)(*(uint64_u *)&local_198[80])), ((struct s_140005a50_0 *)(v17)), (uint8_t)*(uint64_u *)&local_198[72], ((uint64_t)(v18)), (uint8_t)*(uint32_u *)&local_198[68]) != 0) {
                                v27 = 0;
                                do {
                                    v28 = *(uint32_u *)(((char *)((void *)v17)) + v27);
                                    v29 = v28 == -1 ? NULL : v10;
                                    if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v29->f0x8_64)))) {
                                        v30 = u128(0x3f80000000000000, 0x0);
                                    } else {
                                        v31 = VCALL(v29, 30)(v29, v28);
                                        VCALL(v29, 34)(v29, (uint32_t)v31, &local_108);
                                        v30 = local_108;
                                    }
                                    v32 = (uint64_t)local_198 + (v27 << 2);
                                    v33 = *(uint32_u *)(v32 + 220);
                                    v34 = v32 + 208;
                                    v35 = *(uint32_u *)v34;
                                    v36 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v37 = *(uint32_u *)(v32 + 212);
                                    v38 = *(uint32_u *)(v32 + 216);
                                    v15 = 1;
                                    v39 = v_shuffle32x4(v36, v30, 0, 5, 2, 7);
                                    v40 = v_shuffle32x4(v36, v30, 4, 1, 2, 7);
                                    *(uint128_t *)v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle64x2(v30, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30))))));
                                    v27 = v27 + 4;
                                } while (*(uint64_u *)&local_198[112] != v27);
                                goto continue_b18;
                            }
                            v15 = 0;
                        }
                    } else {
                        v15 = 1;
                        if (*(uint8_t *)&local_198[92] != 0) {
                            v41 = 0;
                            do {
                                v42 = *(uint32_u *)(((char *)((void *)v17)) + (v41 << 1));
                                if (v42 == -1) {
                                    v43 = NULL;
                                } else {
                                    v43 = v10;
                                }
                                v44 = *(uint128_t *)(local_198 + (v41 << 3) + 208);
                                *(ptr_u *)local_e8 = v43;
                                *(uint32_u *)&local_e8[8] = v42;
                                if (v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v43->f0x8_64)))) {
                                    v45 = u128(0x3f80000000000000, 0x0);
                                } else {
                                    v46 = VCALL(v43, 30)(v43, v42);
                                    VCALL(v43, 34)(v43, (uint32_t)v46, &local_108);
                                    v45 = local_108;
                                }
                                v47 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v48 = (uint32_t)v45;
                                v49 = v_shuffle32x4(v47, v44, 0, 5, 2, 7);
                                v50 = v_shuffle32x4(v47, v44, 4, 1, 2, 7);
                                v51 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v44, v47, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v44, v_shuffle32x4(v45, v45, 3, 3, 7, 7)))));
                                v52 = v_fmul32x4(v51, v51);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = rsqrtps(v54);
                                local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                                sub_144e030b0(v43, v42, &local_98);
                                v56 = ((struct s_1401a1530_0 *)(*(ptr_u *)(((char *)(v18)) + (v41 << 2))));
                                if (v56 != NULL) {
                                    sub_144e065a0(&local_108, ((struct s_14001cf40_32 *)(local_e8)), v56);
                                }
                                v41 = v41 + 2;
                            } while (*(uint64_u *)&local_198[136] != v41);
                        }
                    }
                continue_b18:
                    v57 = *(uint32_u *)&local_198[64];
                    v58 = v12 + 1;
                    v12 = v58;
                    v13 = v57;
                    v14 = *(uint32_u *)&local_198[108];
                } while (v12 <= (uint8_t)v57);
                return (uint64_t)v57;
            }
            v6 = v9;
        }
    }
    v59 = ((struct s_14037f420_0 *)(*(ptr_u *)&local_198[80]));
    if (__builtin_expect(!!((uint32_t)v6 == 0), 0)) {
        return v6;
    }
    v60 = 0;
    for (;;) {
        v61 = (struct s_1400232d0_3 *)sub_144f8b860(v2, (uint8_t)a2, (uint8_t)v60);
        v62 = ((uint64_t)(sub_1400230b0(a1, a2, v60)));
        v6 = sub_1400232d0(((struct class_146696f80 *)(a1->f0x20_64)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_198[96])), v59, v61, (uint8_t)v7, v62, (uint8_t)v1);
        v63 = v60 + 1;
        if (*(uint32_u *)&local_198[64] == v63) {
            return v6;
        }
        v60 = v63;
    }
}

void *sub_1400230a0(void *a1)
{
    return ((char *)(a1)) + 4;
}

void *sub_1400230b0(void *a1, uint32_t a2, int32_t a3)
{
    return ((char *)(a1)) + (uint64_t)a2 * 120 + (int64_t)a3 * 24 + 0x5da0;
}

void *class_1463d1380__vf11(uint64_t a1, void *a2)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)(((char *)(sub_144f91370(((struct class_14633c280 *)(*(uint64_u *)&g_149e482a0))))) + 4);
    v2 = v1 < 4 ? v1 : 4;
    *(uint8_t *)a2 = ~(v2 >> 31) & v2;
    return a2;
}

void *class_1465e71e0::vf19(void *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[48];

    ((struct class_146681060 *)((struct class_146681060 *)local_88))->ctor();
    sub_140025b20(local_98, ((struct class_146681060 *)(local_88)), ((struct s_140025b20_2 *)(this->f0x30_64)));
    v1 = *(uint128_t *)&local_88[16];
    sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_68);
    v2 = *(uint128_t *)&local_68[16];
    v3 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v1, v_fadd32x4(v3, v3));
    return a2;
}

void sub_1400231a0(struct s_1400231a0_0 *a1, void *a2, struct class_146681240 *a3)
{
    struct s_1400231a0_32 *v1, *v9;
    struct s_1400231a0_33 *v2;
    float v3, v4, v5, v6, v7, v13;
    uint128_t v8, v10, v11, v12, v14;
    uint8_t local_80[20];
    uint128_t local_68;

    sub_144df4930(a2, ((struct class_1465e67d0 *)(a1->f0x0_64)));
    v1 = (struct s_1400231a0_32 *)a1->f0x0_64;
    v2 = (struct s_1400231a0_33 *)VCALL(v1, 25)(v1);
    if (v2->f0x28_32 == 13) {
        v2 = (struct s_1400231a0_33 *)v2->f0x40_64;
    }
    ((struct class_146681240 *)((struct class_146681240 *)local_80))->ctor();
    *(uint32_u *)&local_80[16] = 0x7f7fffff;
    VCALL(v2, 20)(v2, &local_68, local_80);
    v3 = *(float_u *)&local_80[16];
    if (__builtin_expect(!!(v3 != 3.4028235e38f), 1)) {
        v4 = a1->f0x20_f32;
        v5 = v3 * (v4 + v4);
        v6 = a1->f0x18_f32 * *(float_u *)&local_80[8];
        v7 = a1->f0x1c_f32 * *(float_u *)&local_80[12];
    } else {
        v8 = *(uint128_t *)(((char *)(a2)) + 16);
        v9 = (struct s_1400231a0_32 *)a1->f0x0_64;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)(((char *)(a2)) + 32), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        VCALL(v9, 11)(v9, &local_68);
        v11 = rcpps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), local_68);
        v13 = f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)));
        v14 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        v5 = as_f32((uint32_t)v14) * a1->f0x20_f32;
        v6 = v13 * a1->f0x18_f32;
        v7 = v13 * a1->f0x1c_f32;
    }
    a3->f0x10_32 = as_u32(v5);
    a3->f0x8_f32 = v6;
    a3->f0xc_f32 = v7;
    return;
}

int8_t sub_1400232d0(struct s_1400232d0_0 *a1, struct s_144e079f0_1 *a2, struct s_144dfa080_0 *a3, struct s_1400232d0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v2, v21, v22;
    void *v3, *v47, *v205;
    bool v4, v28;
    uint32_t v5, v7, v8, v11, v12, v13, v15, v31, v38, v61, v65, v83, v148, v203, v206, v210;
    uint64_t v6, v9, v10, v14, v18, v34, v44, v46, v64, v70, v86, v150, v200, v204, v209, v214, v226;
    struct s_1400232d0_32 *v16;
    uint128_t v17, v19, v20, v24, v30, v32, v33, v35, v36, v39, v40, v41, v42, v43, v45, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v66, v67, v69, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v82, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v149, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v201, v208, v211, v213, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224;
    float v23, v25, v26, v27;
    struct s_1400232d0_33 *v29;
    struct s_1400232d0_34 *v37;
    struct s_1400232d0_0 *v62, *v68, *v207, *v212;
    struct s_1400232d0_35 *v81;
    struct s_144e157b0_0 *v146;
    struct s_1400232d0_36 *v147;
    struct s_1400232d0_37 *v202;
    struct s_144df2390_0 *v225;
    struct s_144e157b0_0 *v227;
    uint8_t local_4ea;
    uint8_t local_4e9;
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[48];
    uint8_t local_488[32];
    uint8_t local_468[48];
    uint8_t local_438[100];
    uint8_t local_3c8[48];
    uint8_t local_398[68];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[40];
    uint8_t local_290[48];
    uint8_t local_260[72];
    uint128_t local_218;

    v1 = a7;
    v2 = a5;
    v3 = (void *)a6;
    *(ptr_u *)&local_488[8] = a3;
    *(ptr_u *)local_488 = a2;
    *(ptr_u *)&local_488[16] = &local_4e9;
    local_4ea = 0;
    *(ptr_u *)&local_488[24] = &local_4ea;
    *(uint64_u *)local_4c8 = 0;
    *(uint64_u *)local_4d8 = 0;
    *(uint32_u *)&local_4c8[8] = 0xffffffff;
    local_4e9 = v1;
    *(uint32_u *)&local_4d8[8] = 0xffffffff;
    v4 = v2 != 2;
    if (v4) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            if (v2 != 0) {
                return 0;
            }
            v5 = a4->f0x0_32;
            *(uint64_u *)local_4e8 = v5 == -1 ? 0 : (uint64_t)a1;
            *(uint32_u *)&local_4e8[8] = v5;
            ((void (*)(FD_ANYARGS))sub_140024610)(local_488, local_4e8, *(uint64_u *)v3, &local_4ea,   &v6);
            return local_4ea;
        }
        v7 = a4->f0x4_32;
        *(uint64_u *)local_4e8 = v7 == -1 ? 0 : (uint64_t)a1;
        *(uint32_u *)&local_4e8[8] = v7;
        *(uint64_u *)local_4d8 = *(uint64_u *)local_4e8;
        *(uint32_u *)&local_4d8[8] = *(uint32_u *)&local_4e8[8];
        *(uint32_u *)&local_4d8[12] = *(uint32_u *)&local_4e8[12];
        v8 = a4->f0x0_32;
        *(uint64_u *)local_4c8 = v8 != -1 ? (uint64_t)a1 : 0;
        *(uint32_u *)&local_4c8[8] = v8;
        v9 = (uint64_t)local_4c8;
        v10 = (uint64_t)&local_4ea;
    } else {
        v11 = a4->f0x0_32;
        *(uint64_u *)local_4c8 = v11 == -1 ? 0 : (uint64_t)a1;
        *(uint32_u *)&local_4c8[8] = v11;
        v12 = a4->f0x4_32;
        *(uint64_u *)local_4d8 = v12 == -1 ? 0 : (uint64_t)a1;
        *(uint32_u *)&local_4d8[8] = v12;
        v13 = a4->f0x8_32;
        *(uint64_u *)local_4e8 = v13 != -1 ? (uint64_t)a1 : 0;
        *(uint32_u *)&local_4e8[8] = v13;
        sub_140024610(((struct s_140024610_0 *)(local_488)), ((struct s_14001cf40_32 *)(local_4c8)), ((struct s_1401a1530_0 *)(*(uint64_u *)v3)), ((uint64_t)(&local_4ea)));
        v3 = ((char *)(v3)) + 8;
        v9 = (uint64_t)local_4d8;
        v10 = __clobbered_r9;
    }
    sub_140024610(((struct s_140024610_0 *)(local_488)), ((struct s_14001cf40_32 *)(v9)), ((struct s_1401a1530_0 *)(*(uint64_u *)v3)), v10);
    v6 = ((uint64_t)(sub_144dfa080(a3, *(uint32_u *)&local_4e8[8])));
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return local_4ea;
    }
    *(uint64_u *)local_3c8 = 0;
    *(uint64_u *)&local_3c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_3c8[16] = 0;
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_290)), local_4c8, local_4e8);
    v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_2b8)), local_4c8, local_4e8, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_260)), local_4e8, 0.0f);
    v15 = *(uint32_u *)&local_4e8[8];
    v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4e8));
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v17 = u128(0x3f80000000000000, 0x0);
    } else {
        v18 = VCALL(v16, 30)(v16, v15, 0.0, 1);
        VCALL(v16, 33)(v16, (uint32_t)v18, &local_218);
        v17 = local_218;
    }
    v19 = *(uint128_u *)local_4e8;
    v20 = *(uint128_u *)local_4c8;
    v21 = 1;
    local_2c8 = v17;
    local_2d8 = v19;
    local_2e8 = v20;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_218))->ctor(a3, ((uint64_t)(local_290)), ((uint64_t)(local_2b8)), ((uint64_t)(local_260)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), 1, 0, 0, 0, 0, 0);
    v22 = local_4e9;
    sub_144e07920(local_438);
    sub_144e079f0(((struct s_14001cf40_0 *)(&local_218)), a2, local_438, v22);
    *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
    sub_144e08210(local_438, local_3c8, ((struct s_14001cf40_0 *)(&local_218)), ((struct s_144e08210_3 *)(local_4b8)), 1);
    *(uint128_t *)&local_3c8[32] = *(uint128_t *)local_438;
    if (!(*(float_u *)&local_3c8[32] > 0.001f)) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df1cf0)(&local_218,   &v6);
        return local_4ea;
    }
    v23 = *(float_u *)&local_4b8[20];
    v24 = *(uint128_t *)&local_3c8[16];
    *(uint128_t *)&local_4b8[32] = *(uint128_t *)local_3c8;
    v25 = *(float_u *)&local_4b8[16];
    if (__builtin_expect(!!(!(v23 > 0.001f)), 1)) {
        if (!(*(float_u *)&local_4b8[24] > 0.001f)) {
            v26 = *(float_u *)&local_4b8[28];
            local_4ea = local_4ea | (v25 > 0.001f);
            if (__builtin_expect(!!(v25 > 0.001f), 0)) {
                v27 = v26;
                v21 = 0.999f > v26;
                goto L_b11;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144df1cf0)(&local_218,   &v6);
            return local_4ea;
        }
    }
    local_4ea = 1;
    if (v25 > 0.001f) {
        v27 = *(float_u *)&local_4b8[28];
    L_b11:
        if (v27 > 0.001f) {
            *(uint32_u *)&local_398[64] = 0;
            v28 = 0.999f > v27;
            if (__builtin_expect(!!(v28), 0)) {
                sub_1443794b0(((struct s_1400df830_33 *)(local_398)), ((struct s_140014c20_0 *)(local_4c8)), local_4d8);
            }
            v29 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4e8));
            v30 = *(uint128_t *)local_4b8;
            v31 = *(uint32_u *)&local_4e8[8];
            if (__builtin_expect(!!(v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v29->f0x8_64)))), 0)) {
                v32 = u128(0x3f80000000000000, 0x0);
                v33 = 0;
            } else {
                v34 = VCALL(v29, 30)(v29, v31);
                VCALL(v29, 33)(v29, (uint32_t)v34, local_438);
                v32 = *(uint128_t *)local_438;
                v33 = *(uint128_t *)&local_438[16];
            }
            v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v37 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4d8));
            v38 = *(uint32_u *)&local_4d8[8];
            v39 = v_fneg32x4(v36);
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
            v41 = v_fadd32x4(v40, v40);
            if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64)))) {
                v42 = u128(0x3f80000000000000, 0x0);
                v43 = 0;
            } else {
                v44 = VCALL(v37, 30)(v37, v38, v36, v41);
                VCALL(v37, 33)(v37, (uint32_t)v44, local_438);
                v42 = *(uint128_t *)local_438;
                v43 = *(uint128_t *)&local_438[16];
            }
            v45 = *(uint128_t *)&local_4b8[32];
            v46 = a6;
            v47 = ((char *)((void *)a1)) + 16;
            v48 = *(uint128_t *)local_4b8;
            v49 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v35)), v_fadd32x4(v_fmul32x4(v41, v_shuffle32x4(v32, v32, 3, 3, 7, 7)), v_fadd32x4(v33, v30))), v43);
            v50 = v_shuffle32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v52 = v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7));
            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
            v54 = v_fadd32x4(v53, v53);
            v55 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
            v56 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
            local_2f8 = v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v42, v42, 3, 3, 7, 7), v49), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51)));
            v57 = v_fneg32x4(v55);
            v58 = v_fmuladd32x4(v57, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v56));
            v59 = v_fadd32x4(v58, v58);
            v60 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
            local_308 = u128(0x3f800000, 0x0);
            ((struct class_1466753e0 *)((struct class_1466753e0 *)local_438))->ctor(((struct s_1400247d0_1 *)(v47)), a4, v46, ((uint64_t)(&local_308)), ((uint64_t)(&local_2f8)));
            v61 = *(uint32_u *)&local_438[96];
            v62 = v61 != -1 ? a1 : NULL;
            if (__builtin_expect(!!(v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v62->f0x8_64)))), 0)) {
                v63 = 0;
            } else {
                v64 = VCALL(v62, 30)(v62, v61, v60, v55);
                VCALL(v62, 34)(v62, (uint32_t)v64, local_468);
                v63 = *(uint128_t *)&local_468[16];
            }
            v65 = *(uint32_u *)&local_438[92];
            v66 = v_fadd32x4(v_fmuladd32x4(v59, v60, v_fadd32x4(v48, v24)), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v56)));
            v67 = *(uint128_t *)&local_438[64];
            v68 = v65 != -1 ? a1 : NULL;
            if (v65 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v68->f0x8_64)))) {
                v69 = 0;
            } else {
                v70 = VCALL(v68, 30)(v68, v65);
                VCALL(v68, 33)(v68, (uint32_t)v70, local_468);
                v69 = *(uint128_t *)&local_468[16];
            }
            v71 = v_fadd32x4(v67, v63);
            v72 = v_fsub32x4(v66, v69);
            v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v79 = rsqrtps(v77);
            v80 = rsqrtps(v78);
            *(uint128_t *)local_468 = v_select32x4(v_fcmp_olt32x4(v77, v78), v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v77), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v72), v69), v66);
            sub_144e14710(((struct class_146696f80 *)(v47)), ((struct s_14001ebc0_1 *)(local_438)), (__clobbered_r8 & 0xffffffffffffff00) | 1, v14, ((uint64_t)(local_468)));
            if (__builtin_expect(!!(!v28), 1)) {
                v81 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4e8));
                v82 = *(uint128_t *)local_4b8;
                v83 = *(uint32_u *)&local_4e8[8];
                if (v83 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v81->f0x8_64)))) {
                    v84 = 0;
                    v85 = u128(0x3f80000000000000, 0x0);
                } else {
                    v86 = VCALL(v81, 30)(v81, v83);
                    VCALL(v81, 33)(v81, (uint32_t)v86, local_468);
                    v84 = *(uint128_t *)&local_468[16];
                    v85 = *(uint128_t *)local_468;
                }
                v87 = v_fsub32x4(v66, v84);
                *(uint64_u *)&local_468[32] = 0x8000000080000000;
                *(uint64_u *)&local_468[40] = 0x8000000080000000;
                v88 = v_shuffle32x4(v85 ^ u128(0x8000000080000000, 0x8000000080000000), v85, 0, 1, 2, 7);
                v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
                v90 = v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7));
                v91 = v_fmuladd32x4(v90, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v87, v87, 2, 0, 5, 7)));
                v92 = v_fadd32x4(v91, v91);
                v93 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v85, v85, 3, 3, 7, 7), v87), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89)));
                v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                v98 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
                v99 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v95);
                v104 = v_shuffle32x4(v_fmul32x4(v103, v98), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v106, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v107 = u128(0x3f80000000000000, 0x0);
                } else {
                    v108 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v109 = (uint32_t)v108;
                    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                    v111 = v_shuffle32x4(v108, v108, 1, 1, 5, 5);
                    v112 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
                    v113 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v106, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v110, v111), v_select32x4(v_fcmp_olt32x4(v110, v112), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v111, v112), 0x3f80000000000000, u128(0x3f800000, 0x0))), v103);
                    v114 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7)), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7))), v_fadd32x4(v106, 0x3f800000), 0, 1, 2, 4);
                    v115 = v_fmul32x4(v114, v114);
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = rsqrtps(v117);
                    v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
                }
                v119 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
                v120 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
                v121 = v_fmuladd32x4(v120, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v119, 0x3f800000));
                v122 = v_fadd32x4(v121, v121);
                v123 = v_fadd32x4(v_fmuladd32x4(v122, v_shuffle32x4(v107, v107, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119)));
                v124 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v125 = v_fmul32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124));
                v126 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = rsqrtps(v128);
                v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v123);
                v131 = v_shuffle32x4(v_fmul32x4(v130, v125), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v133, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v134 = u128(0x3f80000000000000, 0x0);
                } else {
                    v135 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v133, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), 0x3f80000000000000, v130);
                    v136 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7)), v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v_shuffle32x4(v125, v125, 1, 2, 4, 7))), v_fadd32x4(v133, 0x3f800000), 0, 1, 2, 4);
                    v137 = v_fmul32x4(v136, v136);
                    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                    v140 = rsqrtps(v139);
                    v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v136);
                }
                v141 = v107 ^ *(uint128_u *)&local_468[32];
                v142 = (uint32_t)v134;
                v143 = v_shuffle32x4(v141, v107, 0, 5, 2, 7);
                v144 = v_shuffle32x4(v141, v107, 4, 1, 2, 7);
                v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6)), v_shuffle32x4(v144, v144, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_shuffle64x2(v107, v141, 1, 2), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 3, 3, 7, 7), v107))))));
                if (__builtin_expect(!!((~v_fcmp_olt32x4(v145 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    local_348 = v145;
                    sub_144e067d0(((struct s_14001cf40_32 *)(local_4e8)), &local_348);
                    v146 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a6 + ((uint64_t)v2 << 3))));
                    if (__builtin_expect(!!(v146 != NULL), 0)) {
                        sub_144e065a0(local_468, ((struct s_14001cf40_32 *)(local_4e8)), v146);
                    }
                }
                if (v21 != 0) goto L_b49;
                ((uint64_t (*)(FD_ANYARGS))sub_144df1cf0)(&local_218,   &v6);
                return local_4ea;
            }
            v147 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4e8));
            v148 = *(uint32_u *)&local_4e8[8];
            if (v148 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v147->f0x8_64)))) {
                v149 = u128(0x3f80000000000000, 0x0);
            } else {
                v150 = VCALL(v147, 30)(v147, v148);
                VCALL(v147, 33)(v147, (uint32_t)v150, local_468);
                v149 = *(uint128_t *)local_468;
            }
            v151 = *(uint128_t *)&local_4b8[32];
            v152 = v_fmul32x4(v149, v151);
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)), 0), v149 ^ u128(0x8000000080000000, 0x8000000080000000), v149);
            v155 = *(uint32_u *)&local_4b8[28];
            v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
            v157 = v_fmul32x4(v154, v151);
            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            v160 = rcpps(v159);
            v161 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
            v162 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v159), v159, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v163 = rsqrtps(v162);
            v164 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162);
            v165 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160), v164);
            v166 = rcpps(v165);
            v167 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v168 = v_select32x4(v167, v_fmuladd32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v165);
            v169 = v_fmul32x4(v168, v168);
            v170 = v_fmul32x4(v169, v169);
            v171 = v_fmuladd32x4(v156, v_fsub32x4(v154, v151), v151);
            v172 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v169, v168), v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v167 & ((v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v168)));
            v173 = v164 ^ u128(0x8000000080000000, 0x8000000080000000);
            v174 = v_fmul32x4(v171, v171);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = rsqrtps(v176);
            v178 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v156));
            v179 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v156, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v159, v161), v_select32x4(v_fcmp_olt32x4(v173, v164), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v159, v161), v_fadd32x4(v172, v_select32x4(v_fcmp_olt32x4(v164, v173), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v172)));
            v180 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v179));
            v181 = v_fmuladd32x4(v180, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v179);
            v182 = v_fmul32x4(v181, v181);
            v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v184 = rcpps(v164);
            v185 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v180) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v183, v181), v_fmuladd32x4(v_fneg32x4(v181), v183, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184));
            v186 = (uint32_t)v185;
            v187 = v_fmuladd32x4(v154, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v151));
            v188 = v_fmul32x4(v187, v187);
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = rsqrtps(v190);
            v192 = v_fcmp_ole32x4(v_fadd32x4(v151, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v154);
            v193 = (uint32_t)-(int32_t)((~(v192 & v_fcmp_ole32x4(v154, v_fadd32x4(v151, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v192, v192)) == 0);
            v194 = v_select32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v171, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177)), v_select32x4(v_fcmp_oeq32x4(v164, v173), v151, v_fmul32x4(v187, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191))));
            v195 = *(uint128_t *)local_4b8;
            v196 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
            v197 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
            *(uint128_t *)&local_4b8[32] = v194;
            v198 = v_fmuladd32x4(v197, v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v196)));
            v199 = v_fadd32x4(v198, v198);
            sub_144379570(local_398, local_4d8, v156);
            v24 = v_fadd32x4(v_fmuladd32x4(v199, v_shuffle32x4(v194, v194, 3, 3, 7, 7), v_fsub32x4(v66, v195)), v_fmuladd32x4(v_fneg32x4(v197), v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v196)));
        }
        v200 = a6;
        if (v4) {
            v201 = 0;
        } else {
            v202 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4e8));
            v203 = *(uint32_u *)&local_4e8[8];
            if (__builtin_expect(!!(v203 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v202->f0x8_64)))), 0)) {
                v201 = 0;
            } else {
                v204 = VCALL(v202, 30)(v202, v203);
                VCALL(v202, 34)(v202, (uint32_t)v204, local_438);
                v201 = *(uint128_t *)&local_438[16];
            }
        }
        v205 = ((char *)((void *)a1)) + 16;
        local_318 = v201;
        local_328 = u128(0x3f800000, 0x0);
        ((struct class_1466753e0 *)((struct class_1466753e0 *)local_438))->ctor(((struct s_1400247d0_1 *)(v205)), a4, v200, ((uint64_t)(&local_328)), ((uint64_t)(&local_318)));
        v206 = *(uint32_u *)&local_438[96];
        v207 = v206 != -1 ? a1 : NULL;
        if (v206 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v207->f0x8_64)))) {
            v208 = 0;
        } else {
            v209 = VCALL(v207, 30)(v207, v206);
            VCALL(v207, 34)(v207, (uint32_t)v209, local_398);
            v208 = *(uint128_t *)&local_398[16];
        }
        v210 = *(uint32_u *)&local_438[92];
        v211 = *(uint128_t *)&local_438[64];
        v212 = v210 == -1 ? NULL : a1;
        if (v210 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v212->f0x8_64)))) {
            v213 = 0;
        } else {
            v214 = VCALL(v212, 30)(v212, v210);
            VCALL(v212, 33)(v212, (uint32_t)v214, local_398);
            v213 = *(uint128_t *)&local_398[16];
        }
        v215 = v_fadd32x4(v211, v208);
        v216 = v_fsub32x4(v24, v213);
        v217 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
        v218 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
        v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v220 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v221 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
        v223 = rsqrtps(v221);
        v224 = rsqrtps(v222);
        *(uint128_t *)local_398 = v_select32x4(v_fcmp_olt32x4(v221, v222), v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223), v221), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), v216), v213), v24);
        sub_144e14710(((struct class_146696f80 *)(v205)), ((struct s_14001ebc0_1 *)(local_438)), (__clobbered_r8 & 0xffffffffffffff00) | 1, v14, ((uint64_t)(local_398)));
    }
L_b49:
    v225 = ((struct class_146696f80 *)(*(ptr_u *)local_4e8));
    v226 = *(uint32_u *)&local_4e8[8];
    local_338 = *(uint128_t *)&local_4b8[32];
    sub_144df2390(v225, v226, &local_338);
    v227 = ((struct s_1401a1530_0 *)(*(ptr_u *)(a6 + ((uint64_t)v2 << 3))));
    if (v227 != NULL) {
        sub_144e065a0(local_438, ((struct s_14001cf40_32 *)(local_4e8)), v227);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144df1cf0)(&local_218,   &v6);
    return local_4ea;
}

void sub_140024610(struct s_140024610_0 *a1, struct s_140024610_1 *a2, struct s_144e157b0_0 *a3, uint64_t a4)
{
    struct s_140024610_32 *v1;
    uint32_t v2;
    uint128_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    void *v9;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[40];
    uint8_t local_1f0[48];
    uint8_t local_1c0[72];
    uint128_t local_178;

    if (sub_144dfa080(((struct s_14037f420_0 *)(a1->f0x8_64)), a2->f0x8_32) == 0) {
        return;
    }
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_1f0)), a2, a2);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_218)), a2, a2, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_1c0)), a2, 0.0f);
    v1 = (struct s_140024610_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v1, 30)(v1, v2, 0.0, 1);
        VCALL(v1, 33)(v1, (uint32_t)v4, &local_178);
        v3 = local_178;
    }
    local_228 = v3;
    local_238 = *(uint128_u *)a2;
    local_248 = *(uint128_u *)a2;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_178))->ctor(((void *)(a1->f0x8_64)), ((uint64_t)(local_1f0)), ((uint64_t)(local_218)), ((uint64_t)(local_1c0)), ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), ((uint64_t)(&local_228)), 1, 0, 0, 0, 1, 0);
    v5 = *(uint8_t *)a1->f0x10_64;
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    sub_144e07920(&local_258);
    ((void (*)(FD_ANYARGS))sub_144e079f0)(&local_178, a1->f0x0_64, &local_258, v5,   &v7);
    local_258 = v_eq32x4(v7, v7);
    v8 = sub_144e04200(a2, ((struct s_144e04200_1 *)(&local_178)), a3, ((struct s_140005a50_0 *)(&local_258)));
    v9 = (void *)a1->f0x18_64;
    *(uint8_t *)v9 = *(uint8_t *)v9 | (uint8_t)v8;
    sub_144df1cf0(((struct class_1465e8fd0 *)(&local_178)));
    return;
}

struct class_1466753e0 *class_1466753e0::ctor(struct s_1400247d0_1 *a2, struct s_140005a50_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3c23d70a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3dcccccd3a83126f;
    this->f0x18_32 = 0xffffffff;
    this->f0x20_64 = (uint64_t)a2;
    this->vt = ((struct class_1466753e0_vtbl *)((void *)&g_1466753e0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)v1;
    this->f0x50_64 = a4;
    v3 = a3->f0x0_32;
    this->f0x5c_32 = v3;
    this->f0x60_32 = a3->f0x4_32;
    this->f0x64_32 = a3->f0x8_32;
    this->f0x58_32 = (uint32_t)sub_1452958d0(((struct class_146699e40 *)(a2->f0x8_64)), v3);
    this->f0x18_32 = 0;
    return this;
}

int8_t sub_140024850(uint64_t a1, void *a2, void *a3, struct class_146681240 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = a5;
    local_98 = *(uint128_t *)v1;
    sub_144df39a0(local_88, a3, &local_98);
    sub_1400249b0(&local_78, &local_c8, a4, local_88, v2);
    local_a8 = local_78;
    sub_144e46c00(&local_d8, a3, &local_a8);
    v3 = *(uint128_t *)v1;
    *(uint128_t *)a1 = local_d8;
    v4 = *(uint128_t *)a1;
    local_e8 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_e8, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v10 > 9.999999e-9f)), 0)) {
        local_b8 = local_c8;
        sub_144e46c00(&local_d8, a3, &local_b8);
        a1 = (uint64_t)&local_d8;
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return v10 > 9.999999e-9f;
}

void sub_1400249b0(void *a1, void *a2, struct class_146681240 *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_140025f40(a1, ((struct s_140025f40_1 *)(a3)), ((struct s_140025f40_2 *)(&local_28)));
    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    *(uint128_t *)a2 = *(uint128_t *)a1;
    if (__builtin_expect(!!((!(9.999999e-9f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)!(v8 > as_f32((uint32_t)v7)) + 1 : 0) == a5), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
    }
    return;
}

void sub_140024a60(void *a1, void *a2, struct class_146681330 *a3)
{
    struct s_140024a60_32 *v1;
    struct s_140024a60_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_e8[32];
    uint8_t local_c8[144];

    sub_144df4930(a2, ((struct class_1465e67d0 *)(*(uint64_u *)a1)));
    v1 = ((struct class_1465e67d0 *)(*(ptr_u *)a1));
    v2 = (struct s_140024a60_33 *)VCALL(v1, 25)(v1);
    if (__builtin_expect(!!(v2->f0x28_32 == 13), 0)) {
        v2 = (struct s_140024a60_33 *)v2->f0x40_64;
    }
    ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
    *(uint64_u *)&local_c8[16] = 0x7fc000007fc00000;
    *(uint64_u *)&local_c8[24] = 0x7fc000007fc00000;
    VCALL(v2, 20)(v2, local_e8, local_c8);
    v3 = *(uint128_u *)(((char *)(a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fmul32x4(v_fadd32x4(v3, v3), *(uint128_u *)&local_c8[16]);
    v4 = *(uint128_u *)(((char *)(a1)) + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fmul32x4(v_fadd32x4(v4, v4), *(uint128_u *)&local_c8[32]);
    v5 = *(uint128_u *)(((char *)(a1)) + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmul32x4(v_fadd32x4(v5, v5), *(uint128_u *)&local_c8[48]);
    v6 = *(uint128_u *)(((char *)(a1)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v_fmul32x4(v_fadd32x4(v6, v6), *(uint128_u *)&local_c8[64]);
    v7 = *(uint128_u *)(((char *)(a1)) + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 80) = v_fmul32x4(v_fadd32x4(v7, v7), *(uint128_u *)&local_c8[80]);
    v8 = *(uint128_u *)(((char *)(a1)) + 112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v_fmul32x4(v_fadd32x4(v8, v8), *(uint128_u *)&local_c8[96]);
    v9 = *(uint128_u *)(((char *)(a1)) + 128) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v_fmul32x4(v_fadd32x4(v9, v9), *(uint128_u *)&local_c8[112]);
    v10 = *(uint128_u *)(((char *)(a1)) + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v_fmul32x4(v_fadd32x4(v10, v10), *(uint128_u *)&local_c8[128]);
    return;
}

uint64_t sub_140024b90(struct s_140024b90_0 *a1, uint32_t a2)
{
    struct s_140024b90_32 *v1;
    struct s_140024b90_33 *v2;
    void *v3, *v19;
    uint64_t v4, v8, v11, v16;
    int32_t v5, v15, v18;
    struct s_140024b90_34 *v6;
    uint128_t v7, v9, v10, v17;
    struct s_144e079f0_1 *v12;
    uint8_t v13;
    struct s_140024b90_35 *v14;
    uint8_t local_318[32];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint8_t local_2c8[32];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[12];
    uint8_t local_250[40];
    uint8_t local_228[48];
    uint8_t local_1f8[32];
    uint8_t local_1d8[252];
    uint8_t local_a0[72];

    v1 = (struct s_140024b90_32 *)a1->f0x88_64;
    v2 = (struct s_140024b90_33 *)a1->f0x80_64;
    v3 = (void *)v1->f0x20_64;
    VCALL(v3, 3)(v3, &local_2d8, 0);
    VCALL(v1, 7)(v1, local_1d8, 1);
    sub_14505efe0(((struct class_14669edf0 *)(local_1d8)), ((struct s_144dfbe50_1 *)(local_2e8)), 0);
    v4 = ((uint64_t)(sub_145012550(v2, a2)));
    sub_144df1bf0(((struct class_1465e5fc0 *)(local_228)), &local_2d8, local_2e8);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_250)), &local_2d8, local_2e8, 1);
    sub_144df1c70(((struct s_1400df830_33 *)(local_a0)), local_2e8, 0.0f);
    v5 = *(uint32_u *)&local_2e8[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_2e8));
    if (!(v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64))))) {
        v8 = VCALL(v6, 30)(v6, v5, 0.0, 1);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_1d8);
        v7 = *(uint128_t *)local_1d8;
    } else {
        v7 = u128(0x3f80000000000000, 0x0);
    }
    v9 = *(uint128_u *)local_2e8;
    v10 = local_2d8;
    local_278 = v7;
    local_288 = v9;
    local_298 = v10;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_1d8))->ctor(((void *)(v4)), ((uint64_t)(local_228)), ((uint64_t)(local_250)), ((uint64_t)(local_a0)), ((uint64_t)(&local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), 1, 0, 1, 1, 0, 0);
    v11 = *(uint64_u *)(a1->f0x80_64 + 16);
    v12 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(v11)));
    if ((v1->f0x6384_8 & 2) != 0) {
        v13 = (uint8_t)sub_144da4370((v11 & 0xffffffffffffff00) | a1->f0xc1_8);
    } else {
        v13 = 0;
    }
    sub_144e07920(local_318);
    sub_144e079f0(((struct s_14001cf40_0 *)(local_1d8)), v12, local_318, v13);
    v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[240]));
    v15 = *(uint32_u *)&local_1d8[248];
    *(uint128_t *)local_2f8 = 0;
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        *(uint64_u *)local_318 = 0;
        *(uint64_u *)&local_318[8] = 0x3f80000000000000;
        *(uint128_t *)&local_318[16] = 0;
    } else {
        v16 = VCALL(v14, 30)(v14, v15);
        VCALL(v14, 33)(v14, (uint32_t)v16, local_318);
    }
    v17 = *(uint128_u *)&local_318[16];
    *(uint128_u *)local_1f8 = *(uint128_u *)local_318;
    *(uint128_u *)&local_1f8[16] = v17;
    sub_144e08d80(local_2c8, ((struct s_140006c10_32 *)(local_1f8)), local_2f8, ((struct s_14001cf40_0 *)(local_1d8)), ((uint64_t)(local_318)), 1);
    v18 = *(uint32_u *)local_2f8;
    local_2a8 = *(uint128_t *)&local_1f8[16];
    if ((uint8_t)sub_140024ed0(v1, local_2c8, &local_2a8, v18) != 0) {
        v19 = (void *)v1->f0x20_64;
        VCALL(v19, 3)(v19, local_260, 0);
        sub_144e23490(((struct class_146696f80 *)(*(uint64_u *)local_260)), *(uint32_u *)&local_260[8], local_2c8);
    }
    return sub_144df1cf0(((struct class_1465e8fd0 *)(local_1d8)));
}

int32_t sub_140024ed0(struct s_140024ed0_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_38[32];

    v1 = (a1->f0x3b54_32 != 0) & (a1->f0x3b44_32 != 0);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        v3 = ((char *)((void *)a1)) + 0x3af0;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        a1->f0x3b18_32 = as_u32(a4);
        sub_140029cd0(local_38, ((struct class_146696f80 *)(a1->f0x20_64 + 16)), ((struct s_140029cd0_2 *)(v3)), ((struct s_140029cd0_3 *)(((char *)((void *)a1)) + 0x3b40)));
        *(v256_u *)a2 = *(v256_u *)local_38;
    }
    return v2;
}

int8_t sub_140024f50(uint64_t a1, void *a2, void *a3, struct class_146681330 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = a5;
    local_98 = *(uint128_t *)v1;
    sub_144df39a0(local_88, a3, &local_98);
    sub_1400250b0(&local_78, &local_c8, a4, local_88, v2);
    local_a8 = local_78;
    sub_144e46c00(&local_d8, a3, &local_a8);
    v3 = *(uint128_t *)v1;
    *(uint128_t *)a1 = local_d8;
    v4 = *(uint128_t *)a1;
    local_e8 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_e8, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v10 > 9.999999e-9f)), 0)) {
        local_b8 = local_c8;
        sub_144e46c00(&local_d8, a3, &local_b8);
        a1 = (uint64_t)&local_d8;
    }
    *(uint128_t *)a2 = *(uint128_t *)a1;
    return v10 > 9.999999e-9f;
}

void sub_1400250b0(void *a1, void *a2, struct class_146681330 *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_144e1bd20(a1, a3, &local_28);
    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    *(uint128_t *)a2 = *(uint128_t *)a1;
    if (__builtin_expect(!!((!(9.999999e-9f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)!(v8 > as_f32((uint32_t)v7)) + 1 : 0) == a5), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
    }
    return;
}

void sub_140025160(struct s_140025160_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_140025160_32 *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v8;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50;
    struct s_144e157b0_0 *v51;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (struct s_140025160_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    local_1e0 = (uint64_t)a4;
    local_1e8 = a3;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1b8[16] = 0;
    } else {
        v3 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v3, local_1b8);
    }
    v4 = sub_144dfea30(local_198, local_f8, local_108, local_118, ((uint64_t)(local_128)), ((uint64_t)(local_138)), ((uint64_t)(local_148)), ((uint64_t)(local_158)), ((uint64_t)(local_1b8)), ((uint64_t)(a2)));
    v5 = (struct s_140025160_32 *)a1->f0x0_64;
    v6 = a1->f0x8_32;
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        *(uint64_u *)local_1d8 = 0;
        *(uint64_u *)&local_1d8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1d8[16] = 0;
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_1d8);
        v7 = *(uint128_t *)&local_1d8[16];
    }
    local_168 = v7;
    sub_140025700(&local_e8, local_1d8, &local_168, local_198, ((uint64_t)(local_f8)), ((uint64_t)(local_108)), ((uint64_t)(local_118)), ((uint64_t)(a2)), (uint8_t)v4);
    v10 = *(uint128_t *)local_1d8;
    v9 = local_e8;
    v11 = v_fmul32x4(v10, v9);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0), v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9);
    v14 = v_fmul32x4(v13, v10);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v21);
    v23 = rcpps(v22);
    v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
    v29 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fmin_x86_32x4(*(uint128_t *)local_1e8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_fmuladd32x4(v30, v_fsub32x4(v13, v10), v10);
    v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v18), v_select32x4(v_fcmp_olt32x4(v29, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v18), v_fadd32x4(v28, v_select32x4(v_fcmp_olt32x4(v21, v29), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v28)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30), v30, 0, 4, 1, 5));
    v33 = v_fround_rne32x4(v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v34 = v_fmuladd32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = rcpps(v21);
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v33) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v36, v34), v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
    v39 = (uint32_t)v38;
    v40 = v_fmuladd32x4(v13, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v10));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v13);
    v46 = v_fmul32x4(v31, v31);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = (uint32_t)-(int32_t)((~(v45 & v_fcmp_ole32x4(v13, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v45, v45)) == 0);
    local_178 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v31), v_select32x4(v_fcmp_oeq32x4(v21, v29), v10, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44))));
    sub_144df2390(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, &local_178);
    v51 = (struct s_144e157b0_0 *)local_1e0;
    if (__builtin_expect(!!(v51 != NULL), 0)) {
        sub_144e065a0(local_188, a1, v51);
    }
    return;
}

void sub_140025700(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3;
    uint128_t v5, v6, v7, v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (void *)a5;
    v2 = a9;
    v3 = a8;
    v4 = (void *)a6;
    local_58 = *(uint128_t *)a7;
    local_68 = *(uint128_t *)v1;
    sub_144dfdb00(local_78, local_48, &local_68, &local_58, v3, v2);
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a2;
    local_98 = *(uint128_t *)(((char *)(a2)) + 16);
    local_88 = v8;
    local_a8 = v7;
    local_b8 = v6;
    local_c8 = v5;
    local_d8 = 0;
    sub_144e1c1a0(a1, ((struct s_140006c10_32 *)(&local_88)), &local_98, &local_a8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)), ((uint64_t)(local_78)), ((uint64_t)(&local_d8)));
    return;
}

void class_1465eaa80::vf3(void *a2)
{
    uint128_t v1, v2, v3, v5, v8, v9, v14, v15, v16, v17, v18, v19, v20, v22, v23, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38;
    uint64_t v4, v11, v12, v24;
    void *v6, *v10, *v13, *v25;
    uint32_t v7;
    int32_t v21;
    float v26, v27;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    *(uint128_t *)a2 = v5;
    if (this->f0x24_32 == 0) {
        return;
    }
    *(uint128_t *)local_f8 = v5;
    v6 = *(ptr_u *)this->f0x28_64;
    VCALL(v6, 3)(v6, local_f8);
    v7 = this->f0x24_32;
    if (v7 == 0) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (void *)this->f0x28_64;
        v11 = (uint64_t)v7 << 3;
        v12 = 0;
        v9 = 0;
        v8 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            VCALL(v13, 3)(v13, &local_108);
            v14 = *(uint128_t *)local_f8;
            v15 = local_108;
            v16 = v_fsub32x4(v15, v14);
            *(uint128_t *)&local_f8[48] = v_sub16x8(v15, v14);
            v17 = v_shuffle32x4(v16, *(uint128_u *)&local_f8[48], 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 14))(v13, v18, v16);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v12 = v12 + 8;
            v9 = v_fmuladd32x4(v20, v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), v9);
            v8 = v_fadd32x4(v8, v20);
        } while (v11 != v12);
    }
    if (1e-5f > as_f32((uint32_t)v8)) {
        return;
    }
    v21 = this->f0x3c_32;
    if (v21 < 1) {
        v22 = 0;
        v23 = 0;
    } else {
        v24 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v25 = *(ptr_u *)(this->f0x40_64 + (v24 << 3));
            v26 = *(float_u *)(this->f0x58_64 + (v24 << 2));
            VCALL(v25, 4)(v25, &local_108);
            v27 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v25, 14))(v25));
            v24 = v24 + 1;
            v22 = v_fadd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0));
            v28 = (uint128_t)as_u32(v26 * v27);
            v23 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_108, v23);
        } while ((uint64_t)v21 != v24);
    }
    if (as_f32((uint32_t)v22) > 1e-5f) {
        v29 = rcpps(v8);
        v30 = *(uint128_t *)local_f8;
        *(uint128_t *)&local_f8[32] = v30;
        v31 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v9, v30), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
        v32 = v_fround_rtz32x4(v_fmul32x4(v31, v2));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = rcpps(v22);
        v35 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        *(uint128_t *)&local_f8[16] = v35;
        v36 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v23, v35), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        v37 = v_fround_rtz32x4(v_fmul32x4(v36, v2));
        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36), 0, 1, 2, 7);
    }
    return;
}

void sub_140025b20(void *a1, struct class_146681060 *a2, struct s_140025b20_2 *a3)
{
    int32_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a1 = 0;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    if (v1 == 0) {
        *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)a3)) + 16);
        return;
    }
    v2 = v1 - 1;
    if (v2 > 9) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((struct class_146681060 *)(a2))->sub_14002b2c0(a3->f0x8_32); return;
    case 1:
        local_48 = a3->f0x8_64;
        ((struct class_146681060 *)(a2))->sub_1443759a0(&local_48);
        break;
    case 2:
        ((struct class_146681060 *)(a2))->sub_1443759b0(a3); return;
    case 3:
        local_38 = a3->f0x8_64;
        ((struct class_146681060 *)(a2))->sub_1443759a0(&local_38);
        break;
    case 4:
        local_28 = a3->f0x8_64;
        ((struct class_146681060 *)(a2))->sub_1443759a0(&local_28);
        break;
    case 5:
        ((struct class_146681060 *)(a2))->sub_1443759b0(a3); return;
    case 6:
        break;
    case 7:
        sub_1443759d0(a1, a2, a3); return;
    case 8:
        ((struct class_146681060 *)(a2))->sub_144375a60(a3); return;
    case 9:
        *(uint128_t *)(((char *)((void *)a2)) + 16) = pshufb((uint128_t)a3->f0x8_32, u128(0x302010003020100, 0x8080808003020100));
        return;
    default:
        __unreachable();
    }
    return;
}

void sub_140025c40(struct s_140025c40_0 *a1, uint64_t a2, struct s_140025c40_2 *a3, void *a4)
{
    uint128_t v1, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_140025c40_32 *v2;
    uint64_t v3;
    struct s_140025c40_33 *v4;
    void *v5, *v8, *v36;
    uint32_t v6, v7;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint8_t local_88[16];

    v1 = *(uint128_t *)a3;
    local_d0 = a2;
    local_b8 = v1;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)local_c8 = *(uint128_t *)a3;
    v2 = (struct s_140025c40_32 *)a1->f0x88_64;
    v3 = v2->f0x160_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (struct s_140025c40_33 *)a1->f0x10_64;
        sub_14531ecd0(((void *)(v4->f0x0_64)), ((void *)(v4->f0x8_64)), local_c8, a1->f0x78_32);
        v2 = (struct s_140025c40_32 *)a1->f0x88_64;
        v5 = *(ptr_u *)(a1->f0x10_64 + 8);
        v6 = a1->f0x78_32;
    } else {
        v7 = a1->f0x78_32;
        v5 = *(ptr_u *)(a1->f0x10_64 + 8);
        sub_144e15620(&local_98, v5, v7, local_c8, v3, 0);
        if (__builtin_expect(!!(local_98 == 0), 1)) {
            v8 = (void *)local_d0;
            *(uint128_t *)a4 = 0;
            *(uint8_t *)v8 = 0;
            *(uint128_t *)(((char *)(v8)) + 16) = *(uint128_t *)a3;
            return;
        }
        sub_144e15620(local_a8, v5, v7, local_c8, v3, 1);
        v6 = v7;
    }
    sub_144e15620(&local_98, v5, v6, &local_b8, v2->f0x38_64, 0);
    if (local_98 != 0) {
        *(uint64_u *)a4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a4)) + 8) = 0x3f8000003f800000;
        v9 = local_b8;
    } else {
        *(uint128_t *)local_a8 = *(uint128_t *)a3;
        sub_144e15620(local_88, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a1->f0x78_32, local_a8, v2->f0x38_64, 1);
        v10 = *(uint128_t *)local_c8;
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v12 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v13 = v_fmuladd32x4(v12, u128(0x3f800000, 0x0), v_fmul32x4(v11, 0x3f80000000000000));
        v14 = v_fadd32x4(v13, v13);
        v15 = *(uint32_u *)&local_c8[12];
        v16 = *(uint128_t *)a3;
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v18 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
        v19 = v_fmuladd32x4(v18, u128(0x3f800000, 0x0), v_fmul32x4(v17, 0x3f80000000000000));
        v20 = v_fadd32x4(v19, v19);
        v21 = a3->f0xc_32;
        v22 = *(uint128_t *)local_a8;
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, u128(0x3f800000, 0x0), v_fmul32x4(v23, 0x3f80000000000000));
        v26 = v_fadd32x4(v25, v25);
        v27 = *(uint32_u *)&local_a8[12];
        v28 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)))), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)))), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rcpps(v34);
        *(uint128_t *)a4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fsub32x4(v33, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = *(uint128_t *)a3;
    }
    v36 = (void *)local_d0;
    *(uint128_t *)(((char *)(v36)) + 16) = v9;
    *(uint8_t *)v36 = 1;
    return;
}

void sub_140025f40(void *a1, struct s_140025f40_1 *a2, struct s_140025f40_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v21, v22, v23, v24, v25;
    float v3, v12, v13, v19, v20;
    uint32_t v14;
    uint8_t local_118[32];
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x10_32;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x3f80000000000000);
    local_a8 = *(uint128_t *)a3;
    v3 = as_f32((uint32_t)sub_144df46c0(&local_88, &local_98, a2, ((struct s_140026270_2 *)(&local_a8)), 0)) + 0.5f;
    v4 = local_88;
    v5 = v_fsub32x4(local_98, v4);
    v6 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v7 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
    *(uint128_t *)a1 = v7;
    local_e8 = v_shuffle32x4(v7, v7, 0, -1, 2, 4);
    local_d8 = v5;
    sub_1400261f0(local_118, &local_d8, &local_e8);
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)local_118;
    v8 = *(uint128_t *)a3;
    v9 = v_fsub32x4(v7, v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = a3->f0x4_f32;
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (__builtin_expect(!!(0.0f >= v12), 0)) {
        ((struct class_146681380 *)((struct class_146681380 *)local_f8))->ctor();
        v14 = a2->f0x8_32;
        local_b8 = v_fadd32x4(v8, v2);
        *(uint32_u *)&local_f8[8] = v14;
        sub_140026270(local_118, ((struct s_1400044d0_16 *)(local_f8)), ((struct s_140026270_2 *)(&local_b8)));
        v15 = v_fsub32x4(*(uint128_t *)local_118, v2);
        *(uint128_t *)local_118 = v15;
        v16 = v_fsub32x4(v15, v8);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        *(uint128_t *)&local_118[16] = *(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v13 > v19), 0)) {
            *(v256_u *)a1 = *(v256_u *)local_118;
            v20 = a3->f0x4_f32;
            v13 = v19;
        } else {
            v20 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        }
    } else {
        v20 = v12;
    }
    if (v20 >= 0.0f) {
        ((struct class_146681380 *)((struct class_146681380 *)local_f8))->ctor();
        *(uint32_u *)&local_f8[8] = a2->f0xc_32;
        v21 = *(uint128_t *)a3;
        local_c8 = v_fsub32x4(v21, v2);
        sub_140026270(local_118, ((struct s_1400044d0_16 *)(local_f8)), ((struct s_140026270_2 *)(&local_c8)));
        v22 = v_fadd32x4(v2, *(uint128_u *)local_118);
        *(uint128_t *)local_118 = v22;
        v23 = v_fsub32x4(v22, v21);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (__builtin_expect(!!(v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))), 0)) {
            *(v256_u *)a1 = *(v256_u *)local_118;
        }
    }
    return;
}

struct class_146681380 *class_146681380::ctor()
{
    this->vt = ((struct class_146681380_vtbl *)((void *)&g_146681380));
    this->f0x8_32 = 0x3f800000;
    return this;
}

void sub_1400261f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v3));
    v6 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v4));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    return;
}

void sub_140026270(void *a1, struct s_140026270_1 *a2, struct s_140026270_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6;
    float v3;

    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    v1 = insert128((uint128_t)a3->f0x0_32, ((uint64_t)a3->f0x0_32 << 32) | a3->f0x8_32, 64, 64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = a2->f0x8_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v3 * v3 >= as_f32((uint32_t)v5))), 1)) {
        v6 = rsqrtps(v5);
        v1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_1400262f0(struct s_1400262f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v25, *v29, *v30, *v31, *v32;
    int32_t v2, v22, v23, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v20, v21, v24, v28;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1168;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 1168;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 1168 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + v15 * 72;
            v19 = *(uint64_u *)v18;
            v20 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = a1->f0x0_32 - 1;
            v24 = (v22 >> 7) & v23;
            for (;;) {
                v25 = ((char *)(v17)) + v24 * 1168;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v23;
            }
            v28 = ctz32(v27);
            v29 = ((char *)(v18)) + 8;
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            v30 = ((char *)(v25)) + v28 * 72;
            v31 = ((char *)(v30)) + 24;
            *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)v18;
            *(uint128_u *)v31 = 0;
            sub_144375750(((struct s_140003fc0_0 *)(v31)), ((struct s_140003fc0_0 *)(v29)));
            *(uint32_u *)(((char *)(v30)) + 48) = *(uint32_u *)(((char *)(v18)) + 32);
            v32 = ((char *)(v18)) + 40;
            *(uint64_u *)(((char *)(v30)) + 40) = *(uint64_u *)(((char *)(v18)) + 24);
            sub_1447b3f90(((struct s_1400548c0_2 *)(((char *)(v30)) + 56)), ((struct s_1413367a0_2 *)(v32)));
            *(uint8_t *)v16 = 128;
            sub_144f84200(((struct s_1400262f0_0 *)(v32)));
            sub_1455940b0(((struct s_140003fc0_0 *)(v29)));
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 1168;
        if ((uint64_t)v13 == v12) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_140026540(struct s_140026540_0 *a1, struct s_140026540_1 *a2, struct s_140026540_2 *a3, struct s_140026540_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140026540_32 *v3;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a5;
    sub_1400272d0(((struct s_1400272d0_0 *)(local_88)), a1->f0xbe0_32, v1, a3->f0x290_64, a2->f0x18_64, a6);
    sub_140026e30(local_9c, a1->f0xbe0_32, v1);
    sub_144e07bb0(a3->f0x4_32, ((void *)(a3->f0x8_64)));
    if (a1->f0xbe6_16 == 0) {
        return;
    }
    v2 = a1->f0xbe4_16;
    do {
        v3 = ((struct class_14669ff50 *)(*(ptr_u *)(a4->f0x8_64 + (v2 << 3))));
        sub_1400266b0(((void *)(v3->f0x8_64)));
        sub_1400266a0(((void *)(v3->f0x8_64)));
        sub_14505fbc0(((struct class_1465e60e0 *)(v3->f0x38_64)), 1);
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 572)) == 0 || 0.999f > v3->f0x10_f32) {
            sub_144df3790(v3);
            local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144df9120(v3, &local_98);
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0xbe6_16 + (uint64_t)a1->f0xbe4_16);
    return;
}

void sub_1400266a0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 10)(a1); return;
}

void sub_1400266b0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 9)(a1); return;
}

uint64_t class_1465eab90::vf9(struct s_140026970_2 *a2)
{
    return sub_140026970(((void *)(this->f0x20_64)), ((void *)(this->f0x18_64)), a2);
}

uint64_t class_1465eac40::vf9(struct s_140026970_2 *a2)
{
    return sub_1400270a0(((void *)(this->f0x20_64)), ((void *)(this->f0x18_64)), a2);
}

uint64_t class_1465eab90::vf10(uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 15)(v1);
    v2 = (void *)this->f0x18_64;
    v3 = VCALL(v2, 22)(v2, a2);
    this->f0x2c_8 = v3;
    return v3;
}

uint64_t class_1465e68c0::vf22()
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140027320)(this->f0x30_64, this->f0x38_32, __noarg);
}

uint64_t class_1465eac40::vf10(uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 12)(v1);
    v2 = (void *)this->f0x18_64;
    v3 = VCALL(v2, 15)(v2, a2);
    this->f0x28_8 = v3;
    return v3;
}

uint64_t class_1465e7510::vf12()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x18_64;
    v2 = VCALL(v1, 15)(v1);
    this->f0x20_8 = (this->f0x20_8 & 0xfe) | (uint8_t)v2;
    return v2;
}

int32_t class_1465e7310::vf15(uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint8_t v3, v6;
    uint32_t v7, v8;

    v1 = (void *)this->f0x18_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = (uint8_t)v2 << 1;
    this->f0x28_8 = (this->f0x28_8 & 0xfd) | v3;
    v4 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = VCALL(v4, 22)(v4, a2);
        v6 = this->f0x28_8;
        v7 = (uint8_t)v5 == 0 ? (uint32_t)(v6 & 2) : 2;
        this->f0x28_8 = (v6 & 0xfd) | (uint8_t)v7;
        v8 = v7;
    } else {
        v8 = (v2 & 0xffffffffffffff00) | v3;
    }
    return v8;
}

uint64_t class_1465e67d0::vf22()
{
    uint64_t rdx;
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    v2 = ((uint64_t)(sub_144e46d50(((char *)((void *)this)) + 48)));
    return VCALL(v1, 6)(v1, rdx, v2);
}

int8_t sub_140026830(struct s_140026830_0 *a1, void *a2, void *a3)
{
    struct s_140026830_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (*(uint32_u *)a3 != -3) {
        *(uint32_u *)a3 = 0xffffffff;
        if (*(uint32_u *)a2 != -1) {
            v1 = (struct s_140026830_32 *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
            v2 = *(uint32_u *)a2;
            v3 = ((uint64_t)(sub_140026e80(v1->f0x10_32, ((void *)(v1->f0x18_64)), v2, a1->f0x60_32)));
            if (v3 != 0) {
                *(uint32_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_140026890(struct s_140026890_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(64);
        if (v1 != NULL) {
            *(v256_u *)(((char *)(v1)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)(v1)) + 48) = 0xbf800000bf800000;
            *(uint64_u *)(((char *)(v1)) + 56) = 0xbf800000bf800000;
        }
        a1->f0x50_64 = (uint64_t)v1;
    }
    return v1;
}

int8_t class_1465ea650::vf6(uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    uint8_t v6, v7;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = (void *)this->f0x38_64;
    v4 = VCALL(v3, 15)(v3, a2);
    v5 = (void *)this->f0x40_64;
    v6 = (uint8_t)v4 | (uint8_t)v2;
    v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, a2, a3)   | v6;
    return v7;
}

uint64_t class_1465e6120::vf15()
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 6)(v1, rdx, ((char *)((void *)this)) + 64);
}

uint64_t sub_140026960(struct s_140026960_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 15)(v1);
}

uint64_t sub_140026970(void *a1, void *a2, struct s_140026970_2 *a3)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x1d_8);
    sub_1400269d0(a3, 0);
    VCALL(a1, 14)(a1, a3);
    sub_1400269d0(a3, (uint8_t)v1);
    return VCALL(a2, 21)(a2, a3);
}

void sub_1400269d0(struct s_1400269d0_0 *a1, uint8_t a2)
{
    a1->f0x1d_8 = a2;
    return;
}

void class_1465e68c0::vf21()
{
    ((void (*)(FD_ANYARGS))sub_1400273d0)(this->f0x30_64, this->f0x38_32, __noarg); return;
}

uint64_t class_1465e7310::vf14(uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)this->f0x18_64;
    v2 = VCALL(v1, 21)(v1);
    v3 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return VCALL(v3, 21)(v3, a2);
    }
    return v2;
}

uint64_t class_1465e67d0::vf21()
{
    uint64_t rdx;
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    v2 = ((uint64_t)(sub_144e46d50(((char *)((void *)this)) + 48)));
    return VCALL(v1, 5)(v1, rdx, v2);
}

uint64_t sub_140026a70(struct s_140026a70_0 *a1, struct s_140026a70_1 *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_140026a70_32 *v2;
    struct s_1400277e0_0 *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = sub_140026bd0(a2, ((struct s_140026b10_1 *)(*(uint64_u *)a1->f0x20_64)));
    v2 = (struct s_140026a70_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = (struct s_1400277e0_0 *)sub_140026890(((struct s_140026890_0 *)(v2)));
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144389910;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v4 = sub_1400277e0(v3, a2->f0x18_32, a1->f0x60_32, ((struct s_140007b80_0 *)(local_38)));
    } else {
        v4 = sub_140026b10(((struct s_140026b10_0 *)(a2)), ((struct s_140026b10_1 *)(v2->f0x0_64)));
        if ((uint8_t)v4 != 0) {
            *(uint32_u *)a3 = 0xfffffffd;
        }
    }
    return v4;
}

int32_t sub_140026b10(struct s_140026b10_0 *a1, struct s_140026b10_1 *a2)
{
    void *v1;
    struct s_140026b70_2 *v2;
    uint64_t v3;
    uint64_t local_30;

    v1 = *(ptr_u *)(a2->f0x8_64 + 24);
    VCALL(v1, 21)(v1, &local_30);
    v2 = (struct s_140026b70_2 *)local_30;
    if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1d_8) != 0), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140026b70(((void *)(a1->f0x10_64)), v1, v2);
    }
    return v3;
}

int8_t sub_140026b70(void *a1, void *a2, struct s_140026b70_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = VCALL(a1, 3)(a1);
    v2 = VCALL(a2, 3)(a2);
    if (v2 != 0) {
        v3 = VCALL(a2, 3)(a2);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if (v3 == v1) {
            return v2;
        }
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(a3->f0x8_64 == v1);
    }
    return 0;
}

int32_t sub_140026bd0(struct s_140026bd0_0 *a1, struct s_140026bd0_1 *a2)
{
    void *v1, *v5;
    struct s_140026b70_2 *v2;
    uint64_t v3, v6;
    struct s_140026bd0_33 *v4;
    uint64_t local_30;

    v1 = *(ptr_u *)(a2->f0x8_64 + 24);
    VCALL(v1, 21)(v1, &local_30);
    v2 = (struct s_140026b70_2 *)local_30;
    if (__builtin_expect(!!(a1->f0x1c_8 != 1), 1)) {
        if (a1->f0x18_32 == -2 || a1->f0x1d_8 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140026b70(((void *)(a1->f0x10_64)), v1, v2) != 0), 1)) {
                a1 = NULL;
                return (uint64_t)a1;
            }
        }
        v3 = VCALL(v1, 2)(v1);
        v4 = (struct s_140026bd0_33 *)a1->f0x0_64;
        v5 = (void *)sub_140026d30(v4->f0x10_32, ((void *)(v4->f0x18_64)), (uint32_t)v3);
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_14526cbc0(v5)));
            a1 = (struct s_140026bd0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v6 != 0) {
                return (uint64_t)a1;
            }
            if ((uint8_t)sub_140026c90(v5) != 0) {
                return (uint64_t)a1;
            }
        }
        a1 = (struct s_140026bd0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL));
        return (uint64_t)a1;
    }
    if (a1->f0x1d_8 == 1) {
        a1 = (struct s_140026bd0_0 *)(uint64_t)(uint32_t)sub_140026b70(((void *)(a1->f0x10_64)), v1, v2);
        return (uint64_t)a1;
    }
    a1 = NULL;
    return (uint64_t)a1;
}

uint64_t sub_140026c90(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a1, 1)(a1);
    v2 = (uint32_t)1416 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((uint32_t)v1 < 11));
}

uint64_t class_1465ea650::vf5(uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 21)(v1);
    v2 = (void *)this->f0x38_64;
    VCALL(v2, 14)(v2, a2);
    v3 = (void *)this->f0x40_64;
    return VCALL(v3, 5)(v3, a2, a3);
}

uint64_t class_1465e6120::vf14()
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 5)(v1, rdx, ((char *)((void *)this)) + 64);
}

void *sub_140026d30(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9, v11, v12, v14;
    uint64_t v4;
    void *v5, *v8, *v13;
    uint8_t v7, v10;

    if (a3 == 0) {
        return NULL;
    }
    if ((uint32_t)a1 == 0) {
        return NULL;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v1 = a1 - 1;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = ((char *)(a2)) + v4 * 48;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        v8 = ((char *)(a2)) + 48;
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + (uint64_t)v8 - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v1;
            v5 = ((char *)(a2)) + v4 * 48;
            v9 = *(uint32_u *)v5;
            v10 = v9 != 0;
            v7 = v10;
            if ((v10 & (v9 != a3)) == 0) break;
        }
    }
    if (v7 == 0) {
        return NULL;
    }
    v11 = (uint32_t)(((uint64_t)v5 - (uint64_t)a2) >> 4) * 0xaaaaaaab;
    if (v11 == (uint32_t)a1) {
        return NULL;
    }
    v12 = v11;
    for (;;) {
        v13 = ((char *)(a2)) + (uint64_t)v12 * 48;
        if (*(uint32_u *)v13 != 0) break;
        v14 = v12 + 1;
        if ((uint32_t)a1 == v14) {
            return NULL;
        }
        v12 = v14;
    }
    if (v12 != (uint32_t)a1) {
        return *(ptr_u *)(((char *)(v13)) + 8);
    }
    return NULL;
}

void *sub_140026e30(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = (uint32_t)sub_140027310(a2, a3);
    return a1;
}

uint64_t class_1465e7580::vf12(uint64_t a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_1465e7510 *)((struct class_1465e7510 *)this))->vf12();
    v1 = (void *)this->f0x28_64;
    v2 = VCALL(v1, 6)(v1, a2, ((char *)((void *)this)) + 48);
    this->f0x20_8 = this->f0x20_8 | (uint8_t)v2;
    return v2;
}

void *sub_140026e80(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v13, v15, v16, v17, v18, v19, v24, v25, v27, v28, v31, v33,
        v34, v36, v37, v38, v39;
    uint128_t v5, v9, v26, v30;
    void *v8, *v11, *v14, *v29, *v32, *v35;
    uint64_t v20, v21, v22, v23;

    v1 = (uint32_t)a1 == 0;
    if (v1) {
        v2 = (uint32_t)a1 << 4;
        v3 = v2;
    } else {
        v4 = a1 - 1;
        v5 = (uint8_t)a4 & 0x7f;
        v6 = a4 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(a2)) + (uint64_t)v7 * 1296;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    v14 = ((char *)(v11)) + v13 * 80;
                    if (*(uint32_u *)v14 != a3 || *(uint32_u *)(((char *)(v14)) + 4) != a4) goto continue_140026ee6;
                    v15 = v13 | (v7 << 4);
                    if (v15 == -1) {
                        v2 = (uint32_t)a1 << 4;
                        v3 = v2;
                        goto L_b14;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        v2 = v15;
                        goto L_b14;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 1296 + (v3 & 0xf)))) {
                            v2 = v16;
                            goto L_b14;
                        }
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            v3 = v2;
                            goto L_b14;
                        }
                        v3 = v17;
                    }
                continue_140026ee6:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = (uint32_t)a1 << 4;
        v3 = v2;
    }
L_b14:
    v19 = v3 & 0xf;
    v20 = v3 >> 4;
    v21 = v20 * 1296 + v19 * 80;
    if (__builtin_expect(!!(v21 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1296), 0)) {
        v22 = v19;
        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
    }
    v23 = v21 + 16;
    if (v1) {
        v24 = v2 & 0xf;
        v20 = v2 >> 4;
        if (v20 * 1296 + v24 * 80 + 16 != v23) {
            v22 = v24;
            return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
        }
        return NULL;
    }
    v25 = (uint32_t)a1 - 1;
    v26 = (uint8_t)a4 & 0x7f;
    v27 = a4 >> 7;
    for (;;) {
        v28 = v27 & v25;
        v29 = ((char *)(a2)) + (uint64_t)v28 * 1296;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v31 != 0), 0)) {
            v32 = ((char *)(v29)) + 16;
            v33 = (uint16_t)v31;
            do {
                v34 = ctz32(v33);
                v35 = ((char *)(v32)) + v34 * 80;
                if (*(uint32_u *)v35 != -2 || *(uint32_u *)(((char *)(v35)) + 4) != a4) goto continue_140026fc2;
                v36 = v34 | (v28 << 4);
                if (v36 == -1) {
                    v24 = v2 & 0xf;
                    v20 = v2 >> 4;
                    if (v20 * 1296 + v24 * 80 + 16 != v23) {
                        v22 = v24;
                        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                    }
                    return NULL;
                }
                if (v36 == v2) {
                    v24 = v2 & 0xf;
                    v20 = v2 >> 4;
                    if (v20 * 1296 + v24 * 80 + 16 != v23) {
                        v22 = v24;
                        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                    }
                    return NULL;
                }
                v37 = v36;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v37 >> 4) * 1296 + (v37 & 0xf)))) {
                        v2 = v37;
                        v24 = v2 & 0xf;
                        v20 = v2 >> 4;
                        if (v20 * 1296 + v24 * 80 + 16 != v23) {
                            v22 = v24;
                            return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                        }
                        return NULL;
                    }
                    v38 = v37 + 1;
                    v37 = v38;
                } while (v2 != v37);
                v24 = v2 & 0xf;
                v20 = v2 >> 4;
                if (v20 * 1296 + v24 * 80 + 16 != v23) {
                    v22 = v24;
                    return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                }
                return NULL;
            continue_140026fc2:
                v39 = (v33 - 1) & v33;
                v33 = v39;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    v24 = v2 & 0xf;
    v20 = v2 >> 4;
    if (v20 * 1296 + v24 * 80 + 16 == v23) {
        return NULL;
    }
    v22 = v24;
    return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
}

uint64_t sub_1400270a0(void *a1, void *a2, struct s_1400270a0_2 *a3)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x1d_8);
    sub_1400269d0(a3, 0);
    VCALL(a1, 11)(a1, a3);
    sub_1400269d0(a3, (uint8_t)v1);
    return VCALL(a2, 14)(a2, a3);
}

uint64_t class_1465e7510::vf11()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    return VCALL(v1, 14)(v1);
}

uint64_t class_1465e61e0::vf14()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    return VCALL(v1, 14)(v1);
}

uint64_t class_1465e73a0::vf14(uint64_t a2)
{
    void *v1;

    ((struct class_1465e7310 *)((struct class_1465e7310 *)this))->vf14(a2);
    v1 = (void *)this->f0x30_64;
    return VCALL(v1, 5)(v1, a2, ((char *)((void *)this)) + 64);
}

int32_t class_1465e73a0::vf15(uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    ((struct class_1465e7310 *)((struct class_1465e7310 *)this))->vf15(a2);
    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 6)(v1, a2, ((char *)((void *)this)) + 64);
    v3 = this->f0x28_8;
    v4 = (uint8_t)v2 == 0 ? (uint32_t)(v3 & 2) : 2;
    this->f0x28_8 = (v3 & 0xfd) | (uint8_t)v4;
    return v4;
}

int8_t class_1465ea210::vf6(void *a2, void *a3)
{
    struct s_1400271a0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint32_u *)a3 != -3), 0)) {
        *(uint32_u *)a3 = 0xffffffff;
        if (*(uint32_u *)a2 != -1) {
            v1 = (struct s_1400271a0_32 *)sub_140026890(((struct s_140026890_0 *)(this->f0x20_64)));
            v2 = *(uint32_u *)a2;
            v3 = ((uint64_t)(sub_1400275d0(v1->f0x0_32, ((void *)(v1->f0x8_64)), v2, this->f0x50_32)));
            if (v3 != 0) {
                *(uint32_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_1465e7580::vf11(uint64_t a2)
{
    void *v1;

    ((struct class_1465e7510 *)((struct class_1465e7510 *)this))->vf11();
    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 5)(v1, a2, ((char *)((void *)this)) + 48);
}

uint64_t class_1465ea210::vf5(struct s_140026a70_1 *a2, void *a3)
{
    struct s_140027230_32 *v1;
    struct s_141d4b8d0_0 *v2;
    uint64_t v3;
    uint8_t local_78[16];
    uint8_t local_68[64];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_140027230_32 *)this->f0x20_64;
    v2 = (struct s_141d4b8d0_0 *)sub_140026890(((struct s_140026890_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_140026bd0(a2, ((struct s_140026b10_1 *)(v1->f0x0_64))) != 0), 0)) {
        this->sub_144e479b0(((struct s_140004ce0_1 *)(local_78)));
        sub_144e46ba0(((struct s_140026890_0 *)(this->f0x20_64)), local_68);
        v3 = sub_140027d80(v2, a2->f0x18_32, ((uint64_t)(local_68)), ((struct s_140004ce0_1 *)(local_78)));
    } else {
        v3 = sub_140026b10(((struct s_140026b10_0 *)(a2)), ((struct s_140026b10_1 *)(*(uint64_u *)this->f0x20_64)));
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a3 = 0xfffffffd;
        }
    }
    return v3;
}

struct s_1400272d0_0 *sub_1400272d0(struct s_1400272d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a4;
    a1->f0x10_64 = v1;
    a1->f0x1c_8 = v2 ^ 1;
    a1->f0x1d_8 = 1;
    a1->f0x18_32 = (uint32_t)sub_140027310(a2, a3);
    return a1;
}

int32_t sub_140027310(uint64_t a1, uint32_t a2)
{
    return (uint32_t)(((uint32_t)a1 << 5) + (a1 << 1)) + a2;
}

uint64_t sub_140027320(void *a1, uint32_t a2)
{
    if (a2 > 24) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_1400273b0(a1);
    case 1:
        return sub_1400273b0(a1);
    case 2:
        return sub_1400273b0(a1);
    case 3:
        return sub_1400273b0(a1);
    case 4:
        return sub_1400273b0(a1);
    case 5:
        return sub_1400273b0(a1);
    case 6:
        return sub_1400273b0(a1);
    case 7:
        return sub_1400273b0(a1);
    case 8:
        return sub_1400273b0(a1);
    case 9: case 10: case 11:
        return sub_1400273b0(a1);
    case 12: case 13: case 14: case 15: case 16: case 17:
        return sub_1400273b0(a1);
    case 18: case 19: case 20: case 21: case 22: case 23:
        return sub_1400273b0(a1);
    case 24:
        return sub_1400273b0(a1);
    default:
        __unreachable();
    }
}

uint64_t sub_1400273b0(void *a1)
{
    return sub_1400273c0(a1);
}

uint64_t sub_1400273c0(void *a1)
{
    return VCALL(a1, 22)(a1);
}

void sub_1400273d0(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 4), 1)) {
        sub_140027460(a1); return;
    }
    if (a2 > 24) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_140027460(a1); return;
    case 1:
        sub_140027460(a1); return;
    case 2:
        sub_140027460(a1); return;
    case 3:
        sub_140027460(a1); return;
    case 4:
        break;
    case 5:
        sub_140027460(a1); return;
    case 6:
        sub_140027460(a1); return;
    case 7:
        sub_140027460(a1); return;
    case 8:
        sub_140027460(a1); return;
    case 9: case 10: case 11:
        sub_140027460(a1); return;
    case 12: case 13: case 14: case 15: case 16: case 17:
        sub_140027460(a1); return;
    case 18: case 19: case 20: case 21: case 22: case 23:
        sub_140027460(a1); return;
    case 24:
        sub_140027460(a1); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_140027460(void *a1)
{
    return sub_140027470(a1);
}

uint64_t sub_140027470(void *a1)
{
    return VCALL(a1, 21)(a1);
}

uint64_t class_1465e69a0::vf22(uint64_t a2)
{
    void *v1, *v5;
    uint64_t v2;
    uint8_t v3;
    struct s_140027480_32 *v4;

    v1 = (void *)this->f0x20_64;
    v2 = VCALL(v1, 22)(v1);
    if ((this->f0x50_8 & 2) == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140027480_32 *)(*(ptr_u *)&g_14ab7ef10));
        v3 = v4->f0x266_8;
    }
    if (v3 == 0) {
        v5 = (void *)this->f0x28_64;
        if (__builtin_expect(!!((uint64_t)v5 != this->f0x20_64), 0)) {
            v2 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, a2));
        }
    }
    return v2;
}

int8_t sub_1400274e0(struct s_1400274e0_0 *a1, void *a2, void *a3)
{
    struct s_1400274e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[12];
    uint8_t local_38[12];

    if (*(uint32_u *)a3 == -3) {
        return 0;
    }
    *(uint32_u *)a3 = 0xffffffff;
    if (*(uint32_u *)a2 == -1) {
        return 0;
    }
    VCALL(a1, 39)(a1, local_38);
    sub_14505ef20(((struct s_14001cf40_32 *)(local_38)), ((struct s_14001cf40_32 *)(local_48)));
    v1 = (struct s_1400274e0_32 *)sub_140026890(((struct s_140026890_0 *)(a1->f0x20_64)));
    sub_1401a1510(((void *)(*(uint64_u *)local_38)), *(uint32_u *)&local_38[8], ((uint64_t)(&local_50)));
    if (sub_1400275d0(v1->f0x0_32, ((void *)(v1->f0x8_64)), *(uint32_u *)a2, local_50) != 0) {
        sub_1401a1510(((void *)(*(uint64_u *)local_48)), *(uint32_u *)&local_48[8], ((uint64_t)(&local_54)));
        v2 = *(uint32_u *)a2;
        if (sub_1400275d0(v1->f0x0_32, ((void *)(v1->f0x8_64)), v2, local_54) != 0) {
            v3 = a1->f0x30_32;
            v4 = sub_14003a5f0(a1->f0x28_32);
            v5 = sub_14003a640(v1, local_4c, (uint8_t)v4, v3);
            if ((uint8_t)v5 != 0) {
                *(uint32_u *)a3 = v2;
                return 1;
            }
        }
    }
    return 0;
}

void *sub_1400275d0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v3, v4, v6, v7, v10, v12, v13, v15, v16, v17, v18, v19, v24, v25, v27, v28, v31, v33,
        v34, v36, v37, v38, v39;
    uint128_t v5, v9, v26, v30;
    void *v8, *v11, *v14, *v29, *v32, *v35;
    uint64_t v20, v21, v22, v23;

    v1 = (uint32_t)a1 == 0;
    if (v1) {
        v2 = (uint32_t)a1 << 4;
        v3 = v2;
    } else {
        v4 = a1 - 1;
        v5 = (uint8_t)a4 & 0x7f;
        v6 = a4 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(a2)) + (uint64_t)v7 * 1296;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    v14 = ((char *)(v11)) + v13 * 80;
                    if (*(uint32_u *)v14 != a3 || *(uint32_u *)(((char *)(v14)) + 4) != a4) goto continue_140027636;
                    v15 = v13 | (v7 << 4);
                    if (v15 == -1) {
                        v2 = (uint32_t)a1 << 4;
                        v3 = v2;
                        goto L_b17;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        v2 = v15;
                        goto L_b17;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 1296 + (v3 & 0xf)))) {
                            v2 = v16;
                            goto L_b17;
                        }
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v2 = v16;
                            v3 = v2;
                            goto L_b17;
                        }
                        v3 = v17;
                    }
                continue_140027636:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = (uint32_t)a1 << 4;
        v3 = v2;
    }
L_b17:
    v20 = v3 >> 4;
    v19 = v3 & 0xf;
    v21 = v20 * 1296 + v19 * 80;
    if (__builtin_expect(!!(v21 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1296), 0)) {
        v22 = v19;
        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
    }
    v23 = v21 + 16;
    if (v1) {
        v24 = v2 & 0xf;
        v20 = v2 >> 4;
        if (v20 * 1296 + v24 * 80 + 16 != v23) {
            v22 = v24;
            return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
        }
        return NULL;
    }
    v25 = (uint32_t)a1 - 1;
    v26 = (uint8_t)a4 & 0x7f;
    v27 = a4 >> 7;
    for (;;) {
        v28 = v27 & v25;
        v29 = ((char *)(a2)) + (uint64_t)v28 * 1296;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = ((char *)(v29)) + 16;
            v33 = (uint16_t)v31;
            do {
                v34 = ctz32(v33);
                v35 = ((char *)(v32)) + v34 * 80;
                if (*(uint32_u *)v35 != -2 || *(uint32_u *)(((char *)(v35)) + 4) != a4) goto continue_140027738;
                v36 = v34 | (v28 << 4);
                if (v36 == -1) {
                    v24 = v2 & 0xf;
                    v20 = v2 >> 4;
                    if (v20 * 1296 + v24 * 80 + 16 != v23) {
                        v22 = v24;
                        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                    }
                    return NULL;
                }
                if (v36 == v2) {
                    v24 = v2 & 0xf;
                    v20 = v2 >> 4;
                    if (v20 * 1296 + v24 * 80 + 16 != v23) {
                        v22 = v24;
                        return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                    }
                    return NULL;
                }
                v37 = v36;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v37 >> 4) * 1296 + (v37 & 0xf)))) {
                        v2 = v37;
                        v24 = v2 & 0xf;
                        v20 = v2 >> 4;
                        if (v20 * 1296 + v24 * 80 + 16 != v23) {
                            v22 = v24;
                            return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                        }
                        return NULL;
                    }
                    v38 = v37 + 1;
                    v37 = v38;
                } while (v2 != v37);
                v24 = v2 & 0xf;
                v20 = v2 >> 4;
                if (v20 * 1296 + v24 * 80 + 16 != v23) {
                    v22 = v24;
                    return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
                }
                return NULL;
            continue_140027738:
                v39 = (v33 - 1) & v33;
                v33 = v39;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    v24 = v2 & 0xf;
    v20 = v2 >> 4;
    if (v20 * 1296 + v24 * 80 + 16 == v23) {
        return NULL;
    }
    v22 = v24;
    return ((char *)(a2)) + v20 * 1296 + ((uint32_t)(v22 * 5) << 4) + 32;
}

uint64_t sub_1400277e0(struct s_1400277e0_0 *a1, uint64_t a2, uint32_t a3, struct s_1400277e0_3 *a4)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v37, v53, v55, v59, v60;
    uint8_t v2;
    void *v4, *v10, *v13, *v16, *v28, *v34, *v48, *v49, *v51, *v52, *v54, *v57, *v63;
    uint128_t v11, v58;
    uint64_t v20, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v56;
    v256_t v61, v62;

    v1 = a3 >> 7;
    v2 = (uint8_t)a3 & 0x7f;
    for (;;) {
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 1296;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        v16 = ((char *)(v13)) + v15 * 80;
                        if (*(uint32_u *)v16 != (uint32_t)a2 || *(uint32_u *)(((char *)(v16)) + 4) != a3) goto continue_14002788b;
                        v17 = v9 << 4;
                        v18 = v3 << 4;
                        v19 = v15 | v17;
                        if (__builtin_expect(!!(v19 == v18), 0)) {
                            v20 = v17;
                        } else {
                            v21 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf)))) {
                                    v20 = 0;
                                    break;
                                }
                                v22 = v21 + 1;
                                if (v18 == v22) {
                                    v20 = 0;
                                    break;
                                }
                                v21 = v22;
                            }
                        }
                        return v20;
                    continue_14002788b:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = a1->f0x14_32;
            if (__builtin_expect(!!(v25 != v3 * 1392 / 100), 1)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v10)) + v26) = v2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v27 = (v9 << 4) | v26;
                v28 = (void *)a1->f0x18_64;
                v29 = a1->f0x10_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 1296 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = ((uint64_t)a3 << 32) | (uint32_t)a2;
                v33 = (v30 & 0xf) * 80 + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 1296);
                v34 = (void *)(v33 + 32);
                *(uint64_u *)(v33 + 16) = v32;
                *(uint64_u *)v34 = 0x3f800000;
                *(uint64_u *)(((char *)(v34)) + 8) = 0;
                *(uint64_u *)(v33 + 48) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)(v33 + 48))) + 8) = 0;
                *(uint64_u *)(v33 + 64) = 0;
                *(uint64_u *)(((char *)((void *)(v33 + 64))) + 8) = 0x3f800000;
                *(uint128_t *)(v33 + 80) = 0;
                v35 = a4->f0x0_64;
                v36 = a4->f0x8_64;
                if (v35 == 0) {
                    return ((fn_t)v36)(v34, v34, v32, a4);
                }
                return ((fn_t)v36)(v35, v34, v32, a4);
            }
            v5 = v25;
            v6 = v3;
        }
        v37 = v5 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = (v43 >> 4) * 1296;
        v45 = sub_144d9c140(16, v44);
        a1->f0x18_64 = v45;
        a1->f0x10_32 = (uint32_t)(v43 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v45 + v46) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v45 + v46))) + 8) = 0x8080808080808080;
            v46 = v46 + 1296;
        } while (v44 != v46);
        a2 = (uint32_t)a2;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v47 = (uint64_t)v6 * 1296 + (uint64_t)v4;
            v48 = v4;
            for (;;) {
                v49 = ((char *)(v48)) + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b23;
                    v52 = ((char *)(v49)) + v50 * 80;
                    v53 = *(uint32_u *)(((char *)(v52)) + 4);
                    v54 = (void *)a1->f0x18_64;
                    v55 = a1->f0x10_32 - 1;
                    v56 = (v53 >> 7) & v55;
                    for (;;) {
                        v57 = ((char *)(v54)) + v56 * 1296;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v53 & 0x7f;
                    v61 = *(v256_u *)v52;
                    v62 = *(v256_u *)(((char *)(v52)) + 32);
                    v63 = ((char *)(v57)) + v60 * 80;
                    *(v256_u *)(((char *)(v63)) + 64) = *(v256_u *)(((char *)(v52)) + 48);
                    *(v256_u *)(((char *)(v63)) + 48) = v62;
                    *(v256_u *)(((char *)(v63)) + 16) = v61;
                    *(uint8_t *)v51 = 128;
                continue_b23:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 1296;
                if ((uint64_t)v48 == v47) break;
            }
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
}

uint64_t class_1465e69a0::vf21(uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_140027bd0_32 *v3;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 21)(v1);
    if (__builtin_expect(!!((this->f0x50_8 & 2) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_140027480_32 *)(*(ptr_u *)&g_14ab7ef10));
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0x266_8;
    }
    if ((uint8_t)v2 == 0) {
        v4 = (void *)this->f0x28_64;
        if (__builtin_expect(!!((uint64_t)v4 != this->f0x20_64), 0)) {
            return VCALL(v4, 21)(v4, a2);
        }
    }
    return v2;
}

uint64_t class_1465e75f0::vf21()
{
    return ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->vf21();
}

uint64_t sub_140027c40(struct s_140027c40_0 *a1, struct s_140027c40_1 *a2, void *a3)
{
    struct s_140027c40_32 *v1;
    struct s_141d4b8d0_0 *v2;
    uint64_t v3, v7;
    uint128_t v4;
    uint32_t v5, v6;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_140027c40_32 *)a1->f0x20_64;
    v2 = (struct s_141d4b8d0_0 *)sub_140026890(((struct s_140026890_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_140026bd0(a2, ((struct s_140026b10_1 *)(v1->f0x0_64))) == 0), 0)) {
        v3 = sub_140026b10(((struct s_140026b10_0 *)(a2)), ((struct s_140026b10_1 *)(*(uint64_u *)a1->f0x20_64)));
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a3 = 0xfffffffd;
        }
    } else {
        VCALL(a1, 39)(a1, local_98);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_98)), ((struct s_14001cf40_32 *)(local_a8)));
        VCALL(a1, 40)(a1,   &v4);
        v5 = a2->f0x18_32;
        v6 = a1->f0x30_32;
        v7 = sub_14003a5f0(a1->f0x28_32);
        sub_140027d60(v2, (uint8_t)v7, v6, v4);
        sub_144e46ba0(((struct s_140026890_0 *)(a1->f0x20_64)), local_88);
        sub_140027d80(v2, v5, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_98)));
        sub_144e46ba0(((struct s_140026890_0 *)(a1->f0x20_64)), local_88);
        v3 = sub_140027d80(v2, v5, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_a8)));
    }
    return v3;
}

void sub_140027d60(void *a1, uint8_t a2, uint64_t a3, float a4)
{
    *(float_u *)(((char *)(a1)) + ((int64_t)(int32_t)(a2 != 0 ? (uint32_t)a3 : (uint32_t)(a3 + 2)) << 2) + 48) = a4;
    return;
}

uint64_t sub_140027d80(struct s_141d4b8d0_0 *a1, uint32_t a2, uint64_t a3, struct s_140027d80_3 *a4)
{
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    *(uint64_u *)local_50 = a3;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_144388820;
    *(ptr_u *)&local_50[8] = a4;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1401a1510(((void *)(a4->f0x0_64)), a4->f0x8_32, ((uint64_t)(&local_54)));
    return sub_140027e80(a1, a2, local_54, ((struct s_140007b80_0 *)(local_40)));
}

struct s_14001b020_1 *class_1465e7090::vf39(struct s_14001b020_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140027e00_33 *v3;
    uint64_t v5;
    uint8_t local_40[16];

    v1 = this->f0x30_32;
    v2 = this->f0x34_8;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(sub_144e47e90(((struct class_1465e9810 *)(this))), v2, v1);
    *(ptr_u *)local_40 = (void *)&g_14669fee0;
    v3 = ((struct s_140027e00_33 *)(*(ptr_u *)(*(uint64_u *)&local_40[8] + 0x3b30)));
    v4 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_40))) << 2));
    v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v3->f0x10_64 + 128))), v4);
    a2->f0x0_64 = *(uint64_u *)&local_40[8];
    a2->f0x8_32 = v5;
    return a2;
}

uint64_t sub_140027e80(struct s_141d4b8d0_0 *a1, uint32_t a2, uint32_t a3, struct s_140027e80_3 *a4)
{
    uint64_t v1, v3, v4, v5, v8;
    uint32_t v2, v6;
    v256_t v7;
    uint8_t local_70[17];
    uint8_t local_58[64];

    *(uint32_u *)local_58 = a2;
    *(uint32_u *)&local_58[4] = a3;
    v1 = sub_141d4b8d0(a1, ((struct s_1400155c0_1 *)(local_70)), ((struct s_140005030_32 *)(local_58)));
    if (*(uint8_t *)&local_70[16] != 1) {
        return v1;
    }
    v2 = *(uint32_u *)&local_70[12];
    v3 = (v2 & 0xf) * 80 + ((uint64_t)(v2 >> 4) * 1296 + *(uint64_u *)local_70);
    *(uint64_u *)(v3 + 16) = *(uint64_u *)local_58;
    *(uint64_u *)(v3 + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)(v3 + 32))) + 8) = 0;
    *(uint64_u *)(v3 + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)(v3 + 48))) + 8) = 0;
    *(uint64_u *)(v3 + 64) = 0;
    *(uint64_u *)(((char *)((void *)(v3 + 64))) + 8) = 0x3f800000;
    *(uint128_t *)(v3 + 80) = 0;
    v4 = a4->f0x0_64;
    v5 = a4->f0x8_64;
    if (v4 == 0) {
        ((fn_t)v5)(local_58, v4);
    } else {
        ((fn_t)v5)(local_58, v4);
    }
    v6 = *(uint32_u *)&local_70[12];
    v7 = *(v256_u *)local_58;
    v1 = (v6 & 0xf) * 80;
    v8 = v1 + ((uint64_t)(v6 >> 4) * 1296 + *(uint64_u *)local_70);
    *(v256_u *)(v8 + 64) = *(v256_u *)&local_58[32];
    *(v256_u *)(v8 + 32) = v7;
    return v1;
}

void sub_140027f70(struct s_140027f70_0 *a1, uint64_t a2, struct s_140027f70_2 *a3, void *a4)
{
    uint128_t v1, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_140027f70_32 *v2;
    uint64_t v3;
    struct s_140027f70_33 *v4, *v9, *v37;
    void *v5, *v8, *v38;
    uint32_t v6, v7;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    *(uint64_u *)&local_f8[24] = a2;
    local_d8 = v1;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)local_f8 = *(uint128_t *)a3;
    v2 = (struct s_140027f70_32 *)a1->f0x88_64;
    v3 = v2->f0x160_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (struct s_140027f70_33 *)a1->f0x10_64;
        sub_14531ecd0(((void *)(v4->f0x0_64)), ((void *)(v4->f0x8_64)), local_f8, a1->f0x78_32);
        v2 = (struct s_140027f70_32 *)a1->f0x88_64;
        v5 = *(ptr_u *)(a1->f0x10_64 + 8);
        v6 = a1->f0x78_32;
    } else {
        v7 = a1->f0x78_32;
        v5 = *(ptr_u *)(a1->f0x10_64 + 8);
        sub_144e15620(&local_b8, v5, v7, local_f8, v3, 0);
        if (__builtin_expect(!!(local_b8 == 0), 0)) {
            v8 = *(ptr_u *)&local_f8[24];
            *(uint128_t *)a4 = 0;
            *(uint8_t *)v8 = 0;
            *(uint128_t *)(((char *)(v8)) + 16) = *(uint128_t *)a3;
            return;
        }
        sub_144e15620(local_c8, v5, v7, local_f8, v3, 1);
        v6 = v7;
    }
    sub_144e15620(&local_b8, v5, v6, &local_d8, v2->f0x38_64, 0);
    if (__builtin_expect(!!(local_b8 != 0), 0)) {
        *(uint64_u *)a4 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a4)) + 8) = 0x3f8000003f800000;
        v9 = (struct s_140027f70_33 *)a1->f0x10_64;
        local_88 = *(uint128_t *)local_f8;
        sub_144da0e70(v9, a1->f0x78_32, &local_88);
        v10 = local_d8;
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)a3;
        sub_144e15620(local_98, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a1->f0x78_32, local_c8, v2->f0x38_64, 1);
        v11 = *(uint128_t *)local_f8;
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v14 = v_fmuladd32x4(v13, u128(0x3f800000, 0x0), v_fmul32x4(v12, 0x3f80000000000000));
        v15 = v_fadd32x4(v14, v14);
        v16 = *(uint32_u *)&local_f8[12];
        v17 = *(uint128_t *)a3;
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
        v20 = v_fmuladd32x4(v19, u128(0x3f800000, 0x0), v_fmul32x4(v18, 0x3f80000000000000));
        v21 = v_fadd32x4(v20, v20);
        v22 = a3->f0xc_32;
        v23 = *(uint128_t *)local_c8;
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v26 = v_fmuladd32x4(v25, u128(0x3f800000, 0x0), v_fmul32x4(v24, 0x3f80000000000000));
        v27 = v_fadd32x4(v26, v26);
        v28 = *(uint32_u *)&local_c8[12];
        v29 = v_fadd32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)))), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v29, v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)))), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
        v36 = rcpps(v35);
        *(uint128_t *)a4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v_fsub32x4(v34, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = (struct s_140027f70_33 *)a1->f0x10_64;
        local_a8 = *(uint128_t *)local_f8;
        sub_144da0e70(v37, a1->f0x78_32, &local_a8);
        v10 = *(uint128_t *)a3;
    }
    v38 = *(ptr_u *)&local_f8[24];
    *(uint128_t *)(((char *)(v38)) + 16) = v10;
    *(uint8_t *)v38 = 1;
    return;
}

uint64_t class_146635500::vf22(uint128_t a2)
{
    struct s_1400282b0_32 *v1;
    void *v2;
    uint128_t v3;
    double v4;
    uint64_t v5;
    uint8_t local_48[32];

    if ((((~(uint64_t)a2 & 0x7ff0000000000000) == 0) & ((uint64_t)a2 << 12 != 0)) != 0) {
        return a2;
    }
    if (((uint64_t)a2 & 0x7fffffffffffffff) == 0x7ff0000000000000) {
        a2 = 0;
    }
    this->vt->vf54(this, 0);
    v1 = (struct s_1400282b0_32 *)this->vt->vf3(this);
    *(uint64_u *)local_48 = v1->f0x0_64;
    *(uint32_u *)&local_48[8] = v1->f0x8_32;
    *(uint128_t *)&local_48[16] = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v2 = (void *)this->f0x50_64;
    v3 = sub_14534a100(a2);
    v4 = f64_round_floor(as_f64((uint64_t)v3));
    *(uint32_u *)v2 = f64_to_i32_trunc(v4);
    *(uint32_u *)&local_48[12] = v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(insert128(v3, as_u64(v4), 0, 64)));
    v5 = sub_140623b80(((struct s_1405951c0_1 *)(local_48)));
    if ((uint8_t)v5 != 0) {
        v5 = this->vt->vf4(this, local_48);
    }
    return v5;
}

void sub_140028390(struct s_140028390_0 *a1, struct s_140028390_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint8_t v5;
    float v10;

    a1->f0x10_8 = 255;
    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        if ((uint32_t)v1 > 7) {
            return;
        }
        v2 = (uint32_t)v1;
        switch (v2) {
        case 0:
            v3 = *(uint128_t *)&a2->f0x10_32;
            v4 = v_shuffle32x4(v_fadd32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = 3;
            goto L_b2;
        case 1:
            v6 = a2->f0x8_32;
            v4 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v5 = 0;
            goto L_b2;
        case 2:
            v7 = a2->f0xc_32;
            v8 = a2->f0x8_32;
            v5 = 1;
            break;
        case 3: case 4: case 6:
            return;
        case 5:
            v7 = a2->f0xc_32;
            v8 = a2->f0x8_32;
            v5 = 9;
            break;
        case 7:
            v9 = a2->f0x14_32;
            v4 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&a2->f0x10_32, (uint128_t)a2->f0x20_32, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint128_t)a2->f0x24_32, 0, 4, 2, 3), 0, 4, 1, 5);
            v5 = 8;
            goto L_b2;
        default:
            __unreachable();
        }
        v4 = v_shuffle32x4(v8, insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v7)), 0, 32), 0, 4, -1, -1);
    } else {
        v10 = a2->f0x10_f32;
        v4 = v_shuffle32x4((uint128_t)a2->f0x8_64, (uint128_t)as_u32(v10 + v10), 0, 1, 4, -1);
        v5 = 2;
    }
L_b2:
    *(uint128_t *)a1 = v4;
    a1->f0x10_8 = v5;
    return;
}

struct s_14001b020_1 *class_1465e6f40::vf39(struct s_14001b020_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140028460_33 *v3;
    uint64_t v5;
    uint8_t local_40[16];

    v1 = this->f0x30_32;
    v2 = this->f0x34_8;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(sub_144e47e90(((struct class_1465e9810 *)(this))), v2, v1);
    *(ptr_u *)local_40 = (void *)&g_14669bc60;
    v3 = ((struct s_140028460_33 *)(*(ptr_u *)(*(uint64_u *)&local_40[8] + 0x3b30)));
    v4 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_40))) << 2));
    v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v3->f0x10_64 + 128))), v4);
    a2->f0x0_64 = *(uint64_u *)&local_40[8];
    a2->f0x8_32 = v5;
    return a2;
}

struct s_1400284e0_1 *sub_1400284e0(struct s_1400284e0_0 *a1, struct s_1400284e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2) + 92);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v2;
    return a2;
}

struct s_140028530_1 *sub_140028530(struct s_140028530_0 *a1, struct s_140028530_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2) + 108);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v2;
    return a2;
}

struct s_140028580_1 *sub_140028580(struct s_140028580_0 *a1, struct s_140028580_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2) + 100);
    a2->f0x0_64 = a1->f0x8_64;
    a2->f0x8_32 = v2;
    return a2;
}

uint64_t class_1465e6290::vf18()
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_144e46ba0_0 *v12;
    struct class_1465e96e0 *v22;
    uint64_t v23;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[20];

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 18)(v1);
    v2 = (void *)this->f0x38_64;
    VCALL(v2, 18)(v2);
    v3 = (void *)this->f0x30_64;
    VCALL(v3, 3)(v3, local_a8);
    v4 = (void *)this->f0x38_64;
    VCALL(v4, 3)(v4, &local_b8);
    v5 = local_b8;
    v6 = *(uint32_u *)&local_a8[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)local_a8;
    v9 = *(uint32_u *)&local_a8[4];
    v10 = *(uint32_u *)&local_a8[8];
    v11 = *(uint128_t *)local_a8;
    v12 = ((struct s_140026890_0 *)(*(ptr_u *)(this->f0x40_64 + 32)));
    v13 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_shuffle32x4(v13, v5, 0, 5, 2, 7);
    v15 = v_shuffle32x4(v13, v5, 4, 1, 2, 7);
    v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v15, v15, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle64x2(v5, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v5))))));
    v18 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v16));
    v20 = v_fadd32x4(v19, v19);
    local_128 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v20, v7, v17), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v16))), v17, 0, 1, 2, 7);
    sub_1400289a0(v12, &local_c8, &local_128);
    v21 = local_c8;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint32_u *)&local_98[16] = 0xffffffff;
    v22 = (struct class_1465e96e0 *)this->f0x40_64;
    v22->vt->vf37(v22, __noarg, &local_128);
    *(uint128_t *)local_108 = v21;
    v22->vt->vf32__purecall(v22, local_108, local_98);
    local_e8 = *(uint128_t *)local_98;
    this->vt->vf22__purecall(this, &local_d8, &local_e8);
    *(uint128_t *)local_108 = local_d8;
    *(uint32_u *)&local_108[16] = 0xffffffff;
    v23 = sub_144dfb360(((struct class_1465ea210 *)(this->f0x40_64)), ((struct s_140003340_34 *)(local_108)), &local_118);
    v24 = *(uint128_t *)local_a8;
    v25 = local_118;
    v26 = *(uint32_u *)local_a8;
    v27 = v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v31 = v_fadd32x4(v30, v30);
    v32 = *(uint32_u *)&local_a8[4];
    v33 = *(uint32_u *)&local_a8[12];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint32_u *)&local_a8[8];
    v36 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v34, v31, v25), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), v25, 0, 1, 2, 7);
    v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_shuffle32x4(v37, v36, 0, 5, 2, 7);
    v39 = v_shuffle32x4(v37, v36, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v36, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v36, v34))));
    return v23;
}

uint64_t sub_140028880(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return VCALL(a1, 30)(a1, &local_18);
}

uint128_t sub_1400288a0(uint64_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_144e474c0(a3, &local_18);
}

void *class_1465e6710__vf22(uint64_t a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0x3f800000;
    local_28 = *(uint128_t *)a3;
    sub_140028900(a2, &local_28, &local_18);
    return a2;
}

void sub_140028900(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_48 = v1;
    sub_140028b90(local_38, ((struct s_140006c10_32 *)(&local_48)), &local_58);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(uint32_u *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)&local_38[8];
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    return;
}

void sub_1400289a0(struct s_144e46ba0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_98[48];

    v1 = *(uint128_t *)a3;
    sub_144e46ba0(a1, local_98);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint128_t *)&local_98[32];
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = *(uint32_u *)&local_98[40];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = *(uint32_u *)local_98;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint32_u *)&local_98[20];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v30 = v_fmuladd32x4(v29, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v31 = v_fadd32x4(v30, v30);
    *(uint128_t *)a2 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 3, 3, 7, 7), v1), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), v1, 0, 1, 2, 7);
    return;
}

void sub_140028b90(void *a1, struct s_140028b90_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = a2->f0xc_32;
    v8 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v1), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    v9 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v1);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v8);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v22 = u128(0x3f80000000000000, 0x0);
    } else {
        v23 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v25 = (uint32_t)v23;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v28 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v26, v24), v_select32x4(v_fcmp_olt32x4(v26, v27), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v24, v27), 0x3f80000000000000, u128(0x3f800000, 0x0))), v18);
        v29 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v21), 0, 1, 2, 4);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    }
    *(uint128_t *)a1 = v22;
    return;
}

uint64_t class_14669af70::vf9(struct s_140026970_2 *a2)
{
    return sub_14002b930(((void *)(this->f0x18_64)), ((void *)(this->f0x20_64)), a2);
}

void sub_140028dc0(struct s_140028dc0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_140028dc0_32 *v1, *v4, *v25;
    void *v2, *v56;
    struct s_14001ebc0_0 *v3, *v31;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62;
    uint32_t v13;
    bool v29;
    uint64_t local_300;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[112];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_140028dc0_32 *)a1->f0x88_64;
    local_300 = a3;
    v2 = ((char *)((void *)v1)) + 256;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        v3 = (struct s_14001ebc0_0 *)a1->f0x10_64;
        *(ptr_u *)&local_208[32] = v3;
        *(ptr_u *)&local_208[40] = v1;
        *(uint128_t *)&local_208[48] = *(uint128_t *)(((char *)((void *)v1)) + 272);
        *(uint32_u *)&local_208[64] = v1->f0x0_32;
        *(uint32_u *)&local_208[68] = v1->f0x4_32;
        *(uint32_u *)&local_208[72] = v1->f0x8_32;
        *(uint32_u *)&local_208[76] = v1->f0xc_32;
        *(uint32_u *)&local_208[80] = v1->f0x10_32;
        *(uint64_u *)&local_208[8] = v1->f0x138_64;
        *(uint32_u *)&local_208[16] = v1->f0x148_32;
        *(uint64_u *)&local_208[20] = 0x13f000000;
        *(ptr_u *)local_208 = (void *)&g_146677030;
        *(uint128_t *)&local_208[96] = *(uint128_t *)v2;
        local_218 = *(uint128_t *)a4;
        sub_144e14710(v3, ((struct s_14001ebc0_1 *)(local_208)), 0, 0, ((uint64_t)(&local_218)));
        v4 = (struct s_140028dc0_32 *)a1->f0x88_64;
        if (__builtin_expect(!!(v4->f0x163_8 == 0), 0)) {
            v5 = v4->f0x140_f32;
            if (v5 != 0.0f) {
                sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_208[32])), *(uint32_u *)&local_208[72], local_c8);
                v6 = *(uint128_t *)&local_208[96];
                v7 = *(uint128_t *)local_c8;
                v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
                v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
                v11 = v_fadd32x4(v10, v10);
                v12 = *(uint32_u *)&local_c8[12];
                v13 = *(uint32_u *)(a1->f0x88_64 + 320);
                local_228 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v6, *(uint128_u *)&local_c8[16])), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
                sub_14001ebc0(((struct class_146696f80 *)(a1->f0x10_64)), ((struct s_14001ebc0_1 *)(local_208)), 0, &local_228, v13);
            }
        }
        sub_144f64580(((struct class_146696f80 *)(*(uint64_u *)&local_208[32])), *(uint32_u *)&local_208[72], local_c8);
        v14 = *(uint128_t *)&local_208[96];
        v15 = *(uint128_t *)local_c8;
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v18 = v_fmuladd32x4(v17, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
        v19 = v_fadd32x4(v18, v18);
        v20 = *(uint32_u *)&local_c8[12];
        v21 = v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v14, *(uint128_u *)&local_c8[16])), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
    } else {
        sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_d8, a1->f0x74_32);
        sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_e8, a1->f0x70_32);
        v22 = *(uint128_t *)a4;
        local_f8 = local_d8;
        sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_108, a1->f0x78_32);
        sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_118, a1->f0x74_32);
        v23 = local_118;
        local_248 = local_108;
        v24 = local_e8;
        local_238 = v23;
        local_258 = v22;
        local_268 = v24;
        sub_144e1ff00(&local_d8, &local_238, &local_248, &local_258, ((uint64_t)(&local_f8)), ((uint64_t)(&local_268)));
        sub_144da0e70(((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x74_32, &local_d8);
        v25 = (struct s_140028dc0_32 *)a1->f0x88_64;
        if ((v25->f0x164_8 & 8) != 0) {
            sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_128, a1->f0x78_32);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_138, a1->f0x74_32);
            v26 = local_128;
            v27 = *(uint128_t *)local_300;
            local_288 = local_138;
            local_278 = v27;
            local_298 = v26;
            local_2a8 = 0x3f800000;
            local_2b8 = u128(0x8000000080000000, 0xbf80000080000000);
            v28 = sub_14478e420(&local_278, ((struct s_140006c10_32 *)(&local_288)), &local_298, &local_2a8, ((uint64_t)(&local_2b8)));
        } else {
            if (v25->f0x163_8 != 0) goto L_b6;
            v28 = v25->f0x140_32;
        }
        v29 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || v29) {
            sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), local_208, a1->f0x74_32);
            v30 = *(uint128_t *)local_208;
            v31 = (struct s_14001ebc0_0 *)a1->f0x10_64;
            v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v33, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v32, 0x3f80000000000000));
            v35 = v_fadd32x4(v34, v34);
            v36 = *(uint32_u *)&local_208[12];
            v37 = (uint128_t)as_u32(as_f32((uint32_t)v28) * 0.5f);
            v38 = (uint128_t)as_u32(as_f32((uint32_t)v28) * 0.31830987f);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v41 = v_ftosi_rtz32x4(v_fadd32x4(v39, v40));
            v42 = v_sitof32x4(v41);
            v43 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
            v46 = v41 & u128(0x100000001, 0x100000001);
            v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
            v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
            v50 = v_fmul32x4(v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32))));
            v51 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = v_select32x4(v_eq32x4(v_sub32x4(v41, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
            v53 = v_shuffle32x4(v51, v30, 0, 5, 2, 7);
            v54 = (uint32_t)v50;
            v55 = v_shuffle32x4(v51, v30, 4, 1, 2, 7);
            local_148 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle64x2(v30, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v30))));
            sub_144da0e70(v31, a1->f0x74_32, &local_148);
        }
    L_b6:
        if ((*(uint8_t *)(a1->f0x88_64 + 356) & 8) != 0) {
            sub_144daa460(((struct class_146696f80 *)(a1->f0x10_64)), &local_158, a1->f0x78_32);
            sub_144db6f30(((struct class_146696f80 *)(a1->f0x10_64)), &local_168, a1->f0x74_32);
            v56 = (void *)local_300;
            local_178 = local_158;
            v57 = *(uint128_t *)v56;
            sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_188, a1->f0x7c_32);
            sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_198, a1->f0x78_32);
            v58 = local_198;
            local_2d8 = local_188;
            v59 = local_168;
            local_2c8 = v58;
            local_2e8 = v57;
            local_2f8 = v59;
            sub_144e1ff00(&local_158, &local_2c8, &local_2d8, &local_2e8, ((uint64_t)(&local_178)), ((uint64_t)(&local_2f8)));
            sub_144da0e70(((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x78_32, &local_158);
        }
        sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), local_208, a1->f0x78_32);
        v21 = *(uint128_t *)local_208;
    }
    sub_144e17800(a1);
    sub_140029560(a1);
    v60 = v_fsub32x4(v21, *(uint128_u *)a4);
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    return;
}

void sub_140029560(struct s_140029560_0 *a1)
{
    struct s_140029560_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_18[16];

    v1 = (struct s_140029560_32 *)a1->f0x88_64;
    v2 = v1->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144e155c0(local_18, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x74_32, v2);
        v1 = (struct s_140029560_32 *)a1->f0x88_64;
    }
    v3 = v1->f0x28_64;
    if (v3 != 0) {
        sub_144e155c0(local_18, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x78_32, v3);
        v1 = (struct s_140029560_32 *)a1->f0x88_64;
    }
    v4 = v1->f0x30_64;
    if (v4 != 0) {
        sub_144e155c0(local_18, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x7c_32, v4);
        v1 = (struct s_140029560_32 *)a1->f0x88_64;
    }
    v5 = v1->f0x38_64;
    if (v5 != 0) {
        sub_144e155c0(local_18, ((struct class_146696f80 *)(a1->f0x10_64)), a1->f0x80_32, v5);
    }
    return;
}

uint64_t class_14669af70::vf10(uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 11)(v1);
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 22)(v2, a2);
    this->f0x28_8 = v3;
    return v3;
}

void sub_140029640(struct s_140029640_0 *a1, struct s_140029640_1 *a2, struct s_140029640_2 *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4, v8, v9, v10, v14, v16, v19, v20, v22, v23, v24, v25, v26, v27, v29, v30, v33,
        v37, v38, v40, v41, v42, v43, v44, v45;
    uint32_t v5, v6, v7, v18, v36;
    struct s_140029640_32 *v11;
    struct s_140029640_33 *v12;
    void *v13, *v21, *v28, *v35, *v39;
    float v15, v17, v34;
    struct s_140029640_34 *v31;
    struct s_144e46ba0_0 *v32;
    uint8_t local_298[32];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    local_238 = u128(0x3f80000000000000, 0x0);
    local_268 = u128(0x3f80000000000000, 0x0);
    local_248 = u128(0x3f80000000000000, 0x0);
    local_258 = u128(0x3f80000000000000, 0x0);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    *(uint32_u *)&local_298[28] = v1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = 0;
    } else {
        *(ptr_u *)&local_218[24] = a1;
        v6 = 0;
        v7 = 0xffffffff;
        v3 = 0;
        v8 = 0;
        v9 = 0;
        v2 = 0;
        v10 = 0;
        v4 = u128(0x3f80000000000000, 0x0);
        for (;;) {
            v11 = (struct s_140029640_32 *)VCALL(a2, 3)(a2, v6);
            v12 = (struct s_140029640_33 *)v11->f0x8_64;
            v13 = (void *)v12->f0x18_64;
            v14 = class_1465eac10__vf1((struct class_1465eac10 *)v11);
            v15 = v11->f0x14_f32;
            v16 = VCALL(v13, 10)(v13);
            if (as_f32((uint32_t)v14) > 0.001f) {
                v17 = v15 * as_f32((uint32_t)v16) * v11->f0x18_f32;
                v18 = v11->f0x30_32;
                if (v7 != -1) {
                    if (__builtin_expect(!!(v7 != v18), 1)) {
                        v19 = local_238;
                        v20 = local_248;
                        local_278 = v3;
                        v21 = (void *)sub_144e3bfa0(a3);
                        local_188 = v20;
                        VCALL(v21, 2)(v21, local_298, &local_188);
                        v22 = *(uint128_t *)local_298;
                        local_198 = v8;
                        local_1a8 = v22;
                        sub_144e09710(&local_1a8, &local_198, &local_258, &local_278);
                        local_278 = v3;
                        local_1c8 = v19;
                        VCALL(a3, 2)(a3, &local_1b8, &local_1c8, &local_278);
                        v23 = *(uint128_t *)local_298;
                        *(uint128_t *)local_218 = v9;
                        local_228 = v8;
                        local_1d8 = v23;
                        sub_144df7680(__noarg, ((struct s_14002dec0_2 *)(a3)), &local_1d8, &local_1b8, ((uint64_t)(&local_228)), ((uint64_t)(local_218)), 0);
                        v24 = local_1b8;
                        local_1e8 = v8;
                        local_1f8 = v24;
                        sub_144e09710(&local_1f8, &local_1e8, &local_268, &local_278);
                        v25 = local_268;
                        v4 = local_258;
                        v26 = v_fmul32x4(v4, v25);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        local_268 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                        local_238 = u128(0x3f80000000000000, 0x0);
                        local_248 = u128(0x3f80000000000000, 0x0);
                        v3 = v_fadd32x4(v8, v3);
                        v2 = v_fadd32x4(v2, v9);
                        v9 = 0;
                        v8 = 0;
                        v7 = v18;
                    }
                } else {
                    v7 = v18;
                }
                v28 = (void *)v12->f0x18_64;
                v29 = (uint32_t)v14;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                VCALL(v28, 3)(v28, &local_278);
                v31 = (struct s_140029640_34 *)v12->f0x20_64;
                v32 = ((struct s_140026890_0 *)(*(ptr_u *)(VCALL(v31, 7)(v31)   + 32)));
                local_178 = local_278;
                sub_144e46f50(v32, local_298, &local_178);
                v33 = *(uint128_t *)local_298;
                sub_144e08cb0(((struct class_1465e7510 *)(v12->f0x20_64)), &local_278);
                v34 = as_f32((uint32_t)v14) * v12->f0x10_f32;
                *(uint128_t *)local_298 = v8;
                local_138 = v30;
                local_148 = v33;
                VCALL(a3, 1)(a3, local_f8, &local_148);
                sub_144e09710(local_f8, &local_138, &local_238, local_298);
                *(uint128_t *)local_298 = v8;
                local_158 = v30;
                v35 = (void *)sub_144e3bfa0(a3);
                local_168 = local_278;
                VCALL(v35, 1)(v35, local_108, &local_168);
                sub_144e09710(local_108, &local_158, &local_248, local_298);
                a1 = ((struct s_14001f4e0_0 *)(*(ptr_u *)&local_218[24]));
                if (a1->f0x28_8 == 0) {
                    if ((uint8_t)sub_144e0a1f0(v11) != 0) {
                        a1->f0x28_8 = 1;
                    }
                }
                v8 = v_fadd32x4(v8, v30);
                v9 = v_fadd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0));
                v10 = v_fadd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0));
            }
            v36 = v6 + 1;
            if (*(uint32_u *)&local_298[28] == v36) break;
            v6 = v36;
        }
        if (v7 == -1) {
            v5 = v10;
        } else {
            v37 = local_238;
            v38 = local_248;
            local_278 = v3;
            v39 = (void *)sub_144e3bfa0(a3);
            local_188 = v38;
            VCALL(v39, 2)(v39, local_298, &local_188);
            v40 = *(uint128_t *)local_298;
            local_198 = v8;
            local_1a8 = v40;
            sub_144e09710(&local_1a8, &local_198, &local_258, &local_278);
            local_278 = v3;
            local_1c8 = v37;
            VCALL(a3, 2)(a3, &local_1b8, &local_1c8, &local_278);
            v41 = *(uint128_t *)local_298;
            *(uint128_t *)local_218 = v9;
            local_228 = v8;
            local_1d8 = v41;
            sub_144df7680(__noarg, ((struct s_14002dec0_2 *)(a3)), &local_1d8, &local_1b8, ((uint64_t)(&local_228)), ((uint64_t)(local_218)), 0);
            v42 = local_1b8;
            local_1e8 = v8;
            local_1f8 = v42;
            sub_144e09710(&local_1f8, &local_1e8, &local_268, &local_278);
            v43 = local_268;
            v4 = local_258;
            v44 = v_fmul32x4(v4, v43);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            local_268 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
            v2 = v_fadd32x4(v2, v9);
            v3 = v_fadd32x4(v8, v3);
            v5 = v10;
        }
    }
    local_118 = v2;
    local_128 = v3;
    sub_144df7680(((uint64_t)(&local_128)), ((struct s_14002dec0_2 *)(a3)), &local_258, &local_268, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), 1);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_268;
    *(uint128_t *)a1 = v4;
    a1->f0x20_32 = v3;
    a1->f0x24_32 = v5;
    return;
}

void sub_140029cd0(void *a1, struct s_144f64640_0 *a2, struct s_140029cd0_2 *a3, struct s_140029cd0_3 *a4)
{
    uint128_t v1, v3, v4, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v119, v120, v121, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v150, v151, v152, v153,
        v163, v164, v165, v166, v167, v168, v169;
    uint8_t v2, v117;
    uint32_t v5, v6, v13, v14;
    float v7, v9, v10, v11, v12, v15, v19, v20, v21, v22, v118, v122, v123, v124, v125, v126, v148, v149,
        v154, v155, v156, v157, v158, v159, v160, v161, v162;
    struct s_14002aa30_2 *v8;
    struct s_14002aa30_2 *v16;
    uint64_t v17, v18;
    uint8_t local_268[64];
    uint8_t local_228[12];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[64];

    sub_144f64580(a2, a3->f0x30_32, local_188);
    if (__builtin_expect(!!(0.0f >= a3->f0x28_f32), 1)) {
        *(v256_u *)a1 = *(v256_u *)local_188;
    } else {
        v1 = *(uint128_t *)&local_188[16];
        v2 = a3->f0x48_8;
        *(uint128_t *)&local_118[32] = *(uint128_t *)local_188;
        *(uint128_t *)&local_118[48] = v1;
        if (__builtin_expect(!!(v2 == 2), 1)) {
            sub_144db6f00(a2, local_138, a3->f0x38_32);
            sub_144db6f00(a2, local_128, a3->f0x3c_32);
            v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_138, *(uint128_u *)local_128), u128(0x3f0000003f000000, 0x3f0000003f000000));
            sub_144db6f00(a2, local_118, a3->f0x40_32);
            sub_144db6f00(a2, &local_218, a3->f0x44_32);
            v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_118, local_218), u128(0x3f0000003f000000, 0x3f0000003f000000));
        } else {
            v3 = 0;
            v4 = 0;
        }
        v5 = a3->f0x2c_32;
        local_208 = 0x3f800000;
        sub_14002a9b0(((struct s_14002aae0_0 *)(local_128)), a2, a3->f0x30_32, a3->f0x34_32, ((uint64_t)(&local_208)), v5);
        v6 = a3->f0x2c_32;
        local_1f8 = 0x3f800000;
        local_1e8 = *(uint128_t *)a3;
        sub_14002aae0(((struct s_14002aae0_0 *)(local_118)), a2, a3->f0x30_32, &local_1e8, ((uint64_t)(&local_1f8)), v6);
        v7 = *(float_u *)&local_118[4] - *(float_u *)&local_128[4];
        v8 = (struct s_14002aa30_2 *)a4->f0x8_64;
        sub_14002aa30(((struct s_14002aa30_0 *)(local_138)), a4->f0x4_32, v8, v7);
        v9 = a3->f0x20_f32;
        v10 = *(float_u *)(((char *)((void *)v8)) + (uint64_t)*(uint32_u *)&local_138[4] * 12);
        v11 = as_f32(as_u32(v7) & 0x7fffffff);
        v12 = as_f32((uint32_t)v_fmuladd32x4((uint128_t)as_u32(*(float_u *)(((char *)((void *)v8)) + (uint64_t)*(uint32_u *)&local_138[8] * 12) - v10), *(uint128_u *)local_138, (uint128_t)as_u32(v10)));
        if (__builtin_expect(!!(v9 > v11), 0)) {
            v12 = v11 / v9 * v12;
        }
        v13 = a3->f0x2c_32;
        local_1d8 = 0x3f80000000000000;
        sub_14002a9b0(((struct s_14002aae0_0 *)(local_128)), a2, a3->f0x30_32, a3->f0x34_32, ((uint64_t)(&local_1d8)), v13);
        v14 = a3->f0x2c_32;
        local_1c8 = 0x3f80000000000000;
        local_1b8 = *(uint128_t *)a3;
        sub_14002aae0(((struct s_14002aae0_0 *)(local_118)), a2, a3->f0x30_32, &local_1b8, ((uint64_t)(&local_1c8)), v14);
        v15 = *(float_u *)&local_118[4] - *(float_u *)&local_128[4];
        v16 = (struct s_14002aa30_2 *)a4->f0x18_64;
        sub_14002aa30(((struct s_14002aa30_0 *)(local_138)), a4->f0x14_32, v16, v15);
        v17 = *(uint32_u *)&local_138[4];
        v18 = *(uint32_u *)&local_138[8];
        v19 = a3->f0x20_f32;
        *(uint128_t *)&local_188[32] = v3;
        *(uint128_t *)&local_188[48] = v4;
        v20 = *(float_u *)(((char *)((void *)v16)) + v17 * 12);
        v21 = as_f32(as_u32(v15) & 0x7fffffff);
        v22 = as_f32((uint32_t)v_fmuladd32x4((uint128_t)as_u32(*(float_u *)(((char *)((void *)v16)) + v18 * 12) - v20), *(uint128_u *)local_138, (uint128_t)as_u32(v20)));
        if (__builtin_expect(!!(v19 > v21), 0)) {
            v22 = v21 / v19 * v22;
        }
        v23 = a3->f0x28_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v24);
        v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v24);
        *(uint64_u *)&local_118[16] = 0x8000000080000000;
        *(uint64_u *)&local_118[24] = 0x8000000080000000;
        v27 = v_fmul32x4(v25, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v29 = v_sitof32x4(v28);
        v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
        v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = v28 & u128(0x100000001, 0x100000001);
        v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
        v36 = v_select32x4(v_sub32x4(0, v34), v32, v33);
        v37 = v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0);
        v38 = v_select32x4(v37, v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v_eq32x4(v37, v37);
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v28, v39) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v26);
        v42 = v_ftosi_rtz32x4(v_fadd32x4(v41, (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v43 = v_sitof32x4(v42);
        v44 = v42 & u128(0x100000001, 0x100000001);
        v45 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26)));
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
        v48 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_select32x4(v_eq32x4(v44, 0), v47, v48);
        v50 = v_select32x4(v_sub32x4(0, v44), v47, v48);
        v51 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
        v52 = v_select32x4(v_eq32x4(v_sub32x4(v42, v39) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
        v53 = v_shuffle32x4(v38, v40, 0, -1, -1, 5);
        v54 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), insert128(v38, (uint64_t)v40, 64, 64), 4, 1, 2, 7);
        v56 = v_shuffle32x4(v54, v40, 0, -1, 2, 5);
        v57 = *(uint128_t *)&local_118[32];
        v58 = v_fmuladd32x4(0, v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle64x2(v53, v54, 1, 2), v_fmuladd32x4(0, v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v53))));
        v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        v60 = (uint32_t)v57;
        v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = v_shuffle32x4(v61, v58, 0, 5, 2, 7);
        v63 = v_shuffle32x4(v61, v58, 4, 1, 2, 7);
        v64 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v58, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v59, v58))));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
        v70 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v70, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v70, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 0)) {
            v71 = *(uint128_t *)&local_118[32];
            v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
            v73 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
            v74 = v_fneg32x4(v73);
            v75 = v_fmuladd32x4(v74, 0x3f80000000000000, v_fmul32x4(0x3f800000, v72));
            *(uint128_t *)&local_188[64] = v73 ^ *(uint128_u *)&local_118[16];
            v76 = v_fadd32x4(v75, v75);
            v77 = v_fadd32x4(v_fmuladd32x4(v59, v76, u128(0x3f800000, 0x0)), v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v72)));
            v78 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v79 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
            v80 = v_fmuladd32x4(v79, 0x3f80000000000000, v_fmul32x4(0x3f800000, v78));
            v81 = v_fadd32x4(v80, v80);
            v82 = v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v69, v69, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78)));
            v83 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = rsqrtps(v85);
            v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v77);
            v88 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v82);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v87), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v95) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v96 = u128(0x3f80000000000000, 0x0);
            } else {
                v97 = v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v98 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
                v99 = (uint32_t)v97;
                v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                v101 = v_shuffle32x4(v97, v97, 2, 2, 6, 6);
                v102 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v95, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v100, v98), v_select32x4(v_fcmp_olt32x4(v100, v101), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v98, v101), 0x3f80000000000000, u128(0x3f800000, 0x0))), v92);
                v103 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7)), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_shuffle32x4(v87, v87, 1, 2, 4, 7))), v_fadd32x4(v95, 0x3f800000), 0, 1, 2, 4);
                v104 = v_fmul32x4(v103, v103);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
            }
            v108 = *(uint128_t *)&local_188[64];
            v109 = v_fmuladd32x4(v108, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v72));
            v110 = v_fadd32x4(v109, v109);
            v111 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
            v112 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
            v113 = v_fmuladd32x4(v108, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmuladd32x4(v72, v_shuffle32x4(v110, v110, 2, 0, 5, 7), v_fmuladd32x4(v59, v110, v70)));
            v114 = v_fmuladd32x4(v112, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v111, v_shuffle32x4(v113, v113, 2, 0, 5, 7))));
            v115 = v_fadd32x4(v114, v114);
            v116 = v_fadd32x4(v_fmuladd32x4(v115, v_shuffle32x4(v96, v96, 3, 3, 7, 7), *(uint128_u *)&local_118[48]), v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v111)));
        } else {
            v116 = *(uint128_t *)&local_118[48];
        }
        v117 = a3->f0x48_8;
        if (v117 == 2) {
            v118 = a3->f0x2c_f32;
            if (v118 > 0.0f) {
                v119 = v_fsub32x4(v116, *(uint128_u *)a3);
                v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
                v123 = as_f32(rsqrtss(as_u32(v122)));
                v124 = a4->f0x24_f32;
                v125 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v122) & as_u32(f32_fma(f32_fma(v123 * v123 * v122, -0.5f, 0.5f), v123, v123) * v122)) / v118;
                v126 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v124 < v125), (uint128_t)as_u32(v124), (uint128_t)as_u32(f32_max_x86(a4->f0x20_f32, v125)))) * v118;
                sub_144db6f00(a2, &local_1a8, a3->f0x34_32);
                v127 = *(uint128_t *)&local_118[32];
                v128 = v_fsub32x4(local_1a8, *(uint128_u *)&local_118[48]);
                v129 = v_shuffle32x4(v127 ^ *(uint128_u *)&local_118[16], v127, 0, 1, 2, 7);
                v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                v131 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
                v132 = v_fmuladd32x4(v131, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v130));
                v133 = v_fadd32x4(v132, v132);
                v134 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                v135 = v_fadd32x4(v_fmuladd32x4(v133, v59, v128), v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v130)));
                v136 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
                v137 = v_fmuladd32x4(v136, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v134));
                v138 = v_fadd32x4(v137, v137);
                v139 = v_fadd32x4(v_fmuladd32x4(v138, v_shuffle32x4(v69, v69, 3, 3, 7, 7), v135), v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v134)));
                v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = rsqrtps(v142);
                v144 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v142);
                v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                v146 = rcpps(v145);
                __chkstk();
                *(uint128_t *)local_268 = *(uint128_t *)&local_188[32];
                *(uint128_t *)&local_268[16] = *(uint128_t *)&local_188[48];
                *(uint128_t *)&local_268[32] = v116;
                *(uint128_t *)&local_268[48] = v_fmuladd32x4(v139, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)), v116);
                *(ptr_u *)local_228 = local_268;
                v147 = *(uint128_t *)a3;
                *(uint32_u *)&local_228[8] = 4;
                local_198 = v147;
                sub_1447907e0(((struct s_140004ce0_1 *)(local_228)), &local_198);
                v116 = *(uint128_t *)&local_268[32];
            }
        } else if (v117 == 1) {
            v148 = a3->f0x2c_f32;
            if (v148 > 0.0f) {
                v149 = a3->f0x24_f32;
                if (v149 > 0.0f) {
                    v150 = *(uint128_t *)a3;
                    v151 = v_fsub32x4(v116, v150);
                    v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)));
                    v155 = as_f32(rsqrtss(as_u32(v154)));
                    v156 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v154), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v155 * v155 * v154, -0.5f, 0.5f), v155, v155) * v154), 0, 32)));
                    v157 = a4->f0x24_f32;
                    v158 = v156 / v148;
                    if (__builtin_expect(!!(!(v158 > v157)), 0)) {
                        v159 = a4->f0x20_f32;
                        if (!(v159 > v158)) goto L_b9;
                        v160 = v159 - v158;
                        v161 = -1.0f;
                    } else {
                        v160 = v158 - v157;
                        v161 = 1.0f;
                    }
                    v162 = v160 * v148;
                    if (v162 > 0.0f) {
                        v163 = sinf(f32_min_x86(v149, v162) / v149);
                        v164 = v_fsub32x4(v150, v116);
                        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        v168 = rsqrtps(v167);
                        v169 = (uint128_t)as_u32(as_f32((uint32_t)v163) * (v161 * v149));
                        v116 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v164), v116);
                    }
                }
            }
        }
    L_b9:
        *(uint128_t *)a1 = v69;
        *(uint128_t *)(((char *)(a1)) + 16) = v116;
    }
    return;
}

void sub_14002a9b0(struct s_14002aae0_0 *a1, struct s_144f64640_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a6;
    v2 = (void *)a5;
    sub_144db6f00(a2, local_58, a4);
    local_48 = *(uint128_t *)v2;
    sub_14002aae0(a1, a2, a3, local_58, ((uint64_t)(&local_48)), v1);
    return;
}

void sub_14002aa30(struct s_14002aa30_0 *a1, uint64_t a2, struct s_14002aa30_2 *a3, uint128_t a4)
{
    uint32_t v1;
    float v2, v5, v6;
    void *v3;
    uint64_t v4;

    v1 = a2 - 1;
    a1->f0x0_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x8_32 = v1;
    v2 = a3->f0x4_f32;
    if (__builtin_expect(!!(v2 > as_f32((uint32_t)a4)), 0)) {
        a1->f0x8_32 = 0;
    } else {
        if (__builtin_expect(!!(!(as_f32((uint32_t)a4) > *(float_u *)(((char *)((void *)a3)) + (uint64_t)v1 * 12 + 4))), 1)) {
            if ((uint32_t)a2 < 2) {
                return;
            }
            v3 = ((char *)((void *)a3)) + 16;
            v4 = 1;
            for (;;) {
                v5 = *(float_u *)v3;
                if (v5 >= as_f32((uint32_t)a4) && as_f32((uint32_t)a4) >= v2) break;
                v4 = v4 + 1;
                if ((uint32_t)a2 == v4) {
                    return;
                }
                v3 = ((char *)(v3)) + 12;
                v2 = v5;
            }
            a1->f0x4_32 = v4 - 1;
            a1->f0x8_32 = v4;
            v6 = (as_f32((uint32_t)a4) - v2) / (v5 - v2);
            a1->f0x0_32 = ~insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
            return;
        }
        a1->f0x4_32 = v1;
        a1->f0x0_32 = 0x3f800000;
    }
    a1->f0xc_8 = 1;
    return;
}

void sub_14002aae0(struct s_14002aae0_0 *a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v28, v29;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    v1 = as_f32(a6);
    v2 = (void *)a5;
    sub_144db6f30(a2, local_b8, a3);
    v3 = *(uint128_t *)local_b8;
    v4 = *(uint128_t *)v2;
    v5 = *(uint32_u *)&local_b8[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_fneg32x4(v8);
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = v_fadd32x4(v_fmuladd32x4(v6, v11, v4), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v11, v11, 2, 0, 5, 7))));
    sub_144db6f00(a2, &local_c8, a3);
    v13 = local_c8;
    v14 = *(uint128_t *)a4;
    v15 = v_fmuladd32x4(v8, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v7, 0x3f800000));
    v16 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v14, v13)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v15, v15);
    v19 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v12), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fneg32x4(v13)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_fmuladd32x4(v18, v6, u128(0x3f800000, 0x0)), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v18, v18, 2, 0, 5, 7))));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    local_d8 = v21;
    local_f8 = v12;
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v23, v_fmul32x4(v24, v24)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
    local_e8 = v_fmul32x4(v25, v19);
    v26 = sub_14002ad40(&local_d8, &local_e8, &local_f8);
    local_118 = v21;
    local_108 = u128(0x3f800000, 0x0);
    local_128 = v12;
    v27 = sub_14002ad40(&local_108, &local_118, &local_128);
    sub_14055fef0(a1);
    a1->f0x0_32 = v27;
    a1->f0x4_32 = v26;
    if (!(v1 > 0.0f)) {
        v28 = 0.0f;
    } else {
        v29 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23)), 0, 32)));
        v28 = v29 / v1;
    }
    a1->f0x8_32 = as_u32(v28);
    return;
}

uint128_t sub_14002ad40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
    v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) <= 0.0f), 0, 32), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
}

void sub_14002af10(void *a1, struct s_144f64640_0 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    if (a4 != 0) {
        v4 = 0xbf800000;
    } else {
        v4 = 0x3f800000;
    }
    sub_144db6f30(a2, local_b8, v3);
    v5 = *(uint128_t *)local_b8;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_fneg32x4(v7);
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v4, -1, 4, -1, -1), v_fmul32x4(v6, v_shuffle32x4(0, v4, 4, 1, 2, 3)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_b8[12];
    v12 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(xmm0, v4, -1, -1, 4, -1)), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v6)));
    v13 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v2);
    sub_144db6f30(a2, local_c8, v1);
    v15 = *(uint32_u *)&local_c8[12];
    v14 = *(uint128_t *)local_c8;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v18));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_fadd32x4(v_fmuladd32x4(v16, v21, v12), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    v23 = v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v24 = v_fadd32x4(v23, v23);
    v25 = v_fadd32x4(v_fmuladd32x4(v24, v16, v13), v_fmuladd32x4(v19, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v18)));
    sub_144daa460(a2, &local_d8, v3);
    v26 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v30), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v39 = u128(0x3f80000000000000, 0x0);
    } else {
        v40 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v41 = (uint32_t)v40;
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
        v44 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
        v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v42, v43), v_select32x4(v_fcmp_olt32x4(v42, v44), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v43, v44), 0x3f80000000000000, u128(0x3f800000, 0x0))), v35);
        v46 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v38), 0, 1, 2, 4);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    }
    v51 = local_d8;
    v52 = (uint32_t)v39;
    v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = v_shuffle32x4(v53, v51, 0, 5, 2, 7);
    v55 = v_shuffle32x4(v53, v51, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v51, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v51))));
    return;
}

void class_146681060::sub_14002b2c0(float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a2);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void class_1465ea5a0::vf14()
{
    uint64_t rdx;
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    if ((this->f0x54_8 & 2) != 0) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 614) != 0) goto L_b2;
    }
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 14)(v5, rdx);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
L_b2:
    v6 = this->f0x3c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)this->f0x40_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            VCALL(v10, 14)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}

int32_t class_1465ea5a0::vf15()
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v9, v10;
    void *v3, *v6, *v8, *v11;

    if ((this->f0x54_8 & 2) == 0 || *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 614) == 0) {
        v1 = this->f0x24_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)this->f0x28_64;
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 15))(v6));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    } else {
        v2 = 0;
    }
    v7 = this->f0x3c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)this->f0x40_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 15))(v11));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14002b410(struct s_14002b410_0 *a1, void *a2, void *a3, struct s_144e10340_1 *a4, uint8_t a5)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)(a1->f0x88_64 + 412);
    v2 = (uint64_t)a5 << 32;
    local_38 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a3;
    sub_144e10840(a1, a4, &local_38, &local_28, v2 | v1 | 0x200000000);
    local_48 = *(uint128_t *)a2;
    return sub_144e10340(a1, a4, (__clobbered_r8 & 0xffffffffffffff00) | 1, &local_48, 0);
}

void sub_14002b4a0(void *a1, void *a2)
{
    uint128_t v1, v3, v5;
    float v2;
    uint32_t v4;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[20];

    v1 = *(uint128_t *)a2;
    ((struct class_146681240 *)((struct class_146681240 *)local_50))->ctor();
    ((struct class_146681240 *)(local_50))->sub_14002b5a0();
    v2 = *(float_u *)&local_50[16];
    v3 = v_fmul32x4(v1, u128(0x40a0000040a00000, 0x40a0000040a00000));
    v4 = *(uint32_u *)&local_50[8];
    local_a8 = v3;
    local_78 = v_shuffle32x4((uint128_t)v4, (uint128_t)as_u32(v2 + v2), -1, 4, -1, -1);
    local_98 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_88 = v_shuffle32x4((uint128_t)v4, (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), -1, 4, -1, -1);
    sub_14002ba70(&local_a8, &local_98, &local_88, &local_78, v4, ((uint64_t)(&local_bc)), ((uint64_t)(local_68)));
    v5 = local_bc;
    local_b8 = v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3);
    sub_14002b5c0(a1, ((struct s_140025f40_1 *)(local_50)), ((struct s_14002b5c0_2 *)(&local_b8)));
    return;
}

void class_146681240::sub_14002b5a0()
{
    this->f0x10_32 = 0x3f000000;
    this->f0x8_64 = 0x3f0000003f000000;
    return;
}

void sub_14002b5c0(void *a1, struct s_14002b5c0_1 *a2, struct s_14002b5c0_2 *a3)
{
    float v1, v2, v3, v4, v8, v10, v11;
    uint128_t v5, v6, v7, v9, v12, v13, v14;

    v1 = a2->f0x10_f32;
    if (__builtin_expect(!!(!(v1 > 0.0001f)), 0)) {
        v2 = a2->f0x8_f32;
        v3 = a2->f0xc_f32;
        v4 = f32_max_x86(v3, v2);
        v5 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0001f), 0x3f800000, (uint128_t)as_u32(v4))));
        v6 = v_fmul32x4(v_shuffle32x4((uint128_t)a3->f0x8_32, (uint128_t)a3->f0x0_32, 0, 4, 2, 3), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        v7 = insert128(v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 1, 3, 3), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), 0x3f800000, 0xbf800000), 0, 4, 1, 5), (uint64_t)v6, 64, 64);
    } else {
        v8 = a3->f0x4_f32;
        v9 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = a2->f0x8_f32;
        v11 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v9)), v9, (uint128_t)as_u32(f32_min_x86(v1, v8)))) / (v1 + v1) + 0.5f, a2->f0xc_f32 - v10, v10);
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0001f), 0x3f800000, (uint128_t)as_u32(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v1), 0, 4, -1, -1), v12, 0, 1, 4, 4);
        v14 = rcpps(v13);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), *(uint128_u *)a3);
    }
    *(uint128_t *)a1 = v7;
    return;
}

uint64_t class_1465e74a0::vf11(uint64_t a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_1465e7430 *)((struct class_1465e7430 *)this))->vf11(a2);
    v1 = (void *)this->f0x40_64;
    v2 = VCALL(v1, 6)(v1, a2, ((char *)((void *)this)) + 72);
    this->f0x38_8 = this->f0x38_8 | (uint8_t)v2;
    return v2;
}

uint64_t class_1465e7430::vf11(uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x18_64;
    this->f0x38_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1);
    v2 = (void *)this->f0x20_64;
    v3 = VCALL(v2, 22)(v2, a2);
    this->f0x38_8 = this->f0x38_8 | (uint8_t)v3;
    return v3;
}

int8_t sub_14002b730(struct s_14002b730_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v5, v10;
    uint32_t v2, v4, v7, v9;
    void *v3, *v8;
    uint64_t v6;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint8_t *)(a1->f0x88_64 + 445);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (__builtin_expect(!!(v1 != 5), 1)) {
            return 0;
        }
        VCALL(a2, 3)(a2, local_78, &local_68);
        v2 = a1->f0x80_32;
        local_48 = local_68;
        v3 = (void *)a1->f0x88_64;
        v4 = a1->f0x7c_32;
        v5 = (*(uint8_t *)(((char *)(v3)) + 449) & 2) >> 1;
        local_58 = *(uint128_t *)(((char *)(v3)) + 304);
        sub_14478dee0(local_88, ((struct class_146696f80 *)(a1->f0x10_64)), &local_58, v5, v4, ((uint64_t)(&local_48)), v2);
        v6 = (uint64_t)local_88;
    } else {
        VCALL(a2, 3)(a2, local_78, &local_68);
        v7 = a1->f0x80_32;
        local_28 = local_68;
        v8 = (void *)a1->f0x88_64;
        v9 = a1->f0x7c_32;
        v10 = (*(uint8_t *)(((char *)(v8)) + 449) & 2) >> 1;
        local_38 = *(uint128_t *)(((char *)(v8)) + 288);
        sub_14002af10(local_88, ((struct class_146696f80 *)(a1->f0x10_64)), &local_38, v10, v9, ((uint64_t)(&local_28)), v7);
        v6 = (uint64_t)local_88;
    }
    *(uint128_t *)a3 = *(uint128_t *)v6;
    return 1;
}

int32_t class_146676f40__vf3(struct class_146676f40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_144f64580(((struct class_146696f80 *)(self->f0x20_64)), self->f0x4c_32, local_48);
    v1 = *(uint128_t *)(((char *)((void *)self)) + 96);
    v2 = *(uint128_t *)local_48;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_fadd32x4(v5, v5);
    v7 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v1, *(uint128_u *)&local_48[16])), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    v8 = sub_144db6f00(((struct class_146696f80 *)(self->f0x20_64)), &local_58, self->f0x48_32);
    *(uint128_t *)a2 = local_58;
    return v8;
}

uint64_t sub_14002b930(void *a1, void *a2, struct s_14002b930_2 *a3)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a3->f0x1d_8);
    sub_1400269d0(a3, 0);
    VCALL(a1, 10)(a1, a3);
    sub_1400269d0(a3, (uint8_t)v1);
    return VCALL(a2, 21)(a2, a3);
}

uint64_t class_1465e74a0::vf10(uint64_t a2)
{
    void *v1;

    ((struct class_1465e7430 *)((struct class_1465e7430 *)this))->vf10(a2);
    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 5)(v1, a2, ((char *)((void *)this)) + 72);
}

uint64_t class_1465e7430::vf10(uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 21)(v1);
    v2 = (void *)this->f0x20_64;
    return VCALL(v2, 21)(v2, a2);
}

uint64_t sub_14002ba00(struct s_14002ba00_0 *a1, void *a2, void *a3, struct s_144e14710_1 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a2;
    v2 = sub_144e14710(((struct class_146696f80 *)(a1->f0x10_64)), a4, 0, 0, ((uint64_t)(&local_38)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_48 = *(uint128_t *)a3;
        v2 = VCALL(a1, 2)(a1, &local_48, a4, 0);
    }
    return v2;
}

int8_t sub_14002ba70(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    float v3, v16, v28, v29, v30, v31, v32, v33, v41;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47;
    uint32_t v34;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = as_f32(a5);
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a2;
    v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = 1.0f / as_f32((uint32_t)v13);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v14) * v16);
    v18 = v_fneg32x4(v4);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5);
    v20 = (uint128_t)as_u32(as_f32((uint32_t)v15) * v16);
    v21 = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6);
    v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v3 * v3;
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v31 = f32_fma(v30, v28 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v29 * v29);
    if (__builtin_expect(!!(0.0f > v31), 0)) {
        return 0;
    }
    v32 = as_f32(as_u32(f32_sqrt(v31) + v29) ^ 0x80000000) / v30;
    v33 = f32_fma(v32, as_f32((uint32_t)v14), as_f32((uint32_t)v15));
    *(float_u *)v1 = v32;
    if (__builtin_expect(!!(!(v33 > 0.0f) || !(as_f32((uint32_t)v13) > v33)), 0)) {
        if (!(0.0f >= v33)) {
            v34 = v_fdiv32x4(v_fsub32x4(v13, v15), v14);
            *(uint32_u *)v1 = v34;
            v35 = *(uint128_t *)a4;
            v36 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1), v_fadd32x4(v35, *(uint128_u *)a3));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (v28 + 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                v39 = (uint128_t)as_u32(f32_sqrt(v16));
                v40 = v_fmul32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0));
                *(uint128_t *)v2 = v40;
                return 1;
            }
        } else {
            v41 = as_f32((uint32_t)v15 ^ 0x80000000) / as_f32((uint32_t)v14);
            *(float_u *)v1 = v41;
            v42 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1), *(uint128_u *)a3);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (v28 + 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                v45 = (uint128_t)as_u32(f32_sqrt(v16));
                v40 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a4);
                *(uint128_t *)v2 = v40;
                return 1;
            }
        }
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v46 = (uint128_t)as_u32(1.0f / v3);
    v47 = (uint128_t)as_u32(v33 / as_f32((uint32_t)v13));
    v40 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)a1), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0)), *(uint128_t *)a4, v_fneg32x4(*(uint128_u *)a3))), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
    *(uint128_t *)v2 = v40;
    return 1;
}

int32_t sub_14002bd00(struct s_14002bd00_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint64_t v4;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    sub_144f64ac0(((struct class_146696f80 *)(a1->f0x20_64)), a1->f0x50_32, local_78);
    v1 = ((char *)((void *)a1)) + 96;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)&local_78[16]);
    sub_144f64ac0(((struct class_146696f80 *)(a1->f0x20_64)), a1->f0x4c_32, local_98);
    v3 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)&local_98[16]);
    v4 = sub_144f64580(((struct class_146696f80 *)(a1->f0x20_64)), a1->f0x48_32, local_b8);
    v5 = *(uint128_t *)local_b8;
    v6 = *(uint32_u *)&local_b8[4];
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_b8[12];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)local_b8;
    v14 = *(uint32_u *)&local_b8[8];
    v15 = v_fadd32x4(v_fmuladd32x4(v12, v10, v_fadd32x4(v3, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v16 = *(uint128_t *)local_98;
    v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v16, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v16, 4, 1, 2, 7);
    v20 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v16, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v16, v12))));
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v22 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
    v23 = v_fmuladd32x4(v22, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v24 = v_fadd32x4(v23, v23);
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_fadd32x4(v15, v2)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
    *(uint128_t *)a2 = v15;
    return v4;
}

int32_t sub_14002bea0(struct s_14185e550_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    float v2;
    uint32_t v8;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_a8[64];

    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    VCALL(a2, 3)(a2, &local_d8, 0.0078125);
    sub_14185e550(a1, local_a8, ((struct s_140003c30_33 *)(local_c8)));
    v1 = *(uint32_u *)&local_c8[4];
    v2 = *(float_u *)local_c8;
    v3 = *(uint32_u *)local_c8;
    local_128 = local_d8;
    sub_144df39a0(&local_e8, local_a8, &local_128);
    local_138 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 6, 7);
    sub_14180dbe0(&local_108, &local_f8, ((struct s_140395ba0_33 *)(&local_138)), &local_e8);
    v4 = local_108;
    v5 = v_fsub32x4(v4, local_e8);
    local_148 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_f8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = ((uint64_t)&local_e8 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v2 * v2);
    sub_144e46c00(&local_118, local_a8, &local_148);
    *(uint128_t *)a3 = local_118;
    return v8;
}

void sub_14002c020(struct s_14002c020_0 *a1, struct s_144f64640_0 *a2, struct s_14002c020_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0xc_32;
    v2 = a3->f0x10_32;
    sub_144db6f00(a2, &local_68, a3->f0x8_32);
    sub_144db6f00(a2, &local_78, v2);
    v3 = v_fsub32x4(local_78, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    sub_144db6f30(a2, local_88, v2);
    sub_144db6f30(a2, local_98, v1);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 320);
    v10 = *(uint128_t *)local_98;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v14 = v_fadd32x4(v13, v13);
    v15 = *(uint32_u *)&local_98[12];
    v16 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    v17 = *(uint128_t *)local_88;
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000));
    v21 = v_fadd32x4(v20, v20);
    v22 = *(uint32_u *)&local_88[12];
    v23 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    v24 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fneg32x4(v8);
    v27 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v16);
    v28 = v_shuffle32x4(v_fmul32x4(v23, v8), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v23);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v27), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))), v8), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = atan2f(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    *(uint128_t *)a1 = v8;
    a1->f0x10_32 = v35;
    return;
}

int32_t sub_14002c230(void *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    VCALL(a2, 3)(a2, &local_a8, 0.0078125);
    sub_144e22e50(a1, local_88, &local_98);
    local_f8 = local_a8;
    sub_144df39a0(&local_b8, local_88, &local_f8);
    v1 = *(uint128_t *)&local_88[16];
    v2 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v1, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = rcpps(v2);
    v4 = local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), local_98);
    local_108 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v6 = (rbp & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4, v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0);
    sub_144e22f90(&local_e8, local_c8, &local_108, &local_b8);
    local_118 = local_e8;
    sub_144e46c00(&local_d8, local_88, &local_118);
    *(uint128_t *)a3 = local_d8;
    return v6;
}

uint64_t sub_14002c3a0(struct s_14002c3a0_0 *a1, void *a2, struct s_14002c3a0_2 *a3, uint32_t a4)
{
    uint64_t v1, v9;
    struct s_14002c3a0_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8;
    float v10;
    bool v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = VCALL(a3, 5)(a3);
    VCALL(a3, 3)(a3, &local_d8, &local_e8);
    v2 = (struct s_14002c3a0_32 *)a1->f0x88_64;
    v3 = v2->f0x1be_8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 1) {
            return (uint64_t)v2;
        }
        v4 = local_e8;
        v5 = local_d8;
        v2 = (struct s_14002c3a0_32 *)sub_144db6f00(((struct class_146696f80 *)(a1->f0x10_64)), &local_78, (uint32_t)v1);
        v6 = *(uint128_t *)a2;
        local_98 = v6;
        local_a8 = local_78;
        local_b8 = v5;
        local_c8 = v4;
        v7 = sub_14001e960(&local_98, &local_a8, &local_b8, &local_c8);
        if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
            return (uint64_t)v2;
        }
        v8 = local_e8;
        v9 = (uint64_t)local_88;
    } else {
        v10 = v2->f0x178_f32;
        v11 = f32_unordered(v10, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v10, 0.0f) && !v11), 1)) {
            return (uint64_t)v2;
        }
        v8 = local_e8;
        v9 = (uint64_t)local_68;
        v7 = (uint128_t)as_u32(v10);
    }
    *(uint128_t *)v9 = v8;
    v2 = (struct s_14002c3a0_32 *)sub_14001ebc0(((struct class_146696f80 *)(a1->f0x10_64)), a3, a4, ((void *)(v9)), (uint32_t)v7);
    return (uint64_t)v2;
}

int8_t sub_14002c4f0(struct s_14002c4f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = sub_14002c700(a1);
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1;
    VCALL(v2, 3)(v2, &local_78);
    VCALL(a2, 3)(a2, &local_88);
    v4 = local_78;
    v5 = local_88;
    local_d8 = v_sub16x8(v5, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v4), local_d8, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    local_c8 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_14002c6b0(&local_a8, local_98, &local_c8, &local_b8);
    v8 = v_fadd32x4(v4, local_a8);
    local_e8 = v4;
    v9 = v_shuffle32x4(v8, local_e8, 0, 1, 2, 7);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    *(uint128_t *)a3 = v13;
    local_f8 = v_sub16x8(v13, v5);
    v14 = v_shuffle32x4(v_fsub32x4(v13, v5), local_f8, 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 9.999999e-9f;
}

void sub_14002c6b0(void *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint128_t local_48;
    uint8_t local_38[32];

    local_48 = *(uint128_t *)a4;
    v1 = *(uint32_u *)a3;
    sub_144df4640(local_38, v1, &local_48);
    *(uint128_t *)a2 = *(uint128_t *)&local_38[16];
    *(uint128_t *)a1 = *(uint128_t *)local_38;
    return;
}

float sub_14002c700(struct s_14002c700_0 *a1)
{
    void *v1, *v3, *v5;
    struct s_14002c700_32 *v2;
    uint32_t v4;
    float v6;
    uint8_t local_58[12];
    uint8_t local_48[17];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14002c700_32 *)VCALL(v1, 25)(v1);
    if (__builtin_expect(!!(v2->f0x28_32 == 13), 0)) {
        v2 = (struct s_14002c700_32 *)v2->f0x40_64;
    }
    VCALL(v2, 20)(v2, local_48, 0);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 0), 0)) {
        v3 = (void *)a1->f0x0_64;
        VCALL(v3, 11)(v3, local_58);
        v4 = as_u32(f32_max_x86(f32_max_x86(*(float_u *)local_58, *(float_u *)&local_58[4]), *(float_u *)&local_58[8]) * a1->f0x10_f32);
    } else {
        v6 = a1->f0x10_f32;
        v5 = (void *)a1->f0x0_64;
        VCALL(v5, 11)(v5, local_58);
        v4 = as_u32(v6 * 0.5f * *(float_u *)local_58);
    }
    return as_f32(v4);
}

struct s_140003c30_33 *class_1465e71e0::vf20(struct s_140003c30_33 *a2, uint64_t a3)
{
    a2->f0x10_8 = 255;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        this->vt->vf21(this);
    } else {
        sub_140028390(a2, ((struct s_140028390_1 *)(this->f0x30_64)));
    }
    return a2;
}
