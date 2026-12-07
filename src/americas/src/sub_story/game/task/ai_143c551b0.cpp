#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140466090.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_14085b0c0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/script/script_14085dee0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/text/text_140b5f2c0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/camera/camera_140e9df00.h"
#include "americas/src/sub_story/game/camera/camera_140e9e010.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1b00.h"
#include "americas/src/sub_story/game/scene/scene_141583930.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/network/network_141dfca40.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142723ef0.h"
#include "americas/src/sub_story/game/task/ai_142d07560.h"
#include "americas/src/sub_story/game/peds/peds_1431cc3d0.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/animation/animation_14320c9b0.h"
#include "americas/src/sub_story/game/animation/animation_14320d060.h"
#include "americas/src/sub_story/game/audio/audio_1439884d0.h"
#include "americas/src/sub_story/game/peds/peds_143988d10.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/frontend/frontend_144d95190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543900.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"

void sub_143c551b0(struct s_143c551b0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v8;
    int64_t v3, v5;
    uint64_t v4;
    uint128_t v6;
    uint32_t v7;

    v1 = a1->f0x800_32;
    if (__builtin_expect(!!(v1 == 64), 0)) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = 0;
        do {
            v3 = v3 + 1;
            *(v256_u *)(((char *)(v2)) - 32) = *(v256_u *)v2;
            v4 = (int32_t)a1->f0x800_32;
            v5 = v4 - 1;
            v2 = ((char *)(v2)) + 32;
        } while (v3 < v5);
        a1->f0x800_32 = v5;
    } else {
        v5 = v1;
        v4 = (uint32_t)(v1 + 1);
    }
    v6 = *(uint128_t *)a2;
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0x800_32 = v4;
    v8 = ((char *)((void *)a1)) + (v5 << 5);
    *(uint128_t *)v8 = v6;
    *(uint32_u *)(((char *)(v8)) + 16) = v7;
    return;
}

int8_t sub_143c55220(struct s_143c55220_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12;
    uint64_t v7, v8;
    void *v9;

    v1 = a1->f0x800_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(*(uint128_t *)a1, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v2 = 1;
        } else {
            v7 = (int64_t)v1 - 1;
            v8 = 0;
            v9 = ((char *)((void *)a1)) + 32;
            do {
                if (__builtin_expect(!!(v7 == v8), 0)) {
                    v8 = v1;
                    break;
                }
                v8 = v8 + 1;
                v10 = v_fsub32x4(*(uint128_t *)v9, v3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v9 = ((char *)(v9)) + 32;
            } while ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
            v2 = v8 < (uint64_t)v1;
        }
    }
    return v2;
}

void sub_143c552c0(struct s_143c552c0_0 *a1)
{
    if (a1->f0x1f0_64 != 0) {
        a1->f0x1f0_64 = 0;
    }
    return;
}

void sub_143c552e0(struct s_143c552e0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_1453f8be0(((struct s_140753860_32 *)(((char *)(a2)) + 16))) != 0) {
            a1->f0x1f0_64 = (uint64_t)a2;
        }
    }
    return;
}

int32_t sub_143c55310(struct s_143c55310_0 *a1, struct s_14085e280_0 *a2)
{
    uint32_t v1, v6;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v12, v13;
    void *v8;
    uint64_t v9;
    bool v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x24_32;
    local_68 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_68, &local_78);
    if (a2 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_14085e280(a2, &local_88) == 0) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(local_78, local_88);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    }
    if (v1 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = local_78;
        v8 = ((char *)((void *)a1)) + 120;
        v6 = 0xffffffff;
        v9 = 0;
        do {
            if ((uint8_t)sub_14085e280(((struct s_140753860_32 *)(((char *)(v8)) - 72)), &local_88) == 0) goto continue_b12;
            if (*(uint32_u *)(((char *)(v8)) + 28) == 3) {
                if ((uint8_t)sub_140d4dcb0(*(uint32_u *)v8) != 0) goto continue_b12;
            }
            v10 = v_fsub32x4(v7, local_88);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = (v_fcmp_uge32x4(v2, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v6 = v14 ? (uint32_t)v9 : v6;
            if (__builtin_expect(!!(!v14), 0)) {
                v13 = v2;
            }
            v2 = v13;
        continue_b12:
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 112;
        } while (v1 != v9);
    }
    return v6;
}

void sub_143c55440(struct s_143c55440_0 *a1)
{
    a1->f0x234_8 = 1;
    return;
}

void sub_143c55450(void)
{
    struct s_143c55450_32 *v1;
    uint64_t v2;
    struct s_14591efb0_0 *v3;

    v1 = ((struct s_14056f5c0_33 *)(*(ptr_u *)&g_1492d8180));
    if (v1 != NULL) {
        if (v1->f0xa_16 != 0) {
            v2 = v1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8178));
    *(uint64_u *)&g_1492d8180 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_1492d8178 = 0;
    sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_1492d8188))); return;
}

struct class_146537970 *class_146537970::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_146537970::vf1(uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 4) {
        v1 = 2;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a4 != 1) {
                return 0;
            }
            sub_143c555d0(this);
            return 1;
        case 1:
            if (a4 != 1) {
                return 0;
            }
            sub_143c555e0(this);
            return 1;
        case 2:
            if (__builtin_expect(!!(a4 == 2), 0)) {
                sub_143c55650(this);
            } else {
                if (a4 == 1) {
                    sub_143c55610(this);
                    return 1;
                }
                if (a4 != 0) {
                    return 0;
                }
                sub_143c55600(this);
            }
            break;
        case 3:
            if (a4 == 1) {
                sub_143c55760(this);
                return 1;
            }
            if (a4 != 0) {
                return 0;
            }
            sub_143c55660(this);
            break;
        case 4:
            if (__builtin_expect(!!(a4 == 2), 0)) {
                sub_143c55ac0(this);
            } else {
                if (a4 == 1) {
                    sub_143c55a20(this);
                    return 1;
                }
                if (a4 != 0) {
                    return 0;
                }
                sub_143c559f0(this);
            }
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_143c555d0(struct class_146537970 *a1)
{
    sub_140813660(((struct class_1463da560 *)(a1)), 2); return;
}

uint128_t sub_143c555e0(struct class_146537970 *a1)
{
    if (!(1000.0f * a1->f0x8_f32 > 1000.0f)) {
        return   0x447a0000;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_140813660)(((struct class_1463da560 *)(a1)), 2)));
}

void sub_143c55600(struct class_146537970 *a1)
{
    a1->f0x10c_8 = 1;
    sub_143c55bc0(a1); return;
}

__regs_t sub_143c55610(struct class_146537970 *a1)
{
    uint64_t rdx;
    uint64_t v1, v2;
    uint128_t v3;

    if (a1->f0x104_8 != 1) {
        v1 = (rdx & 0xffffffffffff0000) | 1;
    } else {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_143c55b30)(a1,   &v3);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return __regs(  v2,   v3);
        }
        v1 = (__clobbered_rdx & 0xffffffffffff0000) | 3;
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v1));
}

void sub_143c55650(struct class_146537970 *a1)
{
    sub_14099c4a0(a1); return;
}

void sub_143c55660(struct class_146537970 *a1)
{
    uint32_t v1;
    struct s_143c55660_33 *v2;
    struct s_1453a7e30_0 *v3;
    void *v4;
    uint128_t v5;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_117[15];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(uint32_u *)(a1->f0x18_64 + 448);
    v2 = (struct s_143c55660_33 *)sub_143c55ba0(v1);
    local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_108, &local_128);
    sub_143c55cd0(v1, &local_138);
    v3 = (struct s_1453a7e30_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(v3, 0))), ((struct s_1453a7f50_1 *)(local_117)));
        sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v3)) + 160)), local_117);
        a1->f0xf0_64 = 0x3eb2b8c23f490fdb;
        v4 = ((char *)((void *)a1)) + 228;
        v5 = local_128;
        local_e8 = local_138;
        local_f8 = v5;
        sub_140eda650(((struct s_140eda650_0 *)(local_d8)), v2, &local_f8, &local_e8);
        *(ptr_u *)&local_d8[56] = local_117;
        sub_140edb250(((struct s_1403fb050_0 *)(v4)), ((struct s_140edb250_1 *)(local_d8)));
    }
    return;
}

__regs_t sub_143c55760(struct class_146537970 *a1)
{
    uint64_t v1, v5, v6, v7, v8, v11, v15, v16, v17;
    uint128_t v2, v13;
    struct class_1465f6180 *v3, *v18;
    struct s_143c55760_32 *v4;
    bool v9;
    uint32_t v10;
    void *v12;
    int32_t v14;
    uint8_t local_ff8[68];
    uint32_t local_fb4;
    uint32_t local_fb0;
    uint32_t local_fac;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint8_t local_f88[129];
    uint8_t local_ef8[1024];
    uint8_t local_af8[512];
    uint8_t local_8f8[2244];

    if ((a1->f0x100_8 & 4) == 0) {
        return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), 1));
    }
    local_f98 = 0;
    local_fac = 0;
    local_fb4 = 64;
    *(v256_u *)&local_8f8[100] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_8f8[68] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_8f8[36] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_8f8[4] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)local_8f8 = 1;
    *(uint32_u *)&local_8f8[132] = 0;
    *(uint32_u *)&local_8f8[2240] = 0;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1405ea970)(((char *)((void *)a1)) + 228, &local_fb0, &local_fac, &local_f98, local_ef8, &local_fb4, local_af8, local_8f8,   &v2);
    if ((uint8_t)v1 == 0 || local_fb0 != 1 || (int32_t)local_fb4 < 1) {
        return __regs(  v1,   v2);
    }
    v3 = (struct class_1465f6180 *)a1->f0x20_64;
    if (v3 == NULL) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v3 = ((struct class_1465f6180 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v3);
                }
                ((struct class_1465f6180 *)(v3))->ctor();
                a1->f0x20_64 = (uint64_t)v3;
                goto L_b13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b13:
    sub_143c4fe50(((struct s_143c4fe50_0 *)(((char *)((void *)a1)) + 48)), v3, 10.0f, 10.0f, 0x3fc00000, 0x3f800000, 0x40000000, 0);
    ((void (*)(FD_ANYARGS))sub_143c55cf0)(*(uint32_u *)(a1->f0x18_64 + 448),   &v13);
    v14 = local_fb4;
    if (v14 >= 1) {
        v15 = (int64_t)v14 << 4;
        v16 = 0;
        do {
            v17 = (uint64_t)local_ff8 + v16 + 264;
            *(float_u *)v17 = as_f32((uint32_t)v13) + *(float_u *)v17;
            v16 = v16 + 16;
        } while (v15 != v16);
    }
    sub_141a88a50(((struct s_141a88a50_0 *)(local_f88)));
    *(uint8_t *)&local_f88[128] = *(uint8_t *)&local_f88[128] | 1;
    *(uint128_t *)local_f88 = *(uint128_t *)(local_ef8 + ((int64_t)v14 << 4) - 16);
    sub_140e6fb70(((struct s_14047f840_33 *)(a1->f0x20_64)));
    sub_141583930(((struct s_14047f840_33 *)(a1->f0x20_64)), local_ef8, local_fb4, 0.25f, 0x3e800000, ((uint64_t)(local_f88)));
    v18 = (struct class_1465f6180 *)a1->f0x20_64;
    local_fa8 = *(uint128_t *)(((char *)((void *)v18)) + ((uint64_t)(v18->f0x14_32 - 1) << 6) + 32);
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v18, &local_fa8,   &v1,   &v2);
    a1->f0xe0_32 = v2;
    sub_140813660(((struct class_1463da560 *)(a1)), 4);
    return __regs(  v1,   v2);
}

void sub_143c559f0(struct class_146537970 *a1)
{
    struct s_143c559f0_33 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492d8140));
    sub_143c552e0(((struct s_1424d7fb0_33 *)((*(uint32_u *)(a1->f0x18_64 + 448) & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), ((char *)((void *)a1)) + 48); return;
}

__regs_t sub_143c55a20(struct class_146537970 *a1)
{
    uint64_t v1, v3, v5;
    uint16_t v2;
    struct class_1465f6180 *v4;
    uint128_t v6;
    float v7;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_143c55b00(a1);
    v1 = sub_143c55b30(a1);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        v3 = ((uint64_t)(sub_143c55ba0(*(uint32_u *)(a1->f0x18_64 + 448))));
        v4 = (struct class_1465f6180 *)a1->f0x20_64;
        local_48 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_48, local_38);
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, local_38,   &v5,   &v6);
        if (!(as_f32((uint32_t)v6) + 1.0f >= a1->f0xe0_f32)) {
            v7 = a1->f0x8_f32;
            if (!(v7 > 3.0f)) {
                return __regs(  v5,   (uint128_t)as_u32(v7));
            }
            v2 = 3;
        }
    }
    return __tailcall(sub_140813660(((struct class_1463da560 *)(a1)), v2));
}

uint64_t sub_143c55ac0(struct class_146537970 *a1)
{
    struct s_143c55ac0_33 *v1;

    sub_14099c4a0(a1);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492d8140));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143c552c0)(((struct s_140167d60_34 *)((*(uint32_u *)(a1->f0x18_64 + 448) & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)))));
}

void sub_143c55b00(struct class_146537970 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x110_32) > 999), 0)) {
        sub_143c55bc0(a1); return;
    }
    return;
}

int8_t sub_143c55b30(struct class_146537970 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t local_16;
    uint8_t local_15[1];
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x104_8 == 0), 0)) {
        return a1->f0x10c_8 & 1;
    }
    sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 260)), &local_14, &local_16, local_15, 0);
    v1 = local_14;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        if (local_16 == 1) {
            a1->f0x10c_8 = 1;
            return 1 & 1;
        }
    } else if (v1 == 0) {
        rax = v1;
        return a1->f0x10c_8 & 1;
    }
    a1->f0x10c_8 = 0;
    return 0 & 1;
}

void *sub_143c55ba0(uint32_t a1)
{
    struct s_143c55ba0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492d8140));
    return *(ptr_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32);
}

void sub_143c55bc0(struct class_146537970 *a1)
{
    struct s_143c55bc0_33 *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x104_8 == 0) {
        sub_143c55cd0(*(uint32_u *)(a1->f0x18_64 + 448), &local_48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492d8140));
            v2 = *(uint128_t *)(v1->f0x0_64 + (*(uint32_u *)(a1->f0x18_64 + 448) & 0x1ffff) * v1->f0x8_32 + 528);
            local_28 = local_48;
            local_38 = v2;
            if ((uint8_t)sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 260)), &local_38, &local_28, 0.5f, 1, 0, 0, 0, 0, 0, 0, 0, 0x41200000, 0x41200000, 0, 0x3f800000) != 0) {
                a1->f0x110_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

void sub_143c55cd0(uint32_t a1, void *a2)
{
    struct s_143c55cd0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_1492d8140));
    sub_143c4d8f0(((void *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a2); return;
}

void sub_143c55cf0(uint32_t a1)
{
    struct s_143c55cf0_32 *v1;

    v1 = (struct s_143c55cf0_32 *)sub_143c55ba0(a1);
    if (v1 != NULL) {
        (void)(*(uint64_u *)(sub_144e63d10(v1->f0x9c_32) + 2344) == 0);
    }
    return;
}

void sub_143c55d40(struct s_143c55d40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v9;
    float v3, v12, v23, v35, v48;
    uint32_t v4, v6, v7, v8, v49;
    struct s_143c55d40_32 *v5;
    struct s_143c55d40_33 *v10;
    int32_t v11, v13, v16;
    uint64_t v14, v17, v37;
    int64_t v15;
    uint128_t v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    *(uint32_u *)a3 = 0;
    v4 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if (__builtin_expect(!!((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)), 1)) {
        return;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v9)) + v6 * v5->f0x8_32 + 504)));
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x8_32;
    if (v11 < 1) {
        return;
    }
    v12 = v3 * v3;
    v13 = 0;
    v14 = 16;
    v15 = 0;
    v16 = v11;
    do {
        if (v13 > 127) {
            return;
        }
        v17 = v10->f0x0_64 + v14;
        v18 = *(uint64_u *)(v17 - 16);
        v19 = v_fsub32x4(v18, (uint128_t)*(uint64_u *)v1);
        v20 = v_fsub32x4((uint128_t)*(uint64_u *)v17, v18);
        v21 = v_fmul32x4(v19, v20);
        v22 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ 0x80000000) / f32_max_x86(f32_fma(as_f32((uint32_t)v22), as_f32((uint32_t)v22), as_f32((uint32_t)v20) * as_f32((uint32_t)v20)), 1e-12f);
        v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
        v25 = v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19);
        if (!(f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v22), -(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) * as_f32((uint32_t)v20))) >= 0.0f)) goto continue_b13;
        v26 = (uint64_t)v25;
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(v12 > as_f32((uint32_t)v29))) goto continue_b13;
        v30 = v_shuffle32x4(v25, v25, 0, 1, -1, 4);
        v31 = rsqrtps(v29);
        v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
        v33 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v29) & v_fmul32x4(v32, v30), *(uint128_u *)v2), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        if (v35 > -0.3f) {
            v36 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = ((int64_t)v13 << 6) + (uint64_t)a2;
            *(uint128_t *)(v37 + 32) = v30;
            v38 = v_shuffle32x4(v20, v20, 0, 1, -1, 4);
            v39 = v_shuffle32x4(v36, v20, 0, 4, -1, -1);
            v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            *(uint128_t *)v37 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38);
            v44 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            *(uint128_t *)(v37 + 16) = v_fcmp_olt32x4(0, v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_shuffle32x4(v39, v36, 0, 1, 2, 4));
            v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)) & as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v29)));
            *(float_u *)(v37 + 52) = v48;
            *(float_u *)(v37 + 48) = v35;
            *(float_u *)a4 = v48 + *(float_u *)a4;
            v49 = *(uint32_u *)a3 + 1;
            *(uint32_u *)a3 = v49;
            v16 = v10->f0x8_32;
            v13 = v49;
        }
    continue_b13:
        v15 = v15 + 1;
        v14 = v14 + 48;
    } while (v15 < v16);
    return;
}

void *sub_143c560a0(uint32_t a1)
{
    struct s_143c560a0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v7;
    struct s_143c560a0_16 *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((struct s_140212c70_34 *)(*(ptr_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 504)));
    if (v6 != NULL) {
        v7 = (void *)v6->f0x220_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            return v7;
        }
    }
    return (void *)v6;
}

void sub_143c56110(struct s_143c56110_0 *a1, struct s_143c56110_1 *a2)
{
    uint32_t v1, v3, v4, v6, v10, v34;
    struct s_143c56110_32 *v2;
    struct s_143c56110_33 *v5;
    struct s_143c55220_0 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23, v29, v30, v32, v33;
    float v18, v19, v25, v26, v27, v28;
    struct s_143c56110_35 *v22;
    struct s_143c56110_36 *v24;
    uint8_t v31;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_68[32];

    sub_140b482d0(a1, a2);
    v1 = a1->f0x1c0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_143c56110_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    if (a1->f0x64_8 == 1) {
        if (__builtin_expect(!!(v5->f0x330_8 == 0), 1)) {
            v7 = (struct s_143c55220_0 *)a1->f0x190_64;
            if (v7 != NULL) {
                v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                local_a8 = v8;
                if ((uint8_t)sub_143c55220(v7, &local_a8) == 0) {
                    *(ptr_u *)local_68 = local_98;
                    *(ptr_u *)&local_68[8] = (void *)sub_143c57190;
                    *(ptr_u *)local_98 = v7;
                    *(uint128_t *)&local_98[16] = v8;
                    *(uint32_u *)&local_98[32] = v1;
                    *(ptr_u *)&local_68[16] = (void *)sub_143c57210;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    }
    sub_1409d5140(a1, ((struct s_1400016d0_33 *)(a2)), 1);
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, local_98);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v10 = *(uint32_u *)(a2->f0x20_64 + 612);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint128_t *)(((char *)((void *)v5)) + 544);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)) * 3.0f);
    v21 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_98);
    local_c8 = v21;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v10, &local_c8, __noarg, 1.1754944e-38f,   &v22,   &v23);
    v24 = (struct s_143c56110_36 *)v5->f0x340_64;
    v25 = as_f32((uint32_t)v23) - as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
    if (v5->f0x236_8 != 1) {
        v26 = 2.0f;
    } else {
        v22 = (struct s_143c56110_35 *)sub_143c4cc00(v24->f0x110_32);
        v26 = v22->f0x3c_f32;
    }
    if (!(!(v25 > 0.0f))) {
        v29 = sub_143c57230(f32_max_x86(v25, 0.0f), 5.0f, 0.5f, 10.0f);
        v31 = 1;
    } else {
        v27 = a1->f0x60_f32;
        v28 = a1->f0x1b4_f32;
        if (!(v26 >= v27)) {
            v29 = (uint128_t)as_u32(v28);
        } else {
            v30 = as_u128(sub_143c57230(v27, 2.0f, 0.5f, 2.0f)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v29 = insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), v28)), 0, 32);
        }
        v31 = 0;
    }
    a1->f0x24d_8 = v31;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v24, 52,   &v32);
    v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v33)), 0, 32), v33, insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v29))), 0, 32));
    a1->f0x1e8_32 = v34;
    a1->f0x1d8_32 = v34;
    a1->f0x248_32 = v34;
    return;
}

void sub_143c56400(struct s_143c56400_0 *a1, struct s_143c56400_1 *a2)
{
    struct s_143c56400_32 *v1;
    struct s_143c56400_33 *v2;
    struct s_143209940_0 *v3, *v18, *v21, *v22;
    void *v4, *v11, *v29, *v48;
    uint128_t v5, v6, v8, v10, v12, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39, v49, v50, v51,
        v52, v53, v54;
    struct s_143c55220_0 *v7;
    uint32_t v9, v17, v27, v42, v46, v47, v56;
    float v13, v14, v15, v16, v19, v24, v38, v40, v41, v43, v44, v45, v55;
    uint8_t v20, v23, v26;
    uint8_t local_13a;
    uint8_t local_139[1];
    uint8_t local_138[36];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_143c56400_32 *)sub_140b5f2c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_143c56400_33 *)(*(ptr_u *)&g_1492d8140));
    v3 = (struct s_143209940_0 *)v2->f0x0_64;
    v4 = ((char *)((void *)v3)) + (a1->f0x1c0_32 & 0x1ffff) * v2->f0x8_32;
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(*(uint64_u *)(((char *)(v4)) + 832), 52,   &v5);
    v6 = ((uint128_t (*)(FD_ANYARGS))sub_140440d80)(a2, 52);
    sub_1443b6850(v1, a2, v6);
    if (__builtin_expect(!!(v1->f0x1e4_8 == 1), 0)) {
        if (*(uint8_t *)(((char *)(v4)) + 816) == 0) {
            v7 = (struct s_143c55220_0 *)a1->f0x190_64;
            if (v7 != NULL) {
                v8 = *(uint128_t *)(((char *)((void *)v1)) + 400);
                local_d8 = v8;
                if ((uint8_t)sub_143c55220(v7, &local_d8) == 0) {
                    v9 = a1->f0x1c0_32;
                    *(ptr_u *)local_138 = v7;
                    *(uint128_t *)&local_138[16] = v8;
                    *(ptr_u *)local_c8 = local_138;
                    *(ptr_u *)&local_c8[8] = (void *)sub_143c57190;
                    *(ptr_u *)&local_c8[16] = (void *)sub_143c57210;
                    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_138[32] = v9;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                }
            }
        }
    }
    v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1409d5140(a1, a2, 1);
    v11 = ((char *)((void *)a2)) + 112;
    v12 = *(uint128_t *)v11;
    v13 = v1->f0x1c0_f32;
    local_e8 = v12;
    sub_144dc3790(&local_e8, local_138);
    v14 = v13 - *(float_u *)&local_138[8];
    v15 = v1->f0x1c4_f32;
    local_f8 = v12;
    sub_144dc3790(&local_f8, local_138);
    v16 = v15 - v13 + *(float_u *)&local_138[8];
    a1->f0x24c_8 = a1->f0x24e_8;
    a1->f0x24d_8 = 0;
    a1->f0x248_32 = a1->f0x1b4_32;
    v17 = a2->f0x9c_32;
    v18 = (struct s_143209940_0 *)sub_144fab120(v17);
    if (v18 == NULL) {
        v19 = v13;
        v18 = v3;
        v20 = 0;
    } else if ((uint8_t)sub_1439884d0(v18) == 0) {
        v19 = v13;
        v20 = 0;
    } else if ((uint8_t)sub_140066da0(v18) == 0) {
        v19 = v13;
        v20 = 1;
    } else {
        v21 = (struct s_143209940_0 *)sub_144e63d10(v17);
        if (v21 == NULL) {
            v19 = v13;
            v20 = 0;
        } else if (!(as_f32((uint32_t)sub_140faa580(((struct class_1462e6510 *)(a2)))) > 0.0f)) {
            v19 = v13;
            v20 = 0;
        } else {
            v22 = (struct s_143209940_0 *)sub_143209940(v21);
            v19 = v1->f0x1c0_f32;
            v20 = (uint8_t)(uint64_t)v22 ^ 1;
        }
    }
    if (!(100000000.0f > v19)) {
        v23 = 0;
    } else {
        v24 = v1->f0x1c4_f32;
        ((void * (*)(FD_ANYARGS))sub_1443b5d40)(a2->f0x9c_32,   &v25);
        v23 = as_f32((uint32_t)v25) > v24;
    }
    v26 = v1->f0x1e5_8;
    if (((v26 ^ 1) | v23) != 1) {
        a1->f0x24e_8 = 0;
    } else {
        a1->f0x24d_8 = 1;
        if (__builtin_expect(!!(v26 != 0), 1)) {
            v27 = 0;
        } else {
            v27 = v10;
        }
        a1->f0x248_32 = v27;
        if ((uint8_t)sub_1443b63b0(v1->f0x1dc_32) == 0) {
            if ((uint8_t)sub_1443b63d0(v1) != 0) {
                local_13a = 1;
                sub_1443b6420(((struct s_1443b6420_0 *)(v1)), local_138, a2, local_139, ((uint64_t)(&local_13a)));
                if (local_13a != 1) {
                    a1->f0x24e_8 = 0;
                } else {
                    a1->f0x24e_8 = 1;
                    local_108 = *(uint128_t *)v11;
                    sub_144dc3790(&local_108, local_c8);
                    v28 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_c8);
                    v29 = ((char *)((void *)a1)) + 496;
                    *(uint128_t *)v29 = v28;
                    v30 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    v35 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    *(uint128_t *)v29 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(rsqrtps(v37), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30));
                }
            }
        } else {
            sub_1443b5d70(v1, a2);
        }
    }
    v38 = v1->f0x1cc_f32;
    v39 = sub_1443b67b0(a2->f0x9c_32);
    if (a1->f0x24e_8 != 1) {
        if (__builtin_expect(!!(v20 == 0), 0)) {
            if (__builtin_expect(!!(v23 == 0), 1)) {
                v40 = v1->f0x1c4_f32;
                if (v40 > as_f32((uint32_t)v39)) {
                    v41 = f32_max_x86(0.0f, v14);
                    if (as_f32((uint32_t)v39) > v41) {
                        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v14), 0) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x4cbebc20)) & 1) != 0), 1)) {
                            v42 = (uint32_t)sub_143c57230(v41, v39, 10.0f, 10.0f) ^ 0x80000000;
                            goto L_b41;
                        }
                    }
                }
                if (!(100000000.0f > as_f32(as_u32(v16) & 0x7fffffff))) goto L_b42;
                v43 = v38 + 0.02f;
                if (!(v43 > v16) || !(100000000.0f > v40)) goto L_b42;
                v42 = (uint32_t)sub_143c57230(v16, v43, 1.0f, 0.5f);
            L_b41:
                a1->f0x24d_8 = 1;
                a1->f0x248_32 = v42;
            } else {
                a1->f0x24d_8 = 1;
                a1->f0x248_32 = 0;
            }
        } else {
            a1->f0x24d_8 = 1;
            v44 = v1->f0x1c0_f32;
            sub_140b74120(local_138, a2, ((struct s_14002fc40_0 *)(sub_144d9f7c0(a2->f0x9c_32))));
            v45 = v44 - *(float_u *)&local_138[8];
            if (!(v45 > 0.25f)) {
                v46 = 0;
                a1->f0x248_32 = v46;
            } else {
                v47 = (uint32_t)sub_143c57230(v45, 2.0f, 0.0f, 1.0f);
                a1->f0x248_32 = v47;
            }
        }
    } else {
        a1->f0x24c_8 = 1;
        v48 = ((char *)((void *)a1)) + 464;
        *(uint128_t *)v48 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v49 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        *(uint128_t *)(((char *)((void *)a1)) + 480) = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v48);
    }
L_b42:
    v55 = a1->f0x248_f32;
    v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v10)), v10, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v55)), 0, 32));
    a1->f0x248_32 = v56;
    a1->f0x1e8_32 = v56;
    a1->f0x1d8_32 = v56;
    return;
}

void sub_143c56a10(struct s_143c56a10_0 *a1, struct s_143c56a10_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v11, v18, v23;
    struct s_143c56a10_32 *v2;
    void *v6, *v7, *v8;
    struct s_143c56a10_33 *v9;
    uint128_t v10, v12, v13, v14, v16, v22;
    struct s_140afc540_0 *v15;
    struct s_143c56a10_35 *v17;
    uint64_t v19, v20, v21;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 504;
    v9 = ((struct s_140e703b0_0 *)(*(ptr_u *)v8));
    if (*(uint8_t *)(((char *)(v7)) + 567) != 1) {
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if ((uint8_t)sub_14085b160(a2->f0x9c_32) == 0) {
                return;
            }
            v9 = (struct s_143c56a10_33 *)sub_14571bee0(((struct s_14571bee0_0 *)(*(uint64_u *)&g_14a945380)), 1);
            *(ptr_u *)v8 = v9;
            if (v9 == NULL) {
                return;
            }
        }
        v9->f0x220_64 = *(uint64_u *)(*(uint64_u *)(((char *)(v7)) + 824) + 32);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v11 = a2->f0x9c_32;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 10.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), insert128(0x41f00000, as_u32(f32_min_x86(30.0f, as_f32((uint32_t)a3))), 0, 32));
        v15 = (struct s_140afc540_0 *)sub_145238d70(v11);
        if (v15 == NULL) {
            v16 = v13;
        } else if ((uint8_t)sub_140afc540(v15) == 0) {
            v16 = v13;
        } else {
            v16 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        }
        v17 = (struct s_143c56a10_35 *)sub_144dd79f0(v11);
        if (v17 == NULL) {
            v18 = 0;
            v19 = 0;
        } else {
            if (v17->f0xc4_32 == 0) {
                v20 = 0x400000;
            } else if (*(int32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v17)), 0))) + 96) > 0) {
                v20 = 0;
            } else {
                v20 = 0x400000;
            }
            v21 = *(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v17)), 0))) + 112) != 0 ? v20 : v20 | 0x20000;
            v19 = ((*(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v17)), 0))) + 144) << 4) & 0x8000) | v21;
            ((void (*)(FD_ANYARGS))sub_1411edba0)(v17,   &v22);
            v18 = v22;
        }
        local_68 = v16;
        v23 = a1->f0x1b8_32;
        local_78 = v13;
        sub_140e704c0(v9, &local_78, &local_68, v14, v19, v18, v23 != 2, 0);
    } else if (v9 != NULL) {
        v9->f0x21c_32 = 0;
    }
    return;
}

void sub_143c56c70(struct s_143c56c70_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1409d5950(a1, a2);
    a1->f0x23c_32 = v1;
    a1->f0x234_32 = v1;
    return;
}

void sub_143c56ca0(struct s_143c56ca0_0 *a1, void *a2, struct s_143c56ca0_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5, v7;
    int64_t v4;
    uint128_t local_98;
    uint128_t local_88;

    if ((int32_t)a3->f0x0_32 >= 1) {
        v1 = a6;
        v2 = a5;
        v3 = 0;
        v4 = 0;
        do {
            v5 = a3->f0x8_64;
            local_98 = 0;
            v6 = a1->f0x1c0_32;
            v7 = a3->f0x10_64;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 416);
            sub_143c56db0(&local_88, v6, &local_98, ((struct s_1400739a0_32 *)(v5 + v3)), v7, a4, v2, v1);
            v4 = v4 + 1;
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_98);
            v3 = v3 + 64;
        } while (v4 < (int32_t)a3->f0x0_32);
    }
    return;
}

void sub_143c56db0(void *a1, uint32_t a2, void *a3, struct s_143c56db0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v47, v51;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v25, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52, v53;
    struct s_143c56db0_32 *v13;
    uint32_t v14, v15, v17, v23;
    struct s_143c56db0_33 *v16;
    struct s_143c56db0_34 *v22;
    struct s_143c4d4d0_1 *v24;
    int64_t v26;
    int32_t v27, v28;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = as_f32(a7);
    v2 = a4->f0x34_f32;
    if (__builtin_expect(!!(!(v1 > v2)), 0)) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a1;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    if (a2 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
        v14 = a2 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((a2 ^ v15) > 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = v13->f0x30_32;
            if ((v15 & v17) != v17) {
                v16 = NULL;
            } else {
                v16 = (struct s_143c56db0_33 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
            }
        }
    } else {
        v16 = NULL;
    }
    v18 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v19 = a6;
    v20 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
    v21 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v4);
    v22 = (struct s_143c56db0_34 *)sub_1407f8f80(v16);
    v23 = v22->f0x0_32;
    v24 = (struct s_143c4d4d0_1 *)v22->f0x8_64;
    if ((uint8_t)sub_1407f8f90(v23, v24) != 0) {
        local_f8 = *(uint128_t *)(a5 + 112);
        sub_144dc3790(&local_f8, &local_d8);
        v25 = v_fadd32x4(v18, local_d8);
        v26 = sub_143c4de80(v16->f0x368_32, v16->f0x36c_32);
        v27 = (uint32_t)sub_143c4d4d0(v23, v24) - 1;
        v28 = (uint32_t)v26 + 1;
        sub_143c4d4f0(v23, v24, &local_e8, (uint32_t)(v28 >= v27 ? v27 : v28));
        v29 = v_shuffle32x4(v_fsub32x4(local_e8, v25), 0, 0, 1, 6, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v21);
    }
    v34 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v38 = (uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.3f), 0, 32), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v39 = v_fmul32x4(v3, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = v_shuffle32x4(v_fmul32x4(v21, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > v2 || as_f32((uint32_t)v42) >= -0.3f), 1)) {
        v43 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = as_f32(a8);
        v48 = v_shuffle32x4(v_fmul32x4(v21, v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v18)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = f32_fma(1.0f - (as_f32((uint32_t)v37) + as_f32((uint32_t)v37)), as_f32((uint32_t)v50), as_f32((uint32_t)v37));
        v52 = insert128(v50, as_u32(v51), 0, 32);
        v53 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 == v2), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v47 - v2) / v47))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), insert128(v50, as_u32(v51 * v2 / v1), 0, 32), v52), v52)));
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v39);
    }
    return;
}

void sub_143c57190(struct s_143c57190_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143c57190_32 *v2;
    void *v6;
    struct s_143c57190_33 *v7;
    struct s_143c551b0_0 *v8;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_143c57190_33 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 824)));
            if (v7 != NULL) {
                v8 = (struct s_143c551b0_0 *)v7->f0x18_64;
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_143c551b0(v8, &local_18);
            }
        }
    }
    return;
}

void sub_143c57210(struct s_143c57210_0 *a1, struct s_143c57210_1 *a2)
{
    if (a1 != NULL) {
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x20_32 = a2->f0x20_32;
    }
    return;
}

float sub_143c57230(float a1, float a2, float a3, float a4)
{
    float v1;

    v1 = a1 / a2;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), a4 - a3, a3);
}

int8_t sub_143c57260(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)a2;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), v_shuffle32x4(v2, v2, 1, 2, 3, 0));
    v4 = (uint32_t)v3;
    return (v_fcmp_olt32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int32_t sub_143c57290(void *a1, void *a2, struct s_143c57290_2 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm6;
    void *v1, *v4, *v11, *v37, *v39;
    int32_t v2;
    uint32_t v3, v9, v10, v33, v34;
    uint64_t v5, v8, v32, v38;
    uint128_t v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v35, v36, v40;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    v1 = (void *)a5;
    v2 = a3->f0x8_32;
    *(uint32_u *)v1 = 0xffffffff;
    if (v2 < 2) {
        *(uint128_t *)a4 = *(uint128_t *)a1;
        return 0;
    }
    v3 = v2 - 1;
    v4 = (void *)a3->f0x0_64;
    v5 = 16;
    v6 = *(uint128_t *)a1;
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v8 = 0;
    v9 = 0xffffffff;
    v10 = xmm6;
    do {
        v11 = ((char *)(v4)) + v5;
        v12 = *(uint128_t *)(((char *)(v11)) - 16);
        v13 = v_fsub32x4(*(uint128_t *)v11, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v12), v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = rcpps(v18);
        v20 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v20, v13, v12);
        v22 = v_fsub32x4(v21, v6);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v25, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a4 = v21;
            *(uint32_u *)v1 = v8;
            v4 = (void *)a3->f0x0_64;
            v6 = *(uint128_t *)a1;
            v7 = v25;
            v9 = v8;
            v10 = v20;
        }
        v8 = v8 + 1;
        v5 = v5 + 16;
    } while (v3 != v8);
    if ((int32_t)v9 < 0) {
        *(uint128_t *)a4 = *(uint128_t *)a1;
        return 0;
    }
    v26 = v_fsub32x4(*(uint128_t *)a4, v6);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    local_d8 = *(uint128_t *)a2;
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    local_c8 = v31;
    v32 = sub_143c57260(&local_c8, &local_d8);
    v33 = a3->f0x8_32;
    v34 = v32;
    *(ptr_u *)local_a8 = v4;
    *(uint32_u *)&local_a8[8] = v33;
    sub_143c57530(&local_b8, ((struct s_140004ce0_1 *)(local_a8)), (uint8_t)v32, v9, v10);
    v35 = v_shuffle32x4(v_fmul32x4(v31, local_b8), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v34;
    }
    *(uint32_u *)v1 = v3 + ~v9;
    v37 = ((char *)(v4)) + 16;
    v38 = ((uint64_t)v3 << 4) + (uint64_t)v4;
    for (;;) {
        v39 = ((char *)(v37)) - 16;
        v40 = *(uint128_t *)v39;
        *(uint128_t *)v39 = *(uint128_t *)v38;
        *(uint128_t *)v38 = v40;
        v38 = v38 - 16;
        if ((uint64_t)v37 < v38) {
            v37 = ((char *)(v37)) + 16;
        } else {
            break;
        }
    }
    return v34;
}

void sub_143c57530(void *a1, struct s_143c57530_1 *a2, uint8_t a3, int32_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v32;
    float v21;
    bool v27, v31;
    uint64_t v28, v29, v30;
    uint32_t local_68;
    uint8_t local_58[16];

    v1 = (void *)a2->f0x0_64;
    v2 = a4 + 1;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + ((uint64_t)v2 << 4)), *(uint128_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)a4 << 4)));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if (a3 == 0) {
        v9 = u128(0xbfc00000bfc00000, 0xbfc00000bfc00000);
        v10 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
    } else {
        v9 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v10 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    }
    v11 = v_ftosi_rtz32x4(v9);
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmul32x4(v14, v13);
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v11 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v16, v17);
    v20 = v_select32x4(v_sub32x4(0, v18), v16, v17);
    v21 = as_f32(a5);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v8);
    v24 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v22), v25, 0, 4, 1, 5), v_shuffle32x4(v8, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a1 = v26;
    if (__builtin_expect(!!(a4 >= 1), 1)) {
        v27 = f32_unordered(v21, 0.0f);
        if (!f32_lessgreater(v21, 0.0f) && !v27) {
            local_68 = 0x3f000000;
            v28 = (uint64_t)local_58;
            v29 = (uint32_t)(a4 - 1);
            v30 = (uint64_t)local_58;
            goto L_b11;
        }
    }
    v31 = f32_unordered(v21, 1.0f);
    if (f32_lessgreater(v21, 1.0f) || v31) {
        return;
    }
    if (v2 >= a2->f0x8_32 - 1) {
        return;
    }
    local_68 = 0x3f000000;
    v28 = (uint64_t)local_58;
    v29 = v2;
    v30 = (uint64_t)local_58;
L_b11:
    sub_143c57530(((void *)(v28)), a2, a3, v29, __unset(stack_28));
    v32 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v_fadd32x4(v26, *(uint128_u *)v30));
    return;
}

void sub_143c57790(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v5, *v6, *v7;
    uint32_t v2, v10;
    bool v3;
    uint16_t v4;
    uint64_t v8, v9, v11, v12;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7 != 0;
    if (v3) {
        v4 = ~(uint32_t)*(uint16_u *)a2 + (uint32_t)a4;
    } else {
        v4 = *(uint16_u *)a1;
    }
    v5 = ((char *)(a3)) + (uint64_t)v4 * 656;
    v6 = ((char *)(v5)) + 4;
    *(uint32_u *)v6 = 0;
    if (v2 != 0) {
        v7 = ((char *)(v5)) + 16;
        v8 = ((uint64_t)v2 << 4) - 16;
        v9 = ((uint64_t)*(uint32_u *)v5 << 4) - 16;
        v10 = 1;
        v11 = 0;
        for (;;) {
            *(uint32_u *)v6 = v10;
            *(uint128_t *)(((char *)(v7)) + v11) = *(uint128_t *)(((char *)(v1)) + v11);
            if (v9 == v11) break;
            if (v8 != v11) {
                v10 = v10 + 1;
                v11 = v11 + 16;
            } else {
                break;
            }
        }
    }
    v12 = v3 ? (uint64_t)a2 : (uint64_t)a1;
    *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
    return;
}

void sub_143c57830(uint32_t a1, void *a2, void *a3, void *a4, uint16_t a5, uint32_t a6, uint32_t a7)
{
    struct s_143c57830_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v13;
    struct s_143c57830_33 *v4;
    struct s_143c57830_34 *v6;
    struct s_143c4d4d0_1 *v8;
    int32_t v10, v11;
    float v12;
    uint32_t local_144;
    uint8_t local_140[4];
    uint8_t local_13c[4];
    uint8_t local_138[128];
    uint8_t local_b8[128];

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) > 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = v1->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = NULL;
            } else {
                v4 = (struct s_143c57830_33 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
            }
        }
    } else {
        v4 = NULL;
    }
    v6 = (struct s_143c57830_34 *)sub_1407f8f80(v4);
    v7 = v6->f0x0_32;
    v8 = (struct s_143c4d4d0_1 *)v6->f0x8_64;
    if ((uint8_t)sub_1407f8f90(v7, v8) == 0) {
        return;
    }
    if (v6->f0x10_8 != 1) {
        return;
    }
    if (((v7 == 2) & ((int32_t)sub_143c4d4d0(v7, v8) > 1)) != 1) {
        return;
    }
    local_144 = 0;
    v9 = a7;
    v10 = (uint32_t)sub_143c4de80(v4->f0x368_32, v4->f0x36c_32);
    v11 = v10 > 1 ? v10 : 1;
    if (v9 == 0) {
        return;
    }
    if (v9 == 5) {
        v12 = as_f32(a6);
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
            return;
        }
    }
    sub_145543900(v8, local_b8, &local_144, local_138, ((uint64_t)(&local_144)), ((uint64_t)(local_13c)), ((uint64_t)(local_140)), v11 - 1, 4, 0, 0xbf800000, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0, 0, 0);
    v13 = local_144;
    if (v13 != 0) {
        sub_143c57790(a2, a3, a4, a5, ((uint64_t)(local_b8)), v13, 0);
    }
    return;
}

void sub_143c57a30(struct s_143c57a30_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v13, *v16, *v17;
    uint128_t v2, v14;
    struct s_143c57a30_32 *v3;
    int32_t v4;
    uint64_t v5, v6, v8, v9, v10, v11, v12;
    struct s_143c57a30_33 *v7;
    uint16_t v15;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_74[28];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (void *)a6;
    *(ptr_u *)&local_74[4] = a4;
    *(ptr_u *)&local_74[12] = a3;
    v2 = *(uint128_t *)v1;
    v3 = (struct s_143c57a30_32 *)sub_143c560a0(a1->f0x1c0_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_8 != 1) {
        return;
    }
    v4 = v3->f0x210_32;
    if (v4 < 1) {
        return;
    }
    local_c8 = v2;
    sub_144dc3790(&local_c8, &local_b8);
    *(ptr_u *)&local_74[20] = ((char *)((void *)a1)) + 544;
    v5 = 0;
    v6 = (uint64_t)local_d8;
    do {
        v7 = ((struct s_140198c50_33 *)(*(ptr_u *)(((char *)((void *)v3)) + (v5 << 3) + 16)));
        v8 = (int64_t)(int32_t)v7->f0x200_32 + 1;
        v9 = v8 << 4;
        __chkstk();
        v6 = v6 - v9;
        v10 = v6 - 32;
        ((void (*)(FD_ANYARGS))sub_143a6c350)(v7, v6,   &v11);
        if (a1->f0x1b8_32 == 2) {
            v12 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v13 = *(ptr_u *)&local_74[20];
            *(uint32_u *)&local_88[8] = v8;
            *(uint64_u *)local_88 = v6;
            v14 = *(uint128_t *)v13;
            local_98 = local_b8;
            local_a8 = v14;
            *(ptr_u *)(v6 - 16) = local_74;
            v12 = sub_143c57290(&local_98, &local_a8, ((struct s_140004ce0_1 *)(local_88)), local_d8, __unset(stack_28));
        }
        v15 = a5;
        v16 = *(ptr_u *)&local_74[12];
        v17 = *(ptr_u *)&local_74[4];
        *(uint8_t *)(v6 - 16) = v12;
        *(uint32_u *)(v6 - 24) = v8;
        *(uint64_u *)v10 = v6;
        sub_143c57790(a2, v16, v17, v15, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v5 = v5 + 1;
    } while ((uint64_t)v4 != v5);
    return;
}

int32_t sub_143c57ba0(uint32_t a1)
{
    struct s_143c57ba0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c57ba0_32 *)sub_143c560a0(a1);
    v2 = ((uint64_t)v1 & 0xffffffffffff0000) | 2;
    if (v1 != NULL && v1->f0xc_8 == 1) {
        v2 = v1->f0x210_32 + 2;
    }
    return v2;
}

void sub_143c57bd0(struct s_143c57bd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint16_t v1, v4;
    void *v2, *v3;
    uint128_t local_58;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    sub_143c57830(a1->f0x1c0_32, a2, a3, v2, v1, a8, a9);
    v4 = *(uint16_u *)a3;
    local_58 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_143c57a30(a1, a2, a3, v2, v1, ((uint64_t)(&local_58)));
    *(uint16_u *)a4 = *(uint16_u *)a3 - v4;
    return;
}

void sub_143c57c80(struct s_143c57c80_0 *a1, struct s_143c57c80_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v5, v9, v11, v12, v14, v16, v22, v24, v25, v32, v33, v38, v40, v44;
    struct s_143c57c80_32 *v3;
    uint128_t v4, v7, v17, v36, v45, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v6, *v46;
    struct s_143c57c80_33 *v8;
    struct s_143c57c80_34 *v10;
    struct s_143c57c80_35 *v13;
    struct s_143c57c80_36 *v15;
    uint16_t v18, v31, v34, v37, v49;
    uint64_t v19, v20, v21, v23, v26, v27, v28, v29, v30, v41, v42, v43, v50;
    struct s_143c57c80_37 *v35;
    struct s_143c57c80_39 *v39;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[84];
    uint16_t local_74;
    uint16_t local_72;
    uint32_t local_70;
    uint16_t local_6a;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)a3;
    v1 = *(uint32_u *)a4;
    a1->f0x210_32 = v1;
    v2 = a2->f0x9c_32;
    v3 = (struct s_143c57c80_32 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v3);
        v4 = *(uint32_u *)a4;
        v5 = a2->f0x9c_32;
    } else {
        v4 = v1;
        v5 = v2;
    }
    v6 = ((char *)((void *)v3)) + 5156;
    *(ptr_u *)&local_c8[16] = v6;
    v7 = sub_14002f7d0(((struct s_14002f7d0_0 *)(v6)), v4);
    local_70 = 0;
    v8 = (struct s_143c57c80_33 *)sub_144f01260(v5);
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x1c0_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1492d8140));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) > 0x1ffff) {
            v13 = NULL;
        } else {
            v14 = v10->f0x30_32;
            if ((v12 & v14) != v14) {
                v13 = NULL;
            } else {
                v13 = (struct s_143c57c80_35 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    } else {
        v13 = NULL;
    }
    v15 = (struct s_143c57c80_36 *)v13->f0x338_64;
    v16 = v8->f0x10_32;
    *(ptr_u *)&local_c8[64] = v13;
    if (v15->f0x35_8 != 0) {
        v17 = 0x3f8ccccd;
    } else {
        v17 = 0x40000000;
    }
    sub_1450b0600((uint16_t)v16, v17);
    v18 = (uint16_t)sub_143c57ba0(a1->f0x1c0_32);
    if (__builtin_expect(!!(v18 != 0), 1)) {
        *(ptr_u *)&local_c8[48] = a3;
        *(ptr_u *)&local_c8[40] = a2;
        *(uint32_u *)&local_c8[76] = v16;
        *(ptr_u *)&local_c8[32] = v8;
        local_74 = 0;
        local_72 = 0;
        local_6a = 0;
        v19 = (uint64_t)v18 * 656;
        __chkstk();
        v20 = (uint64_t)&local_e8 - v19;
        v21 = 0;
        do {
            *(uint64_u *)(v20 + v21) = 40;
            v21 = v21 + 656;
        } while (v19 != v21);
        v22 = *(uint32_u *)a4;
        *(ptr_u *)&local_c8[24] = a4;
        *(uint32_u *)local_c8 = v22;
        *(uint32_u *)&local_c8[12] = 5;
        v23 = v20 - 32;
        sub_1409c7a60(((struct s_140341340_1 *)(local_c8)), v22);
        v24 = *(uint32_u *)local_c8;
        v25 = *(uint32_u *)&local_c8[12];
        v26 = *(uint64_u *)&local_c8[40];
        v27 = v20 - 40;
        *(uint16_u *)v27 = v18;
        v28 = v20 - 16;
        *(uint32_u *)v28 = v25;
        v29 = v20 - 24;
        *(uint32_u *)v29 = v24;
        v30 = v20 - 48;
        *(uint64_u *)v30 = v20;
        *(uint64_u *)v23 = v26;
        sub_143c57bd0(a1, &local_74, &local_72, &local_6a, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        v31 = local_72;
        v32 = local_74;
        v33 = v31 | v32;
        if (v33 == 0) {
            v34 = v33;
            a3 = *(ptr_u *)&local_c8[48];
        } else {
            v35 = ((struct s_143c57c80_37 *)(*(ptr_u *)&local_c8[64]));
            *(uint32_u *)&local_c8[60] = v33;
            *(uint32_u *)&local_c8[80] = v32;
            if (*(uint8_t *)(v35->f0x338_64 + 53) != 0) {
                v36 = 0x3f8ccccd;
            } else {
                v36 = 0x40000000;
            }
            sub_1431cc3d0((uint16_t)*(uint32_u *)&local_c8[76], v36);
            v37 = local_6a;
            v38 = *(uint32_u *)&local_c8[80];
            v39 = ((struct s_143c57c80_39 *)(*(ptr_u *)&local_c8[64]));
            v40 = (uint16_t)(v31 - v37);
            v41 = v31 == v37 ? 0 : (uint64_t)(v18 - v40) * 656 + v20;
            v42 = v38 == 0 ? 0 : v20;
            v43 = v37 == 0 ? 0 : (uint64_t)(v18 - (uint32_t)v31) * 656 + v20;
            if (*(uint8_t *)(v39->f0x338_64 + 53) != 1) {
                v44 = v38;
                v45 = 0;
            } else {
                *(uint64_u *)&local_c8[64] = v42;
                v46 = (void *)v39->f0x340_64;
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v46, 40,   &v47);
                v45 = sub_14002f7d0(((struct s_14002f7d0_0 *)(*(uint64_u *)&local_c8[16])), v47);
                v44 = *(uint32_u *)&local_c8[80];
                v42 = *(uint64_u *)&local_c8[64];
            }
            a3 = *(ptr_u *)&local_c8[48];
            v48 = (uint32_t)v7;
            local_e8 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)a3);
            *(uint32_u *)(v20 - 56) = v44;
            v49 = *(uint32_u *)&local_c8[76];
            *(uint64_u *)v30 = v41;
            *(uint32_u *)v27 = v40;
            *(uint32_u *)v28 = v45;
            *(uint32_u *)v29 = v37;
            *(uint64_u *)v23 = v43;
            *(uint64_u *)(v20 - 64) = v42;
            sub_14320e6c0(local_c8, v49, &local_e8, &local_70, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            v34 = *(uint32_u *)&local_c8[60];
            xmm7 = *(uint128_t *)local_c8;
        }
        a4 = *(ptr_u *)&local_c8[24];
        v8 = ((struct s_140003340_34 *)(*(ptr_u *)&local_c8[32]));
        v50 = 0;
        do {
            *(uint64_u *)(v20 + v50) = 40;
            v50 = v50 + 656;
        } while (v19 != v50);
        a2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_c8[40]));
        if (v34 != 0) goto L_b27;
    }
    v51 = (uint32_t)v7;
    local_d8 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)a3);
    sub_14320c9b0(local_c8, (uint16_t)v8->f0x10_32, &local_d8, &local_70);
    xmm7 = *(uint128_t *)local_c8;
L_b27:
    if (local_70 == 0) {
        *(uint32_u *)a4 = 0;
    } else {
        v52 = v_shuffle32x4(v_fmul32x4(xmm7, xmm7), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
        if (!(as_f32((uint32_t)v56) > 0.0f)) {
            *(uint32_u *)a4 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(a2->f0x9c_32, v56, 0,   &v57);
            *(float_u *)a4 = f32_max_x86(0.101f, as_f32((uint32_t)v57));
            v58 = rcpps(v56);
            *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), xmm7);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)a3;
    a1->f0x230_32 = *(uint32_u *)a4;
    return;
}

void sub_143c58160(struct s_143c58160_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x1c_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_1401a1280(((struct s_1401a0a40_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32))));
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    return;
}

void sub_143c58190(struct s_143c58190_0 *a1, uint16_t a2)
{
    int32_t v1, v25;
    uint16_t v2, v6, v9, v13, v14, v15;
    uint64_t v3, v4, v10, v11, v12, v16, v17, v18, v21, v22;
    void *v5, *v7, *v8, *v19, *v20, *v23, *v24;

    v1 = (uint32_t)a1->f0x8_16 - 1;
    if (v1 <= a2) {
        v2 = v1;
        a1->f0x8_16 = v2;
        return;
    }
    v3 = a2;
    do {
        v4 = a1->f0x0_64 + v3 * 56;
        *(uint64_u *)v4 = *(uint64_u *)(v4 + 56);
        v5 = (void *)(v4 + 16);
        v6 = *(uint16_u *)v5;
        v7 = (void *)(v4 + 72);
        if (v6 != *(uint16_u *)v7) {
            v8 = (void *)(v4 + 18);
            v9 = *(uint16_u *)v8;
            if (v9 != 0) {
                v10 = *(uint64_u *)(v4 + 8);
                v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v12 = 0;
                do {
                    sub_14169b550(((struct s_140001830_35 *)(v10 + v12)));
                    v12 = v12 + 24;
                } while (v11 != v12);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            v13 = *(uint16_u *)v5;
            v14 = *(uint16_u *)v7;
            if (__builtin_expect(!!(v13 == v14), 0)) {
                v15 = v13;
                v16 = *(uint64_u *)(v4 + 8);
            } else {
                *(uint16_u *)v5 = v14;
                *(uint16_u *)v8 = v14;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    *(uint64_u *)(v4 + 8) = 0;
                    goto continue_b19;
                }
                v17 = (uint64_t)((uint32_t)v14 << 3) * 3;
                v16 = sub_144d9c140(8, v17);
                v18 = 0;
                do {
                    v19 = (void *)(v16 + v18);
                    if (v19 != NULL) {
                        sub_1413a1b00(((struct s_14034c5a0_0 *)(v19)));
                    }
                    v18 = v18 + 24;
                } while (v17 != v18);
                *(uint64_u *)(v4 + 8) = v16;
                v15 = *(uint16_u *)v5;
            }
        } else {
            v15 = v6;
            v16 = *(uint64_u *)(v4 + 8);
        }
        if (v15 == 0) goto continue_b19;
        v20 = *(ptr_u *)(v4 + 64);
        v21 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            v24 = (void *)(v16 + v22);
            *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v23)) + 16);
            *(uint128_u *)v24 = *(uint128_u *)v23;
            v22 = v22 + 24;
        } while (v21 != v22);
    continue_b19:
        v3 = v3 + 1;
        *(v256_u *)(v4 + 24) = *(v256_u *)(v4 + 80);
        v25 = (uint32_t)a1->f0x8_16 - 1;
    } while (v25 > (int32_t)v3);
    v2 = v25;
    a1->f0x8_16 = v2;
    return;
}

__regs_t sub_143c582f0(struct s_143c58350_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1406b8d70_0 *v1;
    int32_t v2;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = f32_to_i32_trunc(*(float_u *)(((char *)(sub_1406b8d70(v1))) + 264) * 1000.0f);
    sub_143c58350(a1, (uint32_t)v2);
    return __tailcall(sub_143988d10(((struct s_140003c30_33 *)(v1))));
}

void sub_143c58350(struct s_143c58350_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0xd38_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v3 = sub_140466090(v2, v1);
    }
    a1->f0xd38_32 = (uint32_t)v3 + a2;
    return;
}

void sub_143c58390(struct s_143c58390_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v13, *v15, *v17, *v22, *v23;
    uint32_t v2, v3, v4, v14;
    uint16_t v9;
    uint64_t v10, v11, v12, v16, v19, v20, v21, v25;
    int32_t v18;
    v256_t v24;

    v1 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_32 - 1;
    v2 = a2 & 0xffff;
    v4 = v3 & 0xffff;
    a1->f0x8_16 = v3;
    v5 = ((char *)(v1)) + (uint64_t)v2 * 3392;
    v6 = ((char *)(v1)) + (uint64_t)v4 * 3392;
    *(uint32_u *)v5 = *(uint32_u *)v6;
    if (v2 != v4) {
        v7 = ((char *)(v5)) + 8;
        v8 = ((char *)(v6)) + 8;
        *(uint32_u *)(((char *)(v5)) + 4) = *(uint32_u *)(((char *)(v6)) + 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v5)) + 16) != *(uint16_u *)(((char *)(v6)) + 16)), 0)) {
            v9 = *(uint16_u *)(((char *)(v5)) + 18);
            if (v9 != 0) {
                v10 = *(uint64_u *)v7;
                v11 = (uint64_t)v9 * 56;
                v12 = 0;
                do {
                    sub_14169b4c0(((struct s_14169b4c0_0 *)(v10 + v12)));
                    v12 = v12 + 56;
                } while (v11 != v12);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        sub_1413a1940(((struct s_1413a1940_0 *)(v7)), ((struct s_1413a1940_1 *)(v8)));
        v13 = ((char *)(v5)) + 28;
        *(uint32_u *)v13 = 0;
        v14 = *(uint32_u *)(((char *)(v6)) + 28);
        if (v14 != 0) {
            v15 = ((char *)(v6)) + 32;
            v16 = (uint64_t)v14 << 3;
            v17 = ((char *)(v5)) + 24;
            if (*(uint32_u *)v17 < v14) {
                *(uint32_u *)v17 = v14;
            }
            memcpy(((char *)(v5)) + 32, v15, v16);
            *(uint32_u *)v13 = v14;
        }
        v18 = *(uint32_u *)(((char *)(v6)) + 3360);
        *(uint32_u *)(((char *)(v5)) + 3360) = v18;
        if (v18 != 0) {
            v19 = ((int64_t)v18 << 6) + ((int64_t)v18 << 7);
            v20 = 464;
            v21 = 360;
            for (;;) {
                v22 = ((char *)(v6)) + v20;
                v23 = ((char *)(v5)) + v20;
                *(v256_u *)(((char *)(v23)) - 160) = *(v256_u *)(((char *)(v22)) - 160);
                *(uint128_t *)(((char *)(v23)) - 128) = *(uint128_t *)(((char *)(v22)) - 128);
                *(uint64_u *)(((char *)(v23)) - 115) = *(uint64_u *)(((char *)(v22)) - 115);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v5)) + v21)), ((struct s_1400028d0_0 *)(((char *)(v6)) + v21)));
                v21 = v21 + 192;
                *(uint64_u *)(((char *)(v23)) - 80) = *(uint64_u *)(((char *)(v22)) - 80);
                *(uint64_u *)(((char *)(v23)) - 64) = *(uint64_u *)(((char *)(v22)) - 64);
                v24 = *(v256_u *)(((char *)(v22)) - 48);
                *(v256_u *)(((char *)(v23)) - 35) = *(v256_u *)(((char *)(v22)) - 35);
                *(v256_u *)(((char *)(v23)) - 48) = v24;
                *(uint128_t *)v23 = *(uint128_t *)v22;
                v25 = v20 + 192;
                if (v20 - v19 == 272) break;
                v20 = v25;
            }
        }
    }
    *(uint32_u *)(((char *)(v5)) + 3384) = *(uint32_u *)(((char *)(v6)) + 3384);
    *(uint64_u *)(((char *)(v5)) + 3376) = *(uint64_u *)(((char *)(v6)) + 3376);
    return;
}

struct s_143c58570_0 *sub_143c58570(struct s_143c58570_0 *a1, struct s_143c58570_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5, *v8, *v9;
    uint64_t v6, v7;
    v256_t v10;

    ((struct class_146537430 *)((struct class_146537430 *)a1))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 192)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 384)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 576)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 768)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 960)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1152)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1344)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1536)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1728)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 1920)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2112)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2304)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2496)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2688)))->ctor();
    ((struct class_146537430 *)((struct class_146537430 *)((uint64_t)a1 + 2880)))->ctor();
    v1 = a2->f0xc00_32;
    a1->f0xc00_32 = v1;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 176;
        v3 = ((char *)((void *)a1)) + 176;
        v4 = ((char *)((void *)a1)) + 72;
        v5 = ((char *)((void *)a2)) + 72;
        v6 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v7 = 0;
        do {
            v8 = ((char *)(v2)) + v7;
            v9 = ((char *)(v3)) + v7;
            *(v256_u *)(((char *)(v9)) - 160) = *(v256_u *)(((char *)(v8)) - 160);
            *(uint128_t *)(((char *)(v9)) - 128) = *(uint128_t *)(((char *)(v8)) - 128);
            *(uint64_u *)(((char *)(v9)) - 115) = *(uint64_u *)(((char *)(v8)) - 115);
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v4)) + v7)), ((struct s_1400028d0_0 *)(((char *)(v5)) + v7)));
            *(uint64_u *)(((char *)(v9)) - 80) = *(uint64_u *)(((char *)(v8)) - 80);
            *(uint64_u *)(((char *)(v9)) - 64) = *(uint64_u *)(((char *)(v8)) - 64);
            v10 = *(v256_u *)(((char *)(v8)) - 48);
            *(v256_u *)(((char *)(v9)) - 35) = *(v256_u *)(((char *)(v8)) - 35);
            *(v256_u *)(((char *)(v9)) - 48) = v10;
            *(uint128_t *)v9 = *(uint128_t *)v8;
            v7 = v7 + 192;
        } while (v6 != v7);
    }
    return a1;
}

void sub_143c58720(void)
{
    struct s_143c58720_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;
    struct s_14591efb0_0 *v6;
    struct s_14591efb0_0 *v7;
    struct s_14591efb0_0 *v8;
    struct s_14591efb0_0 *v9;

    v1 = ((struct s_14056f5c0_33 *)(*(ptr_u *)&g_1492d8270));
    if (v1 != NULL) {
        sub_145ae9430(((struct s_1400f1680_0 *)(((char *)((void *)v1)) + 16)));
        v2 = v1->f0xa_16;
        if (v2 != 0) {
            v3 = v1->f0x0_64;
            v4 = (uint64_t)v2 * 3392;
            v5 = 0;
            do {
                sub_14169b300(((struct s_14169b300_0 *)(v3 + v5)));
                v5 = v5 + 3392;
            } while (v4 != v5);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    *(uint64_u *)&g_1492d8270 = 0;
    sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_1492d8278)));
    sub_142d07560();
    sub_143c55450();
    sub_143c58870();
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8108));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14591efb0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8320));
    *(uint64_u *)&g_1492d8108 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14591efb0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8328));
    *(uint64_u *)&g_1492d8320 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14591efb0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8318));
    *(uint64_u *)&g_1492d8328 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14591efb0(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    *(uint64_u *)&g_1492d8318 = 0;
    return;
}

void sub_143c58870(void)
{
    struct s_143c58870_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_1492d82e8));
    if (v1 == NULL) {
        *(uint64_u *)&g_1492d82e8 = 0;
        sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_1492d82f0))); return;
    }
    v2 = v1->f0xa_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 18) == 0) goto continue_b6;
            v7 = *(uint64_u *)(((char *)(v6)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b6:
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    *(uint64_u *)&g_1492d82e8 = 0;
    sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_1492d82f0))); return;
}

uint64_t sub_143c58900(void *a1)
{
    sub_144d95190(a1, ((struct s_140a9d040_1 *)(&g_1492d8278)));
    return sub_14169b5a0();
}

void sub_143c58920(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)(*(uint64_u *)&g_1492d8270 + 8);
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 3392;
        v3 = 0;
        do {
            sub_143c58160(((struct s_140057c80_38 *)(*(uint64_u *)*(uint64_u *)&g_1492d8270 + v3)));
            v3 = v3 + 3392;
        } while (v2 != v3);
    }
    return;
}
