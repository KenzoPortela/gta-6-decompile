#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c43bc0.h"
#include "americas/src/sub_story/game/peds/peds_140e441a0.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/streaming/streaming_14109cd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9840.h"
#include "americas/src/sub_story/game/task/ai_1414f1e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/system/system_141fb9770.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f53d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/animation/animation_143161430.h"
#include "americas/src/sub_story/game/animation/animation_1431614d0.h"
#include "americas/src/sub_story/game/animation/animation_143161570.h"
#include "americas/src/sub_story/game/animation/animation_143161620.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1440594b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e52490.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/scene/scene_1452ac9c0.h"
#include "americas/src/sub_story/game/task/ai_145321620.h"
#include "americas/src/sub_story/game/task/ai_145321650.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/frontend/frontend_145432030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454481a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140494cd0(void)
{
    struct s_1452a9890_0 *v1;

    v1 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x808aa4c7);
    if (v1 != NULL) {
        sub_1452a9890(v1, 1.0f, 0xffffffff);
    }
    if (*(uint8_t *)&g_14ab4bb00 == 1) {
        sub_140495a90();
    }
    sub_140494db0(); return;
}

void *sub_140494d20(struct s_140494d20_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v6, v8;
    void *v3, *v9;
    int16_t v4;
    struct s_140494d20_32 *v5, *v7;
    uint32_t v10;

    if ((uint32_t)a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        for (;;) {
            v3 = ((char *)((void *)a1)) + (v2 << 3);
            if (*(uint32_u *)(((char *)(v3)) + 72) == (uint32_t)a2) break;
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) goto L_b7;
        }
        a2 = *(uint32_u *)(((char *)(v3)) + 76);
    }
L_b7:
    v4 = a1->f0x90_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (struct s_140494d20_32 *)a1->f0x88_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= (uint32_t)a2 ? v8 : ~v8 + v6;
        v7 = (struct s_140494d20_32 *)(v10 < (uint32_t)a2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v7->f0x0_32 == (uint32_t)a2) {
        return (void *)v7->f0x8_64;
    }
    return NULL;
}

void sub_140494db0(void)
{
    int32_t v1;
    struct s_1452a9890_0 *v2;
    float v3;
    uint64_t v4, v5, v6;

    if (*(uint8_t *)&g_14ab4bb00 == 1) {
        sub_140494ea0();
    }
    ((struct class_1463def10 *)(*(uint64_u *)&g_14ab7f990))->sub_140494eb0();
    *(uint32_u *)&g_14ab4a398 = *(uint32_u *)&g_14ab48d4c;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab4bd6c == 1), 0)) {
        v1 = *(uint32_u *)&g_14ab4bd64;
        if (v1 >= 0) {
            v2 = ((struct s_1404952e0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((int64_t)v1 << 3))));
            if (v2 != NULL) {
                sub_1452a9890(v2, *(uint32_u *)&g_14ab4bd68, 0xffffffff);
            }
        }
        v3 = *(float_u *)&g_14ab4bd68;
        if (v3 > 0.0f) {
            sub_1452a9890(((struct s_1404952e0_0 *)(&g_14ab4bd80)), v3, 0xffffffff);
        }
    }
    v4 = *(uint64_u *)&g_14ab4bb58;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = 0;
    do {
        if ((v4 >> (v5 & 0x3f)) & 1) {
            v6 = v5 << 2;
            sub_1452a9890(((struct s_1404952e0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(g_14ab4bb60 + v6) << 3)))), *(uint32_u *)(g_14ab4bc60 + v6), 0xffffffff);
            v4 = *(uint64_u *)&g_14ab4bb58;
        }
        v5 = v5 + 1;
    } while (v5 != 64);
    return;
}

void sub_140494ea0(void)
{
    sub_140496970(); return;
}

void class_1463def10::sub_140494eb0()
{
    float v1, v2, v3, v6;
    uint128_t v4;
    struct s_1452a9890_0 *v5;
    struct s_1452a9890_0 *v7;

    if (this->f0x18d_8 != 1) {
        return;
    }
    v1 = this->f0x1bc_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c / v1;
    if (*(uint64_u *)&g_14ab760c8 != 0 && this->f0x168_8 == 1) {
        if ((uint8_t)sub_140494fe0(&g_148871f40, *(uint32_u *)&g_1488cd810) != 0) {
            v2 = as_f32(as_u32(v2) ^ 0x80000000);
        }
    }
    v3 = this->f0x1d4_f32 - v2;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    this->f0x1d4_32 = v4;
    if (as_f32((uint32_t)v4) > 0.0f) {
        v5 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x8d18d398);
        if (v5 != NULL) {
            sub_1452a9890(v5, v4, 0xffffffff);
        }
    }
    if ((uint8_t)sub_1451b40e0() == 0) {
        v6 = this->f0x1f4_f32;
        if (v6 > 0.0f) {
            v7 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x4b925e2c);
            if (v7 != NULL) {
                sub_1452a9890(v7, v6, 0xffffffff); return;
            }
        }
    }
    return;
}

int8_t sub_140494fe0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a2;
    v2 = v1 * 976;
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v4)) + 124) & 8) != 0), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(((char *)(v4)) + 971) & 8) != 0) {
                return v1;
            }
        }
        v3 = v3 + 976;
    } while (v2 != v3);
    return 0;
}

void sub_140495020(void)
{
    sub_140497aa0(); return;
}

void sub_140495030(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 4);
    *(float_u *)a4 = *(float_u *)a4 * *(float_u *)(((char *)(v1)) + 12);
    v2 = *(uint32_u *)(((char *)(v1)) + 8) & 0xf;
    if (v2 != 0 && !((v2 >> (a3 & 0x1f)) & 1)) {
        *(uint32_u *)a4 = 0;
    }
    return;
}

void sub_140495060(struct s_140495060_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v7, v13, v15;
    uint8_t v3;
    bool v4, v19, v20;
    struct s_140495060_34 *v5;
    int8_t v6, v12, v14;
    uint128_t v8, v16, v17, v21;
    void *v9;
    struct s_140495060_32 *v10;
    struct s_140495060_33 *v11;
    struct s_1452aa8a0_0 *v18;
    uint8_t local_d9;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[96];

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    local_d9 = a4;
    v3 = v1 != -1;
    v4 = v2 == -1;
    if ((v4 | v3) != 1) {
        return;
    }
    local_d8 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == -1 || v4), 0)) {
        if (__builtin_expect(!!((v3 & v4) != 1), 1)) {
            return;
        }
        v5 = ((struct s_140439660_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v1 << 3))));
        v6 = v5->f0x48_32;
        v7 = v5->f0x54_32;
        if (v7 == -1) {
            v8 = 0x3f800000;
        } else {
            v8 = sub_1452aa000(v7);
        }
        *(float_u *)a3 = as_f32((uint32_t)v8) * *(float_u *)a3;
        if ((a2 != 0) ^ (v6 < 0)) {
            sub_1452aa8a0(((struct s_1404952e0_0 *)(local_d8)), ((struct s_1400095e0_32 *)(v5)));
        }
        sub_1452a9d80(((struct s_1452a9d80_0 *)(v5)), a2, 1.0f, ((struct s_1404952e0_0 *)(local_d8)), local_d9);
    } else {
        *(uint32_u *)a3 = 0x3f800000;
        v9 = *(ptr_u *)&g_14ab46930;
        v10 = ((struct s_140439660_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)v1 << 3))));
        v11 = ((struct s_140439660_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)v2 << 3))));
        v12 = v10->f0x48_32;
        v13 = v10->f0x54_32;
        v14 = v11->f0x48_32;
        v15 = v11->f0x54_32;
        if (__builtin_expect(!!(v13 != -1), 0)) {
            v16 = sub_1452aa000(v13);
        } else {
            v16 = 0x3f800000;
        }
        if (v15 != -1) {
            v17 = sub_1452aa000(v15);
        } else {
            v17 = 0x3f800000;
        }
        v18 = (struct s_1452aa8a0_0 *)local_d8;
        v19 = a2 == 0;
        *(float_u *)a3 = f32_fma(as_f32((uint32_t)v17) - as_f32((uint32_t)v16), a1->f0x8_f32, as_f32((uint32_t)v16)) * *(float_u *)a3;
        if (__builtin_expect(!!(!(v19 ^ (v12 < 0))), 1)) {
            sub_1452aa8a0(v18, ((struct s_1400095e0_32 *)(v10)));
        }
        v20 = v14 < 0;
        sub_1452a9d80(((struct s_1452a9d80_0 *)(v10)), a2, 1.0f, v18, local_d9);
        sub_140495340(((struct s_1404952e0_0 *)(local_c8)));
        if (!(v20 ^ v19)) {
            sub_144fd9dd0(&local_d0, sub_14023cb90());
            sub_1452aa8a0(((struct s_1404952e0_0 *)(local_c8)), ((struct s_1400095e0_32 *)(v11)));
            sub_144fd9d80(local_d0);
        }
        sub_1452a9d80(((struct s_1452a9d80_0 *)(v11)), a2, 1.0f, ((struct s_1404952e0_0 *)(local_c8)), local_d9);
        v21 = a1->f0x8_32;
        if (v19) {
            sub_1443432f0(((struct s_140498890_38 *)(local_c8)), v18, v21);
        } else {
            sub_1452aaaf0(v18, ((struct s_140498890_38 *)(local_c8)), v21, 0);
        }
        sub_1452aa980(((struct s_1404952e0_0 *)(local_c8)));
        sub_1404952e0(((struct s_1404952e0_0 *)(local_c8)));
    }
    return;
}

void sub_1404952e0(struct s_1404952e0_0 *a1)
{
    uint64_t v1;
    void *v2;

    sub_1452aaab0(((struct s_1452aaab0_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x32_16 != 0), 0)) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x4_32 = 0;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}

struct s_140495340_0 *sub_140495340(struct s_140495340_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x20_32 = 0;
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x48_32 = 0;
    }
    a1->f0x4c_32 = 0xffffffff;
    a1->f0x54_64 = 0x3f800000ffffffff;
    return a1;
}

void sub_140495420(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2;
    struct s_140495420_32 *v3;
    uint128_t v4, v6, v9;
    float v5;
    int64_t v7;
    struct s_140495420_33 *v8;
    uint8_t local_1b8[44];
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[256];

    local_18c = 0;
    local_168 = *(uint128_t *)a1;
    sub_140495580(&local_168, local_158, &local_18c);
    v1 = local_18c;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = 0;
        do {
            v3 = ((struct s_140495420_32 *)(*(ptr_u *)(local_1b8 + (v2 << 3) + 96)));
            if (v3 == NULL) goto continue_b5;
            local_178 = *(uint128_t *)a1;
            v4 = VCALL(v3, 2)(v3, &local_178, a2, a3, a4);
            v5 = as_f32((uint32_t)v4) * v3->f0xc_f32;
            v6 = insert128(v4, as_u32(v5), 0, 32);
            if (v5 > 0.0f) {
                sub_1452a9890(((struct s_1404952e0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v3->f0x8_32 << 3)))), v6, 0xffffffff);
            }
        continue_b5:
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    if (*(int32_u *)&g_14ab47eb0 <= 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140495420_33 *)(*(ptr_u *)(g_14ab47db0 + (v7 << 3))));
        if (v8->f0x28_64 != 0) {
            local_188 = *(uint128_t *)a1;
            v9 = VCALL(v8, 2)(v8, &local_188, a2, a3, a4);
            if (as_f32((uint32_t)v9) > 0.0f) {
                sub_1452a9890(((struct s_1404952e0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v8->f0x8_32 << 3)))), v9, 0xffffffff);
            }
        }
        v7 = v7 + 1;
        if (v7 >= *(int32_u *)&g_14ab47eb0) break;
    }
    return;
}

void sub_140495580(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_140495890(&local_18, a2, a3);
    return;
}

float class_1461fe0d0::vf2(void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    float v1, v3;
    void *v2;
    uint128_t v4;
    uint32_t v5;
    uint128_t local_48;

    v1 = this->f0x10_f32;
    v2 = (void *)this->f0x28_64;
    local_48 = *(uint128_t *)a2;
    v3 = as_f32((uint32_t)sub_140495720(&local_48, v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32))));
    if (v3 != 0.0f) {
        v4 = sub_140495660(this->f0x14_32, this->f0x18_32, a3, a4, a5);
        v5 = as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)sub_14004bd60(this->f0x20_32)) * v3);
    } else {
        v5 = 0;
    }
    return as_f32(v5);
}

float sub_140495660(int32_t a1, int32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4;

    v1 = a5;
    if (a1 == a2) {
        v2 = 0x3f800000;
    } else {
        v3 = a3 + 1;
        v4 = (int64_t)v3 * 715827883;
        if (v3 - ((uint32_t)(v4 >> 34) + (uint32_t)(v4 >> 63)) * 24 == (uint32_t)a1) {
            v2 = as_u32((float)(int32_t)(a4 * 60 + v1) * 0.00027777778f);
        } else if ((uint32_t)a3 == (uint32_t)a2) {
            v2 = as_u32(f32_fma((float)(int32_t)(a4 * 60 + v1), -0.00027777778f, 1.0f));
        } else if (a1 < a2) {
            if ((int32_t)a3 > a2) {
                v2 = 0;
            } else {
                v2 = 0x3f800000;
            }
            if (__builtin_expect(!!((int32_t)a3 < a1), 0)) {
                return 0.0f;
            }
        } else {
            if ((int32_t)a3 < a1) {
                v2 = 0;
            } else {
                v2 = 0x3f800000;
            }
            if ((int32_t)a3 >= a2) {
                return as_f32(v2);
            }
            v2 = 0x3f800000;
        }
    }
    return as_f32(v2);
}

float sub_140495720(void *a1, void *a2, uint128_t a3)
{
    float v1, v5, v6;
    uint128_t v2, v3, v4;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_38)   == 0), 0)) {
        local_48 = *(uint128_t *)a1;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 27))(a2, &local_48, &local_58)   == 0), 0)) {
            v1 = 0.0f;
        } else {
            v2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, local_58), u128(0x3f80000040400000, 0x3f8000003f800000));
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v1 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
        }
        v7 = as_u32(f32_fma(-v1, as_f32((uint32_t)a3), 1.0f));
    } else {
        v7 = 0x3f800000;
    }
    return as_f32(v7);
}

int8_t class_1466d3c90::vf22(struct s_140005a50_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    if (this->f0x20_8 == 1) {
        v1 = a2->f0x0_32;
        v2 = a2->f0x4_32;
        v3 = a2->f0x8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 80), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)this)) + 64), v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 112))));
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v7 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
            if ((v_fcmp_uge32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

void sub_140495890(void *a1, void *a2, void *a3)
{
    int32_t v1;
    struct s_140495890_32 *v2, *v3, *v6;
    uint64_t v4, v8;
    uint32_t v5, v7;
    uint8_t local_b8[128];
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab47f59 == 0 && *(uint8_t *)&g_14ab47f58 == 0), 0)) {
        sub_14049b430();
    }
    __chkstk();
    local_38 = *(uint128_t *)a1;
    sub_140495970(&local_38, local_b8, a3);
    v1 = *(uint32_u *)a3;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149aae3e0));
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14764b3e8));
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_b8 + (v4 << 2));
        if ((v5 >> 29) & 1) {
            v6 = v3;
        } else {
            v6 = v2;
        }
        v7 = v5 & 0xffffff;
        if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) == 0) {
            v8 = v7 * v6->f0x8_32 + v6->f0x0_64;
        } else {
            v8 = 0;
        }
        *(uint64_u *)(((char *)(a2)) + (v4 << 3)) = v8;
        v4 = v4 + 1;
    } while ((uint64_t)v1 != v4);
    return;
}

void sub_140495970(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v13, v14;
    struct s_140495970_32 *v4;
    int32_t v5, v10;
    int64_t v6;
    uint16_t v7;
    void *v8, *v12;
    uint64_t v9, v11;
    uint32_t v15;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[392];

    v1 = *(uint128_t *)a1;
    v2 = v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    v3 = v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab47f50 == 1), 0)) {
        v4 = ((struct s_140495970_32 *)(*(ptr_u *)&g_14ab47f38));
        if (__builtin_expect(!!(v4->f0x11_8 == 0), 1)) {
            *(uint32_u *)a3 = 0;
        } else {
            local_1a8 = v3;
            local_1b8 = v2;
            v5 = (uint32_t)sub_140654eb0(((void *)(v4->f0x8_64)), &local_1b8, &local_1a8, ((uint64_t)(local_198)), 48);
            *(uint32_u *)a3 = v5 < 32 ? v5 : 32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    *(uint32_u *)(((char *)(a2)) + (v6 << 2)) = *(int32_u *)(local_1e8 + (v6 << 3) + 80) >> 2;
                    v6 = v6 + 1;
                } while (v6 < *(int32_u *)a3);
            }
        }
    } else {
        *(uint32_u *)a3 = 0;
        v7 = *(uint16_u *)&g_14ab47f48;
        if (v7 == 0) {
            return;
        }
        v8 = *(ptr_u *)&g_14ab47f40;
        v9 = (uint64_t)((uint32_t)v7 << 4) * 3;
        v10 = 0;
        v11 = 0;
        do {
            if (v10 <= 31) {
                v12 = ((char *)(v8)) + v11;
                v13 = *(uint128_t *)v12;
                v14 = v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)(v12)) + 16));
                *(uint32_u *)(((char *)(a2)) + ((int64_t)v10 << 2)) = *(int32_u *)(((char *)(v12)) + 32) >> 2;
                v15 = *(uint32_u *)a3 + ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v3) & v14) & 7) == 0);
                *(uint32_u *)a3 = v15;
                v10 = v15;
            }
            v11 = v11 + 48;
        } while (v9 != v11);
    }
    return;
}

void sub_140495a90(void)
{
    uint64_t r15;
    uint64_t rbp;
    uint8_t v1, v11, v15, v16;
    struct s_140495a90_32 *v2, *v9, *v13;
    uint32_t v3, v8, v12;
    float v4, v6;
    uint128_t v5, v7;
    void *v10, *v14;

    if ((uint8_t)sub_144f462a0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f46280() != 0) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab76778;
    if ((uint32_t)sub_145180c30() == 0) {
        return;
    }
    v2 = ((struct s_14022c350_32 *)(*(ptr_u *)&g_14ab76268));
    if ((void *)v2 == &g_14ab76270) {
        return;
    }
    v3 = (rbp & 0xffffffffffffff00) | 255;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = 0.0f;
        v5 = 0x3f800000;
    } else {
        v6 = 0.0f;
        v7 = 0x3f800000;
        for (;;) {
            v8 = v2->f0x8_32;
            v9 = (struct s_140495a90_32 *)v2->f0x108_64;
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) == 0) goto continue_b10;
            if ((uint8_t)sub_1405dd210(v2) != 0) goto continue_b10;
            v10 = *(ptr_u *)v2->f0x0_64;
            if (*(uint8_t *)(((char *)(v10)) + 5) == 0) {
                v11 = *(uint8_t *)(((char *)(v10)) + 4);
                r15 = (r15 & 0xffffffffffffff00) | v11;
                if (v11 == (uint8_t)v3) {
                    r15 = v3;
                } else {
                    v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) * (1.0f - v6)), 0, 32);
                    v6 = 0.0f;
                }
            } else {
                r15 = v3;
            }
            sub_140495de0(v2, v8, v7, 1);
            v6 = f32_max_x86(v6, as_f32((uint32_t)sub_140495c30(v2)));
            v3 = r15;
        continue_b10:
            if ((void *)v9 == &g_14ab76270) {
                return;
            }
            v2 = v9;
        }
    }
    do {
        v12 = v2->f0x8_32;
        v13 = (struct s_140495a90_32 *)v2->f0x108_64;
        if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
            if ((uint8_t)sub_1405dd210(v2) == 0) {
                v14 = *(ptr_u *)v2->f0x0_64;
                v15 = *(uint8_t *)(((char *)(v14)) + 325);
                if ((*(uint8_t *)(((char *)(v14)) + 5) | v15) == 0) {
                    v16 = *(uint8_t *)(((char *)(v14)) + 4);
                    r15 = (r15 & 0xffffffffffffff00) | v16;
                    if (v16 == (uint8_t)v3) {
                        r15 = v3;
                    } else {
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * (1.0f - v4)), 0, 32);
                        v4 = 0.0f;
                    }
                } else {
                    r15 = v3;
                }
                sub_140495de0(v2, v12, v5, v15 ^ 1);
                if (v15 != 0) goto continue_b23;
                v4 = f32_max_x86(v4, as_f32((uint32_t)sub_140495c30(v2)));
                goto continue_b23;
            }
        }
        r15 = v3;
    continue_b23:
        v2 = v13;
        v3 = r15;
    } while ((void *)v2 != &g_14ab76270);
    return;
}

float sub_140495c30(struct s_140495c30_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v5, v6, v8;
    struct s_140495c30_32 *v4;

    if ((uint8_t)sub_1450903f0(a1->f0x14_32) == 0) {
        return 0.0f;
    }
    v1 = a1->f0x1c_32;
    v2 = sub_1405dd2c0(a1);
    v3 = (uint32_t)sub_1405dd2f0(a1);
    v4 = ((struct s_140495c30_32 *)(*(ptr_u *)a1->f0x0_64));
    if (v4->f0x11c_32 == 0) {
        return 0.0f;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v4->f0x120_64;
        if ((uint8_t)sub_1405dd380(v4, (uint32_t)v5) != 0) {
            v7 = as_u32(f32_max_x86(as_f32(v7), as_f32((uint32_t)sub_140495cf0(((struct s_140495cf0_0 *)(v8 + v6)), (uint32_t)v2, v1 != 0, v3))));
        }
        v5 = v5 + 1;
        v4 = ((struct s_140495c30_32 *)(*(ptr_u *)a1->f0x0_64));
        v6 = v6 + 128;
    } while (v5 < v4->f0x11c_32);
    return as_f32(v7);
}

uint128_t sub_140495cf0(struct s_140495cf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v3, v12;
    uint64_t v2, v4, v10;
    uint32_t v5, v6, v7, v8, v9, v11;

    if (((a1->f0x0_8 ^ 1) | (uint8_t)a3) != 1) {
        v1 = 0;
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_1405dd490)(a1, a2, a3, a4,   &v3);
        v4 = sub_145321620(a1);
        v5 = a1->f0x4_32;
        v6 = (uint32_t)v2 - v5;
        if ((uint32_t)v2 < v5) {
            v1 = 0;
            if (a1->f0x1_8 == 0) {
                return v1;
            }
            return insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
        }
        v7 = a1->f0x8_32;
        v8 = v5 + v7;
        if (__builtin_expect(!!((uint32_t)v2 < v8), 0)) {
            v9 = v7;
            v10 = 24;
        } else {
            if ((uint32_t)v2 < (uint32_t)sub_145321650(a1->f0xc_32, a1->f0x14_32) + v8) {
                v1 = 0x3f800000;
                if (a1->f0x1_8 == 0) {
                    return v1;
                }
                return insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
            }
            v11 = (uint32_t)v4 - (uint32_t)v2;
            if ((uint32_t)v4 <= (uint32_t)v2) {
                v1 = 0;
                if (a1->f0x1_8 == 0) {
                    return v1;
                }
                return insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
            }
            v6 = v11;
            v9 = a1->f0x10_32;
            v10 = 28;
        }
        v12 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), *(uint32_u *)(((char *)((void *)a1)) + v10), insert128(v3, as_u32((float)(int64_t)(uint64_t)v6 / (float)(int64_t)(uint64_t)v9), 0, 32));
        v1 = ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32);
        if (a1->f0x1_8 != 0) {
            v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
        }
    }
    return v1;
}

uint64_t sub_140495de0(struct s_140495de0_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    struct s_140495de0_32 *v1, *v6;
    uint32_t v2, v13, v18, v21;
    struct s_140495de0_33 *v3;
    uint64_t v4, v7, v9, v10;
    v256_t v5;
    void *v8, *v11, *v12, *v20;
    uint8_t v14, v22;
    float v15, v17, v23;
    uint128_t v16, v19, v24;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[104];

    v1 = (struct s_140495de0_32 *)(uint64_t)a2;
    local_118 = (uint32_t)sub_1405dd2f0(a1);
    v2 = a1->f0x14_32;
    local_114 = a1->f0x1c_32;
    v3 = (struct s_140495de0_33 *)sub_1450903f0(v2);
    if ((uint8_t)(uint64_t)v3 == 0 || a4 == 0) {
        return (uint64_t)v3;
    }
    local_110 = (uint64_t)&g_14ab48d40;
    v4 = sub_1405dd2c0(a1);
    sub_140496120(local_108);
    *(uint8_t *)&local_108[96] = 0;
    *(uint32_u *)&local_108[100] = 0;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)local_108 = *(v256_u *)(((char *)((void *)a1)) + 128);
    *(v256_u *)&local_108[32] = v5;
    *(ptr_u *)&local_108[64] = ((char *)((void *)a1)) + 60;
    *(ptr_u *)&local_108[72] = ((char *)((void *)a1)) + 84;
    *(uint32_u *)&local_108[88] = a2;
    v3 = (struct s_140495de0_33 *)a1->f0x0_64;
    *(uint8_t *)&local_108[92] = *(uint8_t *)(v3->f0x0_64 + 324);
    *(uint8_t *)&local_108[93] = a1->f0xcc_8;
    v6 = (struct s_140495de0_32 *)v3->f0x0_64;
    *(uint64_u *)&local_108[96] = a1->f0xd0_64;
    if (__builtin_expect(!!(v6->f0x11c_32 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = ((char *)((void *)a1)) + 36;
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)a1->f0xc0_64;
            if (v11 == NULL || *(uint8_t *)(((char *)(v11)) + v9) == 0) {
                v12 = (void *)(v6->f0x120_64 + v10);
                v13 = *(uint32_u *)(((char *)(v12)) + 84);
                if (v13 < v6->f0x5c_32) {
                    v14 = *(uint8_t *)(v3->f0x20_64 + ((uint64_t)v13 << 3) + 5);
                } else {
                    v14 = 1;
                }
                v15 = as_f32((uint32_t)sub_140495cf0(((struct s_140495cf0_0 *)(v12)), (uint32_t)v4, local_114 != 0, local_118));
                if (!(v15 > 0.0f)) {
                    v16 = 0x3f800000;
                } else {
                    v16 = sub_140496630(((struct s_140496630_0 *)(((char *)(v12)) + 36)), (uint32_t)v4, a1->f0x20_32, v8, a3, v14);
                }
                v1 = ((struct s_140495de0_32 *)(*(ptr_u *)a1->f0x0_64));
                v17 = as_f32((uint32_t)v16) * v15 * as_f32((uint32_t)sub_140496160(v1->f0x148_32));
                if (v17 > 0.0f) {
                    *(uint32_u *)&local_108[84] = (uint32_t)sub_1404961f0(((struct s_140495cf0_0 *)(v12)), (uint32_t)v4, local_118);
                    v1 = ((struct s_140495de0_32 *)(*(ptr_u *)a1->f0x0_64));
                }
                *(float_u *)&local_108[80] = v17;
                ((fn_t)*(uint64_u *)(g_1462ffec0 + ((int64_t)*(int32_u *)(((char *)(v12)) + 108) << 3)))(&local_110, local_108, v1, *(uint32_u *)(((char *)(v12)) + 104));
                v3 = (struct s_140495de0_33 *)a1->f0x0_64;
                v6 = (struct s_140495de0_32 *)v3->f0x0_64;
            }
            v7 = v6->f0x11c_32;
            v9 = v9 + 1;
            v10 = v10 + 128;
        } while (v9 < v7);
    }
    if (__builtin_expect(!!(v6->f0x143_8 == 0), 1)) {
        return (uint64_t)v3;
    }
    v18 = v6->f0x13c_32;
    if (v18 >= (uint32_t)v7) {
        v19 = 0x3f800000;
    } else {
        v20 = (void *)(v6->f0x120_64 + ((uint64_t)v18 << 7));
        v21 = *(uint32_u *)(((char *)(v20)) + 84);
        if (v21 >= v6->f0x5c_32) {
            v22 = 1;
        } else {
            v22 = *(uint8_t *)(v3->f0x20_64 + ((uint64_t)v21 << 3) + 5);
        }
        v23 = as_f32((uint32_t)sub_140495cf0(((struct s_140495cf0_0 *)(v20)), (uint32_t)v4, local_114 != 0, local_118));
        if (!(v23 > 0.0f)) {
            v24 = 0x3f800000;
        } else {
            v24 = sub_140496630(((struct s_140496630_0 *)(((char *)(v20)) + 36)), (uint32_t)v4, a1->f0x20_32, ((char *)((void *)a1)) + 36, a3, v22);
        }
        v3 = ((struct s_140495de0_33 *)(*(ptr_u *)a1->f0x0_64));
        v19 = insert128(v24, as_u32(as_f32((uint32_t)v24) * v23 * as_f32((uint32_t)sub_140496160(*(uint32_u *)(((char *)((void *)v3)) + 328)))), 0, 32);
    }
    sub_1425f53d0(v19);
    return (uint64_t)v3;
}

void *sub_140496120(void *a1)
{
    sub_140496140(a1);
    return a1;
}

void sub_140496140(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

float sub_140496160(uint32_t a1)
{
    float v1;

    if (a1 != 3) {
        if (a1 != 2) {
            if (a1 != 1) {
                return 1.0f;
            }
            v1 = (float)*(int32_u *)&g_14a9450e0;
        } else {
            v1 = (float)*(int32_u *)&g_14a9450e4;
        }
    } else {
        v1 = (float)*(int32_u *)&g_14a9450e8;
    }
    return v1 * 0.2f;
}

void sub_1404961a0(uint64_t a1, struct s_1404961a0_1 *a2, struct s_1404961a0_2 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = a2->f0x54_32;
    sub_140496260(((struct s_140496260_0 *)(((uint64_t)a4 << 7) + a3->f0x50_64)), a2->f0x58_32, a2->f0x50_32, v1, ((uint64_t)(a2)), a2->f0x40_64, a2->f0x5c_8, a2->f0x5d_8);
    return;
}

int32_t sub_1404961f0(struct s_1404961f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        v1 = a1->f0x4_32;
        v2 = a3 < v1 ? 0 : a3 - v1;
    } else {
        v3 = a2 - a3;
        v4 = sub_1405dd490(a1, v3, 0, 0);
        v5 = a1->f0x4_32;
        v6 = (uint32_t)v4 >= v5 ? v5 : (uint32_t)v4;
        if (__builtin_expect(!!(a1->f0x14_32 == 1), 0)) {
            v7 = v6 + v3 / (uint32_t)sub_145321620(a1) * v5;
        } else {
            v7 = v6;
        }
        v2 = a2 - v7;
    }
    return v2;
}

void sub_140496260(struct s_140496260_0 *a1, int32_t a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    int32_t v2, v4, v5;
    void *v3, *v16;
    bool v6;
    uint8_t v7, v8, v17;
    float v9, v10, v25, v26, v27;
    uint32_t v11, v12, v18, v22;
    uint128_t v13, v14, v15, v20, v21, v24, v28, v29, v30;
    struct s_140496260_33 *v19;
    struct s_140496260_32 *v23;
    uint8_t local_1a8[150];
    uint8_t local_108[98];

    v1 = sub_140006170(a1->f0x0_32);
    if (__builtin_expect(!!(0.0f >= a3), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = (void *)a6;
    v4 = a2 % 4;
    v5 = v2 == 0 ? v2 : v4;
    v6 = v2 == 2;
    v7 = ((uint8_t)a2 >> 2) & a1->f0x30_8;
    v8 = ((uint8_t)a2 >> 3) & a1->f0x31_8;
    if (a1->f0x42_8 == 1) {
        v9 = a1->f0x48_f32;
        v10 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a4 / (float)(int64_t)(uint64_t)a1->f0x44_32), a1->f0x4c_f32 - v9, v9);
        v11 = a1->f0x50_32;
    } else {
        v10 = 0.5f;
        v11 = 0x3f800000;
    }
    v12 = a1->f0x7c_32;
    v13 = (uint128_t)as_u32(a3);
    v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96));
    v15 = v_zext8to32x4(*(uint32_u *)(v12 > 5 ? (uint64_t)a1 + 120 : (uint64_t)v3 + ((int64_t)(int32_t)v12 << 2)));
    sub_1450df5f0(((struct s_14020afa0_1 *)(local_108)));
    sub_1412b9840(((struct s_1412b9840_0 *)(local_1a8)));
    *(uint16_u *)local_1a8 = (uint16_t)sub_140496580(((struct s_140496580_0 *)(a1)));
    *(uint8_t *)&local_1a8[2] = a1->f0x11_8;
    *(float_u *)&local_1a8[4] = a3;
    *(uint128_t *)&local_1a8[16] = v_fmul32x4(v_sitof32x4(v15), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint32_u *)&local_1a8[32] = a4;
    *(uint8_t *)&local_1a8[36] = a1->f0x12_8;
    *(uint32_u *)&local_1a8[40] = a1->f0x14_32;
    *(uint32_u *)&local_1a8[44] = (uint32_t)sub_140bf0850(a1->f0x18_32);
    v16 = (void *)a5;
    *(uint8_t *)&local_1a8[48] = a1->f0x1c_8;
    *(uint64_u *)&local_1a8[52] = a1->f0x20_64;
    *(uint32_u *)&local_1a8[60] = a1->f0x28_32;
    *(uint32_u *)&local_1a8[64] = v5;
    *(uint8_t *)&local_1a8[68] = v6;
    *(uint8_t *)&local_1a8[69] = v7;
    *(uint8_t *)&local_1a8[70] = v8;
    *(float_u *)&local_1a8[116] = v10;
    *(uint32_u *)&local_1a8[120] = v11;
    *(uint128_t *)&local_1a8[128] = v14;
    *(uint32_u *)&local_1a8[144] = a1->f0x70_32;
    *(uint8_t *)&local_1a8[148] = a1->f0x74_8;
    *(uint8_t *)&local_108[96] = a7;
    *(uint8_t *)&local_108[97] = a8;
    v17 = a1->f0x32_8;
    *(uint8_t *)&local_1a8[71] = v17;
    *(uint8_t *)&local_1a8[149] = 0;
    v18 = *(uint32_u *)v16;
    if (__builtin_expect(!!(v17 != 1), 0)) {
        if (v18 == 2) {
            v19 = (struct s_140496260_33 *)sub_14073b020(v16);
            v20 = *(uint128_t *)v19;
            v21 = *(uint128_t *)(((char *)((void *)v19)) + 16);
            v22 = v19->f0x20_32;
            *(uint8_t *)&local_1a8[149] = 1;
            *(uint128_t *)local_108 = v_fmuladd32x4(v20, u128(0x4000000040000000, 0xc000000040000000), u128(0xbf800000bf800000, 0x3f800000bf800000));
            *(uint128_t *)&local_108[16] = v21;
            *(uint32_u *)&local_108[32] = v22;
        }
    } else if (v18 == 1) {
        v23 = (struct s_140496260_32 *)sub_14073b020(v16);
        v24 = *(uint128_t *)(((char *)((void *)v23)) + 16);
        v25 = (float)*(int32_u *)&g_1499fecfc * 0.00069444446f;
        v26 = v25 * a1->f0x34_f32;
        v27 = f32_fma(-v25, a1->f0x38_f32, v26);
        v28 = (uint128_t)as_u32(v25 * a1->f0x3c_f32);
        v29 = v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v23);
        *(uint128_t *)&local_1a8[80] = v29;
        v30 = (uint128_t)as_u32(f32_fma(-v27, v23->f0x20_f32, v26));
        *(uint128_t *)&local_1a8[96] = v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29);
        *(uint8_t *)&local_1a8[112] = a1->f0x40_8;
        *(uint8_t *)&local_1a8[113] = a1->f0x41_8;
    }
    sub_1404976f0(((struct s_1404976f0_0 *)(*(uint64_u *)&g_14ab730b8)), a1->f0x0_32, ((struct s_1404976f0_2 *)(local_1a8)));
    return;
}

int32_t sub_140496580(struct s_140496580_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = v1 != 2 ? (uint32_t)(v1 == 1) : 128;
    v4 = v1 != 3 ? v3 : v3 + 1024;
    v5 = v2 != 1 ? v4 : v4 + 2;
    v6 = v2 != 2 ? v5 : v5 | 0x20;
    v8 = v2 != 3 ? v6 : v6 | 0x100;
    v7 = a1->f0xc_32;
    v9 = v7 != 1 ? v8 : v8 | 4;
    v10 = v7 != 2 ? v9 : v9 | 0x40;
    v11 = v7 != 3 ? v10 : v10 | 0x200;
    v12 = a1->f0x10_8 == 0 ? v11 : v11 | 8;
    return (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96))) & 3) == 0 ? v12 : v12 | 0x10;
}

uint128_t sub_140496630(struct s_140496630_0 *a1, uint32_t a2, uint128_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm0;
    float v1, v4, v8, v9, v11, v12, v13, v16, v19, v20, v21, v22, v25, v28, v32, v33;
    uint128_t v2, v6, v7, v10, v14, v15, v17, v18, v23, v24, v26, v29, v30, v31;
    uint32_t v3;
    int64_t v5;
    uint8_t v27;
    uint32_t local_bc;

    v1 = as_f32(a5);
    if (a1->f0x34_32 == 2 - (uint32_t)a6) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x8_8 == 1), 0)) {
            v3 = a1->f0xc_32;
            local_bc = a3;
            v4 = (float)(int64_t)(uint64_t)a2 * 0.001f * a1->f0x10_f32;
            v5 = f32_to_i64_trunc(v4);
            ((void (*)(FD_ANYARGS))sub_14049b270)(v3, (uint32_t)v5,   &v6);
            ((void (*)(FD_ANYARGS))sub_14049b270)(a1->f0xc_32, (uint32_t)(v5 + 1),   &v7);
            v8 = a1->f0x20_f32;
            v9 = f32_fma(a1->f0x24_f32, 15.0f, 1.0f);
            v10 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v11 = -as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v8) & 0x3f800000));
            v12 = -as_f32(as_u32(v8) & 0x7fffffff);
            v13 = f32_fma(v12, f32_fma(v11, as_f32((uint32_t)v10), as_f32((uint32_t)v7)), as_f32((uint32_t)v7));
            v14 = powf(insert128(v10, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
            if (__builtin_expect(!!((uint32_t)v5 > 1), 0)) {
                v15 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v16 = f32_fma(v12, f32_fma(v11, as_f32((uint32_t)v15), as_f32((uint32_t)v6)), as_f32((uint32_t)v6));
                v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v16) & 0x3f800000);
                v18 = powf(insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v9);
                v19 = a1->f0x0_f32;
                v20 = a1->f0x14_f32;
                v21 = f32_fma(v20, as_f32((uint32_t)v17) * as_f32((uint32_t)v18), v19);
                v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
            } else {
                v19 = a1->f0x0_f32;
                if (__builtin_expect(!!((uint32_t)v5 == 0), 0)) {
                    v22 = v19;
                    v23 = (uint128_t)as_u32(v19);
                    goto L_b15;
                }
                v20 = a1->f0x14_f32;
                v22 = v19;
            }
            v24 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), 0xbf800000, ~insert128(v10, (uint32_t)-(int32_t)(v13 == 0.0f), 0, 32) & 0x3f800000);
            v25 = f32_fma(v20, as_f32((uint32_t)v24) * as_f32((uint32_t)v14), v19);
            v23 = ~insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        L_b15:
            v2 = insert128(v23, as_u32(f32_fma(as_f32((uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)!(v22 > as_f32((uint32_t)v23)) << 2) + 24), insert128(xmm0, as_u32(v4 - (float)(int64_t)(uint64_t)(uint32_t)v5), 0, 32))), as_f32((uint32_t)v23) - v22, v22)), 0, 32);
            a3 = (uint32_t)a3;
        } else {
            v2 = a1->f0x0_32;
        }
        if (a1->f0x3a_8 == 0) {
            v26 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x4_32, a3);
            v2 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v2)), 0, 32);
        }
        if (__builtin_expect(!!(a1->f0x28_8 == 1), 0)) {
            v27 = a1->f0x29_8;
            if (v27 <= 5) {
                v28 = *(float_u *)(((char *)(a4)) + ((uint64_t)v27 << 2));
                if (a1->f0x2a_8 == 0) {
                    v29 = (uint128_t)as_u32(v28);
                } else {
                    v29 = insert128(0x3f800000, as_u32(1.0f - v28), 0, 32);
                }
                v30 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), a1->f0x2c_32, v29);
                v2 = insert128(v30, as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v2)), 0, 32);
            }
        }
        if (a1->f0x38_8 == 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * v1), 0, 32);
        }
        if (a1->f0x3b_8 == 1) {
            v31 = sub_140496960();
            v32 = a1->f0x40_f32;
            v33 = f32_fma(as_f32((uint32_t)v31), a1->f0x3c_f32 - v32, v32) * as_f32((uint32_t)v2);
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
        }
    }
    return v2;
}

float sub_140496960(void)
{
    return *(float_u *)&g_1468b9d60;
}

void sub_140496970(void)
{
    uint32_t v1, v5, v8, v10;
    uint8_t v2, v3, v6, v9;
    struct s_1452a9890_0 *v4;
    struct s_1452a9890_0 *v7;
    struct s_1452a9890_0 *v11;

    v1 = *(uint32_u *)&g_147b97aa8;
    if ((uint8_t)(v1 >> 8) == *(uint8_t *)&g_14ab5d014) {
        v2 = v1;
    } else {
        sub_140c43bc0();
        v2 = *(uint32_u *)&g_147b97aa8;
    }
    if ((v2 & 2) == 0) {
        return;
    }
    v3 = *(uint8_t *)&g_14ab5cdb2;
    if (*(uint8_t *)&g_147b97aad == 1) {
        v4 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x7d4ea216);
        if (v4 != NULL) {
            sub_1452a9890(v4, *(uint32_u *)&g_147b97a94, 0xffffffff);
            v2 = *(uint32_u *)&g_147b97aa8;
        }
    }
    if ((v2 & 1) != 0) {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x18db9076))), 1.0f, 0xffffffff);
    }
    if (v3 != 0) {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0xcbd8c42d))), 1.0f, 0xffffffff);
    }
    v5 = *(uint32_u *)&g_147b97aa8;
    if (((uint8_t)v5 & 4) == 0) {
        v6 = v5;
    } else {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0xc4219162))), 1.0f, 0xffffffff);
        v6 = *(uint32_u *)&g_147b97aa8;
    }
    if ((v6 & 8) != 0 && *(uint8_t *)&g_1489681f3 == 0) {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), (v6 & 0x10) == 0 ? (uint32_t)0x89fc4a95 : 0xff48e16d))), 1.0f, 0xffffffff);
    }
    if (*(uint8_t *)&g_147b97aac == 1) {
        v7 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x1791bd90);
        sub_1452a9890(v7, *(uint32_u *)&g_147b97a84, 0xffffffff);
    }
    v8 = *(uint32_u *)&g_147b97aa8;
    if ((int8_t)v8 > -1) {
        v9 = v8;
    } else {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x4d8b4f4a))), 1.0f, 0xffffffff);
        v9 = *(uint32_u *)&g_147b97aa8;
    }
    if ((v9 & 0x10) != 0) {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x8f0a3cb0))), 1.0f, 0xffffffff);
        v9 = *(uint32_u *)&g_147b97aa8;
    }
    if (((((v9 & 0x40) == 0) | v3) & 1) == 0) {
        v10 = (uint8_t)sub_1409d3e70(0x7ad775a7, 0) != 0 ? (uint32_t)0x929af883 : 0xf2b6fe6c;
        v11 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), v10);
        sub_1452a9890(v11, *(uint32_u *)&g_147b97aa0, 0xffffffff);
        v9 = *(uint32_u *)&g_147b97aa8;
    }
    if ((v9 & 0x20) != 0) {
        sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x9b84eb48))), 1.0f, 0xffffffff);
    }
    sub_1452a9890(((struct s_1404952e0_0 *)(sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), 0x18db9076))), 1.0f, 0xffffffff); return;
}

void sub_140496bf0(void)
{
    float v1, v20, v22, v24, v25, v26, v28, v32, v34, v35, v36, v37;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v21;
    uint128_t v23, v27, v29, v30, v31, v33;
    uint64_t v38;
    uint8_t local_58[12];

    *(uint128_t *)&g_14ab4a380 = *(uint128_t *)&g_14ab4a370;
    *(uint32_u *)&g_14ab4a394 = *(uint32_u *)&g_14ab4a390;
    sub_140497170();
    if (*(uint8_t *)&g_14ab4bb00 == 1) {
        sub_1404970e0();
    }
    sub_1404974e0((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)*(uint32_u *)&g_14ab4be0c, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_14ab4a018, 0x3f800000)) & 1);
    sub_144f2b0e0(local_58);
    if ((uint8_t)sub_140497020() != 0) {
        *(uint32_u *)&g_14ab48d4c = 0;
    }
    sub_140497070(*(uint32_u *)&local_58[8]);
    *(uint32_u *)&g_14ab4a3c0 = (uint32_t)sub_1404972d0();
    v1 = *(float_u *)&g_14ab4a280;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = *(v256_u *)&g_14ab4a284;
        v3 = *(v256_u *)&g_14ab4a20c;
        v4 = v_shuffle32x8(zext256_32(as_u32(v1)), zext256_32(as_u32(v1)), 0, 0, 0, 0, 0, 0, 0, 0);
        v5 = v_fcmp_une32x8(v2, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v6 = v_fmuladd32x8(v4, v_fsub32x8(v2, v3), v3);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v6),   trunc128_256(v5),   extract128_256(v6, 128),   extract128_256(v5, 128));
        v7 = *(v256_u *)&g_14ab4a2a4;
        v8 = *(v256_u *)&g_14ab4a22c;
        v9 = v_fcmp_une32x8(v7, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v10 = v_fmuladd32x8(v4, v_fsub32x8(v7, v8), v8);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v10),   trunc128_256(v9),   extract128_256(v10, 128),   extract128_256(v9, 128));
        v11 = *(v256_u *)&g_14ab4a2c4;
        v12 = *(v256_u *)&g_14ab4a24c;
        v13 = v_fcmp_une32x8(v11, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v14 = v_fmuladd32x8(v4, v_fsub32x8(v11, v12), v12);
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v14),   trunc128_256(v13),   extract128_256(v14, 128),   extract128_256(v13, 128));
        v15 = *(v256_u *)&g_14ab4a2e4;
        v16 = *(v256_u *)&g_14ab4a26c;
        v17 = v_fcmp_une32x8(v15, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000));
        v18 = v_fmuladd32x8(v4, v_fsub32x8(v15, v16), v16);
        v19 = v_sext16to32x8(v_shuffle16x8(((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)), 0, 0, 1, 2, 3, 4, 13, 14, 15));
        __unknown("unlifted vmaskmovps mem=rw",   trunc128_256(v18),   trunc128_256(v19),   extract128_256(v18, 128),   extract128_256(v19, 128));
    }
    v20 = *(float_u *)&g_14ab4a398;
    if (__builtin_expect(!!(!(v20 > 0.0f)), 0)) {
        v21 = 0;
    } else {
        v22 = *(float_u *)&g_14ab48d4c / v20;
        v21 = (uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22));
    }
    *(uint32_u *)&g_14ab4a39c = v21;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab4bb00 != 1), 0)) {
        *(uint32_u *)&g_14ab4bb38 = *(uint32_u *)&g_14ab49f04;
        *(uint32_u *)&g_14ab4bb3c = *(uint32_u *)&g_14ab49f0c;
        *(uint32_u *)&g_14ab4bb40 = (uint32_t)sub_140496f90();
        *(uint32_u *)&g_14ab4bb44 = (uint32_t)sub_140496fa0();
        *(uint32_u *)&g_14ab4bb48 = (uint32_t)sub_140496fb0();
    } else {
        v23 = *(uint64_u *)&g_14ab4bb38;
        v24 = *(float_u *)&g_14ab4951c;
        v25 = *(float_u *)&g_14ab49520;
        v26 = *(float_u *)&g_14ab499fc;
        *(uint64_u *)&g_14ab4bb38 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(*(uint128_u *)&g_14ab49f04, (uint128_t)*(uint32_u *)&g_14ab49f0c, 0, 4, 2, 3), v23), v_shuffle32x4(*(uint128_u *)&g_14ab49f08, (uint128_t)*(uint32_u *)&g_14ab49f10, 0, 4, 2, 3), v23);
        v27 = sub_140496f90();
        v28 = 1.0f - v26;
        *(float_u *)&g_14ab4bb40 = f32_fma(v28, *(float_u *)&g_14ab4bb40, v26 * as_f32((uint32_t)v27));
        v29 = sub_140496fa0();
        *(float_u *)&g_14ab4bb44 = f32_fma(v28, *(float_u *)&g_14ab4bb44, v26 * as_f32((uint32_t)v29));
        v30 = sub_140496fb0();
        *(float_u *)&g_14ab4bb48 = f32_fma(v28, *(float_u *)&g_14ab4bb48, v26 * as_f32((uint32_t)v30));
        ((void (*)(FD_ANYARGS))sub_140496fc0)(  &v31);
        v32 = *(float_u *)&g_14ab4bb4c;
        *(float_u *)&g_14ab4bb4c = f32_fma(v24, as_f32((uint32_t)v31) - v32, v32);
        ((void (*)(FD_ANYARGS))sub_140496ff0)(  &v33);
        v34 = *(float_u *)&g_14ab4bb50;
        *(float_u *)&g_14ab4bb50 = f32_fma(v25, as_f32((uint32_t)v33) - v34, v34);
    }
    v35 = *(float_u *)&g_14ab4a3a8;
    v36 = *(float_u *)&g_14ab4a3ac;
    v37 = *(float_u *)&g_14ab4a3b0;
    if (v35 > v36) {
        if (v35 > v37) {
            v38 = 9360;
            *(float_u *)&g_14ab4a390 = *(float_u *)&g_14ab4a390 * *(float_u *)(g_14ab468c0 + v38);
            return;
        }
    }
    if (!(v36 > v37)) {
        return;
    }
    v38 = 9364;
    *(float_u *)&g_14ab4a390 = *(float_u *)&g_14ab4a390 * *(float_u *)(g_14ab468c0 + v38);
    return;
}

float sub_140496f90(void)
{
    return *(float_u *)&g_14765996c;
}

float sub_140496fa0(void)
{
    return *(float_u *)&g_147659964;
}

float sub_140496fb0(void)
{
    return *(float_u *)&g_147659968;
}

void sub_140496fc0(void)
{
    sub_14533ad50();
    return;
}

void sub_140496ff0(void)
{
    sub_14533ad50();
    return;
}

int32_t sub_140497020(void)
{
    struct s_140497020_32 *v1;
    struct s_140497020_33 *v2;
    int32_t v3;
    uint32_t v4;

    v1 = ((struct s_140497020_32 *)(*(ptr_u *)&g_149f148d8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140497020_33 *)v1->f0xc8_64;
    } else {
        v2 = NULL;
    }
    v3 = *(uint32_u *)&g_149e5813c;
    if (__builtin_expect(!!(v3 > -1 && v2 != NULL && v3 != 0), 0)) {
        v4 = ((uint32_t)sub_140e441a0(((struct s_140040120_33 *)(*(uint64_u *)(v2->f0x20_64 + 216))), (uint32_t)v3) & 4) >> 2;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_140497070(float a1)
{
    float v1;

    v1 = (a1 - *(float_u *)&g_14ab4be34) * *(float_u *)&g_14ab4be38;
    *(float_u *)&g_14ab4a204 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), *(float_u *)&g_14ab4be30 + -1.0f, 1.0f) * *(float_u *)&g_14ab4a204;
    *(float_u *)&g_14ab49778 = *(float_u *)&g_14ab49778 * *(float_u *)&g_14ab4be3c;
    return;
}

void sub_1404970e0(void)
{
    float v1;
    uint128_t v2, v3, v5, v6, v7, v8;
    uint64_t v4;

    v1 = *(float_u *)&g_14ab48db0;
    v2 = *(uint128_t *)&g_14ab4a350;
    v3 = *(uint128_t *)&g_14ab4a360;
    v4 = *(float_u *)&g_14876a0c0 > 0.0f ? (uint64_t)&g_14876a0a0 : (uint64_t)&g_14876a0b0;
    if (v1 > 0.0f) {
        v5 = v2;
    } else {
        v5 = v3;
    }
    v6 = v_fmul32x4(v5, *(uint128_u *)v4);
    *(uint128_t *)&g_14876a0a0 = v2;
    *(uint128_t *)&g_14876a0b0 = v3;
    *(float_u *)&g_14876a0c0 = v1;
    v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(float_u *)&g_14876a0c4 = f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 1.0f, 1.0f);
    return;
}

void sub_140497170(void)
{
    uint128_t v1, v3, v8;
    float v2, v4, v5, v6, v7;
    uint8_t local_48[16];

    sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_48)), *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, *(uint32_u *)&g_14ab5cdd8);
    v1 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&local_48[8]), 0x3495217d3991a2b4);
    v2 = f32_fma((float)*(int32_u *)&local_48[4], 0.016666668f, (float)*(int32_u *)local_48) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v3 = sub_140497270();
    v4 = as_f32((uint32_t)sub_140497290()) + as_f32((uint32_t)v3);
    sub_1404972b0();
    sub_1404994f0(v2, v3, v4);
    v5 = *(float_u *)&g_14ab4a3a8;
    v6 = *(float_u *)&g_14ab4a3ac;
    v7 = *(float_u *)&g_14ab4a3b0;
    *(uint32_u *)&g_14ab4a3b4 = 0x3f800000;
    if (__builtin_expect(!!(!(v5 > v6) || !(v5 > v7)), 0)) {
        if (!(v6 > v7)) {
            return;
        }
        v8 = sub_140ffdf50();
    } else {
        v8 = sub_140ffdf20();
    }
    *(uint32_u *)&g_14ab4a3b4 = v8;
    return;
}

float sub_140497270(void)
{
    return *(float_u *)&g_146b16398 * 0.017453292f;
}

float sub_140497290(void)
{
    return *(float_u *)&g_146b163a0 * 0.017453292f;
}

void sub_1404972b0(void)
{
    return;
}

uint128_t sub_1404972d0(void)
{
    uint128_t xmm11;
    uint128_t v1, v3, v8, v9, v11, v12, v20, v21, v27;
    uint32_t v2, v4, v5, v6, v10, v22, v25;
    v256_t v7, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v23;
    float v24, v26, v28;

    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x822768e1, 20.0f,   &v1);
    v2 = f32_to_i64_trunc(as_f32((uint32_t)v1));
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa855266b, 7.0f,   &v3);
    v4 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v3)) - v2;
    if (v4 == -24) {
        v5 = 0;
    } else {
        v6 = v4 + 23;
        v7 = zext256_32(v2);
        v8 = u128(0x300000002, 0x100000000);
        v9 = u128(0x700000006, 0x500000004);
        v10 = (v4 + 31) & 0xfffffff8;
        v11 = 0;
        v12 = 0;
        do {
            v13 = concat256_128(v9, v8);
            v14 = v_add32x8(v13, v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0));
            v15 = v_mul64x4(and256(v14, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0xaaaaaaab, 0xaaaaaaab, 0xaaaaaaab, 0xaaaaaaab));
            v16 = v_add32x8(v13, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v17 = concat256_128(v12, v11);
            v18 = or256(v17, v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v_sub32x8(v14, v_mul32x8(v_lshr32x8(v_shuffle32x8(v_shuffle32x8(v15, v15, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(and256(v_shuffle32x8(v14, v14, 1, 1, 3, 3, 5, 5, 7, 7), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0xaaaaaaab, 0xaaaaaaab, 0xaaaaaaab, 0xaaaaaaab)), 0, 9, 2, 11, 4, 13, 6, 15), 4), v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018)))));
            v8 = trunc128_256(v16);
            v9 = extract128_256(v16, 128);
            v10 = v10 - 8;
            v11 = trunc128_256(v18);
            v12 = extract128_256(v18, 128);
        } while (v10 != 0);
        v19 = v_select32x8(v_eq32x8(v13, v_umin32x8(v13, v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0))), v18, v17);
        v20 = trunc128_256(v19) | extract128_256(v19, 128);
        v21 = v20 | v_shuffle32x4(v20, v20, 2, 3, 6, 7);
        v5 = (uint32_t)v21 | (uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    }
    v22 = *(uint32_u *)&g_14ab5cdd0;
    v23 = (int64_t)(int32_t)(v22 + 1) * 715827883;
    v24 = f32_fma((float)*(int32_u *)&g_14ab5cdd8, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd4);
    v25 = (uint32_t)1 << ((uint8_t)(v22 + (uint64_t)(((uint32_t)(v23 >> 34) + (uint32_t)(v23 >> 63)) * 0xffffffe8) + 1) & 0x1f);
    if (__builtin_expect(!!((v5 >> (v22 & 0x1f)) & 1), 0)) {
        if ((v25 & v5) == 0) {
            v26 = v24 * 0.016666668f;
            v27 = v_select32x4(insert128(xmm11, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v26)), 0, 32));
        } else {
            v27 = 0x3f800000;
        }
    } else if ((v25 & v5) == 0) {
        v27 = 0;
    } else {
        v28 = v24 * 0.016666668f;
        v27 = ~insert128(xmm11, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
    }
    return v27;
}

void sub_1404974e0(uint8_t a1)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1452a9890_0 *v3;
    float v6, v12;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((int64_t)*(int32_u *)&g_14a210d10 << 4) + (uint64_t)g_149aacad0;
    *(uint128_t *)v1 = 0;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149aacac0;
    if (v2 == 0) {
        *(uint8_t *)&g_14ab4a3e4 = 0;
        return;
    }
    if (!(*(float_u *)&g_149aacaf4 > 0.0f)) {
        *(uint8_t *)&g_14ab4a3e4 = 0;
        return;
    }
    sub_1440594b0(&local_4c, v2);
    v3 = (struct s_1452a9890_0 *)sub_140494d20(((struct s_140494d20_0 *)(&g_14ab468c0)), local_4c);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1452a9890(v3, 1.0f, 0xffffffff);
        v4 = *(uint32_u *)&g_149aacac0;
    }
    if ((v4 & 0xfffffffe) != 2) {
        return;
    }
    sub_1433876f0(&local_38);
    sub_143387840(&local_48);
    v5 = ((uint64_t)(sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)))));
    v6 = *(float_u *)&g_14ab49f3c;
    if (v6 > 0.0f) {
        v7 = *(uint128_t *)(v5 + 240);
        v8 = v_fsub32x4(local_38, v7);
        v9 = v_fsub32x4(local_48, v7);
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmul32x4(v8, v8);
        v12 = *(float_u *)&g_148758724;
        if (v12 * v12 > f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            v13 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8), 0x3f80000000000000);
            *(uint128_t *)&g_14ab4a370 = v17;
            *(float_u *)&g_14ab4a3e0 = v6;
            *(uint128_t *)&g_14ab4a3d0 = v17;
            sub_143365f70(&local_50, *(uint32_u *)&g_14ab49f24, *(uint32_u *)&g_14ab49f28);
            *(uint32_u *)&g_14ab4a3e8 = local_50;
            *(uint8_t *)&g_14ab4a3e4 = 1;
            return;
        }
    }
    sub_143365f70(&local_50, *(uint32_u *)&g_14ab49f24, *(uint32_u *)&g_14ab49f28);
    v18 = (uint128_t)as_u32(*(float_u *)&g_148758728 * *(float_u *)&g_149aacaf4 * 0.003921569f);
    *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4(local_50)));
    return;
}

void sub_1404976f0(struct s_1404976f0_0 *a1, uint32_t a2, struct s_1404976f0_2 *a3)
{
    struct s_1404976f0_32 *v1;
    int32_t v2, v12;
    int8_t v3;
    struct s_1404976f0_33 *v4, *v7;
    uint64_t v5, v6;
    bool v8;
    int64_t v9, v11, v13, v16;
    void *v10, *v15, *v17;
    uint32_t v14;
    uint8_t local_168[16];
    uint8_t local_158[64];
    uint8_t local_b8[120];

    if (a3->f0x0_16 == 0) {
        return;
    }
    v1 = (struct s_1404976f0_32 *)sub_1425e1500(((struct s_1425e1500_0 *)(a1)), a2);
    if (v1 == NULL) {
        return;
    }
    sub_1425e22e0(((void *)(a1->f0x40_64)), a1->f0x48_32, v1->f0x0_32, v1->f0x4_32, a3->f0x20_32);
    if (0.0f >= a3->f0x4_f32 * v1->f0x90_f32) {
        return;
    }
    if ((v_fcmp_ugt32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v2 = a1->f0x1260_32;
    v3 = a3->f0x2_8;
    v4 = ((struct s_1404976f0_33 *)(((char *)((void *)a1)) + 96));
    v5 = (uint32_t)(~(v2 >> 31) & v2);
    v6 = 0;
    v7 = v4;
    while (v5 != v6) {
        if (v7->f0x0_64 == 0) {
            v5 = (uint32_t)v6;
            break;
        }
        if (v7->f0x12_8 < v3) {
            v5 = (uint32_t)v6;
            break;
        }
        v6 = v6 + 1;
        v7 = ((struct s_1404976f0_33 *)(((char *)((void *)v7)) + 288));
    }
    if ((int32_t)v5 > 15) {
        return;
    }
    v8 = v2 == 16;
    if (__builtin_expect(!!(v2 > 15), 0)) {
        if (v8) {
            v9 = 15;
        } else {
            v10 = ((char *)((void *)a1)) + 4704;
            v11 = 15;
            do {
                v11 = v11 + 1;
                memcpy(((char *)(v10)) - 288, v10, 288);
                v9 = (int64_t)(int32_t)a1->f0x1260_32 - 1;
                v10 = ((char *)(v10)) + 288;
            } while (v11 < v9);
        }
        a1->f0x1260_32 = v9;
    }
    *(uint64_u *)&local_158[56] = 0;
    sub_1450df5f0(((struct s_14020afa0_1 *)(local_b8)));
    sub_1412b9840(((struct s_1412b9840_0 *)(local_158)));
    sub_1412b9830(local_168);
    sub_1425e2670(local_168, v1, a3);
    v12 = a1->f0x1260_32;
    if (v12 <= (int32_t)v5) {
        v13 = (int32_t)v5;
        v14 = v12;
    } else {
        v13 = (int32_t)v5;
        v15 = ((char *)((void *)a1)) + (int64_t)v12 * 288 + 96;
        v16 = v12;
        do {
            v17 = ((char *)(v15)) - 288;
            v16 = v16 - 1;
            memcpy(v15, v17, 288);
            v15 = v17;
        } while (v16 > v13);
        v14 = a1->f0x1260_32;
    }
    a1->f0x1260_32 = v14 + 1;
    memcpy(((char *)((void *)v4)) + v13 * 288, local_168, 288);
    return;
}

int8_t class_1466d3c90::vf27(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v30, v31;
    uint64_t v25;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v5 = v_fsub32x4(v4, *(uint128_u *)a2);
    local_70 = 0;
    local_6c = 0;
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v9, v10));
    v14 = v_fmuladd32x4(v_fneg32x4(v6), v10, v_fmul32x4(v8, v11));
    v15 = v_shuffle32x4(v_fmul32x4(v3, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v5);
    v22 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v23 = (uint32_t)v21;
    v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 0, 4, 1, 5))));
    v25 = sub_140497ef0(v22, this->f0xc4_32, v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3), ((uint64_t)(&local_6c)), ((uint64_t)(&local_70)));
    if ((uint8_t)v25 != 0) {
        v26 = local_6c;
        v27 = v_shuffle64x2(v22, v22, 1, 2);
        v28 = v_shuffle64x2(v24, v24, 1, 2);
        v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = local_70;
        v31 = (uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v29)), 0, 32), v29, insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v28))), 0, 32));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v2, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v1, v4)));
    }
    return v25;
}

void sub_140497aa0(void)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_140497aa0_32 *v8;
    uint8_t local_20[16];
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aaec154 != 1), 1)) {
        return;
    }
    sub_144da3570(((struct class_14670d520 *)(local_20)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        if (*(uint8_t *)&g_14ab3cdca != 1) {
            return;
        }
        v1 = *(float_u *)&g_14ab499a8;
        *(float_u *)&g_14ab499a8 = f32_fma(*(float_u *)&g_14ab4bde0 - v1, *(float_u *)&g_14ab4bdf4, v1);
        v2 = *(float_u *)&g_14ab499b0;
        *(float_u *)&g_14ab499b0 = f32_fma(*(float_u *)&g_14ab4bde4 - v2, *(float_u *)&g_14ab4bdf8, v2);
        v3 = *(float_u *)&g_14ab499b4;
        *(float_u *)&g_14ab499b4 = f32_fma(*(float_u *)&g_14ab4bde8 - v3, *(float_u *)&g_14ab4bdfc, v3);
        v4 = *(float_u *)&g_14ab4bdf0;
        if (v4 != -1.0f) {
            v5 = *(float_u *)&g_14ab49918;
            *(float_u *)&g_14ab49918 = f32_fma(v4 - v5, *(float_u *)&g_14ab4be04, v5);
        }
        v6 = *(float_u *)&g_14ab4bdec;
        if (v6 != -1.0f) {
            v7 = *(float_u *)&g_14ab4991c;
            *(float_u *)&g_14ab4991c = f32_fma(v6 - v7, *(float_u *)&g_14ab4be00, v7);
        }
        *(uint8_t *)&g_14ab3cdca = 0;
    } else {
        sub_143161570(((struct s_140014c20_0 *)(local_20)), &local_c);
        if (local_c == 0) {
            return;
        }
        if ((uint8_t)sub_143161430(((struct s_140014c20_0 *)(local_20))) != 0) {
            v8 = (struct s_140497aa0_32 *)sub_1431614d0(((struct s_140014c20_0 *)(local_20)));
            v9 = v8->f0x0_f32;
            if (v9 != -1.0f) {
                *(float_u *)&g_14ab4a20c = v9;
            }
            v10 = v8->f0x4_f32;
            if (v10 != -1.0f) {
                *(float_u *)&g_14ab4a1b0 = v10;
            }
            v11 = v8->f0x8_f32;
            if (v11 != -1.0f) {
                *(float_u *)&g_14ab4a1b4 = v11;
            }
            v12 = v8->f0xc_f32;
            if (v12 != -1.0f) {
                *(float_u *)&g_14ab4a1b8 = v12;
            }
            v13 = v8->f0x10_f32;
            if (v13 != -1.0f) {
                *(float_u *)&g_14ab4a1bc = v13;
            }
            v14 = v8->f0x14_f32;
            if (v14 != -1.0f) {
                *(float_u *)&g_14ab4a210 = v14;
            }
            v15 = v8->f0x18_f32;
            if (v15 != -1.0f) {
                *(float_u *)&g_14ab4a214 = v15;
            }
            v16 = v8->f0x1c_f32;
            if (v16 != -1.0f) {
                *(float_u *)&g_14ab4a218 = v16;
            }
            v17 = v8->f0x20_f32;
            if (v17 != -1.0f) {
                *(float_u *)&g_14ab4a21c = v17;
            }
            v18 = v8->f0x24_f32;
            if (v18 != -1.0f) {
                *(float_u *)&g_14ab4a220 = v18;
            }
            v19 = v8->f0x28_f32;
            if (v19 != -1.0f) {
                *(float_u *)&g_14ab4a224 = v19;
            }
            v20 = v8->f0x2c_f32;
            if (v20 != -1.0f) {
                *(float_u *)&g_14ab4a228 = v20;
            }
            v21 = v8->f0x30_f32;
            if (v21 != -1.0f) {
                *(float_u *)&g_14ab4a17c = v21;
            }
            v22 = v8->f0x34_f32;
            if (v22 != -1.0f) {
                *(float_u *)&g_14ab4a330 = v22;
            }
        }
        *(uint64_u *)&g_14ab4be00 = 0;
        *(v256_t *)&g_14ab4bde0 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_143161620(((struct s_140014c20_0 *)(local_20)), 0, &g_14ab4bde0, &g_14ab4bdf4) != 0) {
            v23 = *(float_u *)&g_14ab499a8;
            *(float_u *)&g_14ab499a8 = f32_fma(*(float_u *)&g_14ab4bde0 - v23, *(float_u *)&g_14ab4bdf4, v23);
        }
        if ((uint8_t)sub_143161620(((struct s_140014c20_0 *)(local_20)), 1, &g_14ab4bde4, &g_14ab4bdf8) != 0) {
            v24 = *(float_u *)&g_14ab499b0;
            *(float_u *)&g_14ab499b0 = f32_fma(*(float_u *)&g_14ab4bde4 - v24, *(float_u *)&g_14ab4bdf8, v24);
        }
        if ((uint8_t)sub_143161620(((struct s_140014c20_0 *)(local_20)), 2, &g_14ab4bde8, &g_14ab4bdfc) != 0) {
            v25 = *(float_u *)&g_14ab499b4;
            *(float_u *)&g_14ab499b4 = f32_fma(*(float_u *)&g_14ab4bde8 - v25, *(float_u *)&g_14ab4bdfc, v25);
        }
        if ((uint8_t)sub_143161620(((struct s_140014c20_0 *)(local_20)), 4, &g_14ab4bdf0, &g_14ab4be04) != 0) {
            v26 = *(float_u *)&g_14ab4bdf0;
            if (v26 != -1.0f) {
                v27 = *(float_u *)&g_14ab49918;
                *(float_u *)&g_14ab49918 = f32_fma(v26 - v27, *(float_u *)&g_14ab4be04, v27);
            }
        }
        if ((uint8_t)sub_143161620(((struct s_140014c20_0 *)(local_20)), 3, &g_14ab4bdec, &g_14ab4be00) != 0) {
            v28 = *(float_u *)&g_14ab4bdec;
            if (v28 != -1.0f) {
                v29 = *(float_u *)&g_14ab4991c;
                *(float_u *)&g_14ab4991c = f32_fma(v28 - v29, *(float_u *)&g_14ab4be00, v29);
            }
        }
    }
    return;
}

int8_t sub_140497ef0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = f32_max_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a2));
    if (__builtin_expect(!!(!(1e-6f > v3)), 1)) {
        v4 = (uint128_t)as_u32(1.0f / v3);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_fmul32x4(v5, v_shuffle32x4(a1, a2, 0, 4, 2, 3));
        if (1e-6f >= f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)))) {
            return 0;
        }
        v7 = v_fmul32x4(v5, v_shuffle32x4(a3, a4, 0, 4, 2, 3));
        v8 = v_fmul32x4(v6, v6);
        v9 = v_fmul32x4(v7, v7);
        v10 = v_fdiv32x4(v9, v8);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (1.0f >= as_f32((uint32_t)v11)) {
            *(uint32_u *)v1 = a3;
            *(uint32_u *)v2 = a4;
            return 1;
        }
        v12 = as_f32((uint32_t)v8) + as_f32((uint32_t)v8);
        v13 = as_f32((uint32_t)v9) * as_f32((uint32_t)v8 ^ 0x80000000);
        v14 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v15 = v14 + v14;
        v16 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) * as_f32(as_u32(v14) ^ 0x80000000);
        v17 = f32_sqrt(as_f32((uint32_t)v11));
        v18 = 100;
        for (;;) {
            v19 = v17 + as_f32((uint32_t)v8);
            v20 = v17 + v14;
            v21 = v19 * v19;
            v22 = v20 * v20;
            v23 = v21 * v22;
            v24 = f32_fma(v21, v16, f32_fma(v22, v13, v23));
            if (0.0001f >= as_f32(as_u32(v24 / v23) & 0x7fffffff)) break;
            v25 = v17 + v17;
            v26 = f32_fma(v25 + v12, v22 + v16, (v21 + v13) * (v15 + v25));
            if (__builtin_expect(!!(1e-12f >= as_f32(as_u32(v26) & 0x7fffffff)), 0)) {
                return 0;
            }
            if (v18 == 1) {
                return 0;
            }
            v17 = v17 - v24 / v26;
            v18 = v18 - 1;
        }
        *(float_u *)v1 = as_f32((uint32_t)v7) * v3 * as_f32((uint32_t)v8) / v19;
        *(float_u *)v2 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * v3 * v14 / v20;
        return 1;
    }
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    return 1;
}

void sub_140498110(void)
{
    int32_t v1, v3, v4, v5, v11, v23, v40, v47, v58;
    void *v2, *v10, *v13, *v15, *v18, *v19, *v22, *v25, *v30, *v32, *v35, *v37;
    uint64_t v6, v7, v8, v9, v12, v41, v45, v49, v50, v51;
    float v14, v16, v20, v24, v26, v27, v28, v29, v31, v33, v34, v36, v38, v46, v53, v54, v56, v60;
    struct s_140498110_33 *v17;
    bool v21, v48;
    uint128_t v39, v61;
    uint32_t v42, v44, v52, v57, v59;
    int64_t v43;
    struct s_140498110_32 *v55;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = *(uint32_u *)&g_14ab48d28;
    v2 = *(ptr_u *)&g_14ab48d30;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 912;
    v7 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        local_c4 = 0;
        local_b0 = 0;
        v9 = v7 + 16;
        v10 = NULL;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v2)) + v9;
            v14 = *(float_u *)(((char *)(v13)) + 16);
            v15 = *(ptr_u *)&g_14ab46930;
            v16 = *(float_u *)(((char *)(v13)) + 8);
            local_d0 = (uint64_t)v13;
            v17 = ((struct s_140498110_33 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)(((char *)(v13)) + 4) << 3))));
            local_b8 = (uint64_t)v17;
            if (v14 != 0.0f) {
                if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
                    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                        v18 = ((char *)(v13)) + 12;
                        *(float_u *)v18 = f32_fma(v14, *(float_u *)&g_14abbef4c, *(float_u *)v18);
                    }
                }
                v19 = ((char *)(v13)) + 12;
                v20 = *(float_u *)v19;
                if (!(v14 > 0.0f)) {
                    if (!(v16 >= v20)) goto L_b33;
                    v21 = f32_unordered(v16, 0.0f);
                    if (!f32_lessgreater(v16, 0.0f) && !v21) {
                        local_c0 = v11;
                        if (__builtin_expect(!!(v11 != (uint32_t)v12), 1)) {
                            v22 = v10;
                        } else {
                            v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                            local_b0 = v12;
                            v22 = (void *)sub_144d9c140(4, v12 << 2);
                            if (v11 != 0) {
                                memcpy(v22, v10, (uint64_t)v11 << 2);
                            }
                            if (v10 != NULL) {
                                sub_144d9c130(((uint64_t)(v10)));
                            }
                        }
                        v23 = v11 + 1;
                        local_c4 = v23;
                        *(uint32_u *)(((char *)(v22)) + ((uint64_t)v11 << 2)) = *(uint32_u *)v13;
                        v10 = v22;
                        v11 = v23;
                        goto L_b76;
                    }
                } else if (!(v20 >= v16)) goto L_b33;
                *(uint64_u *)v19 = 0;
                v20 = v16;
            } else {
                v20 = v16;
            }
        L_b33:
            v24 = *(float_u *)(((char *)(v13)) + 20);
            v25 = ((char *)(v13)) + 32;
            local_c0 = (uint64_t)v25;
            if (v24 != -1.0f) {
                v26 = *(float_u *)v25;
                if (v26 != v24) {
                    if (*(uint8_t *)&g_14abbe2e0 != 0) {
                        v27 = *(float_u *)(((char *)(v13)) + 44);
                    } else if ((uint8_t)sub_144f7b6a0() == 0) {
                        if (*(uint8_t *)&g_14abbe2e1 != 0) {
                            v27 = *(float_u *)(((char *)(v13)) + 44);
                        } else {
                            v27 = *(float_u *)(((char *)(v13)) + 44);
                            v26 = f32_fma(v27, *(float_u *)&g_14abbef4c, v26);
                            *(float_u *)v25 = v26;
                        }
                    } else {
                        v27 = *(float_u *)(((char *)(v13)) + 44);
                    }
                    if (!(v27 > 0.0f)) {
                        v28 = v26;
                        v26 = v24;
                    } else {
                        v28 = v24;
                    }
                    if (v26 >= v28) {
                        *(float_u *)v25 = v24;
                        *(uint32_u *)(((char *)(v13)) + 44) = 0;
                    }
                }
            }
            v29 = *(float_u *)(((char *)(v13)) + 24);
            if (v29 != -1.0f) {
                v30 = ((char *)(v13)) + 36;
                v31 = *(float_u *)v30;
                if (v31 != v29) {
                    if (*(uint8_t *)&g_14abbe2e0 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0), 0)) {
                            v31 = f32_fma(*(float_u *)(((char *)(v13)) + 48), *(float_u *)&g_14abbef4c, v31);
                            *(float_u *)v30 = v31;
                        }
                    }
                    v32 = ((char *)(v13)) + 48;
                    if (!(*(float_u *)v32 > 0.0f)) {
                        v33 = v31;
                        v31 = v29;
                    } else {
                        v33 = v29;
                    }
                    if (v31 >= v33) {
                        *(float_u *)v30 = v29;
                        *(uint32_u *)v32 = 0;
                    }
                }
            }
            v34 = *(float_u *)(((char *)(v13)) + 28);
            if (v34 != -1.0f) {
                v35 = ((char *)(v13)) + 40;
                v36 = *(float_u *)v35;
                if (v36 != v34) {
                    if (*(uint8_t *)&g_14abbe2e0 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0), 0)) {
                            v36 = f32_fma(*(float_u *)(((char *)(v13)) + 52), *(float_u *)&g_14abbef4c, v36);
                            *(float_u *)v35 = v36;
                        }
                    }
                    v37 = ((char *)(v13)) + 52;
                    if (!(*(float_u *)v37 > 0.0f)) {
                        v38 = v36;
                        v36 = v34;
                    } else {
                        v38 = v34;
                    }
                    if (v36 >= v38) {
                        *(float_u *)v35 = v34;
                        *(uint32_u *)v37 = 0;
                    }
                }
            }
            if ((v17->f0x48_8 & 4) == 0) {
                v39 = 0x3f800000;
            } else {
                v39 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14ab4be0c), 0, 32);
            }
            v40 = v17->f0x54_32;
            if (v40 == -1) {
                sub_1452a9890(((struct s_1404952e0_0 *)(v17)), insert128(v39, as_u32(as_f32((uint32_t)v39) * v20), 0, 32), 0xffffffff);
            } else {
                v41 = *(uint64_u *)&g_14ab46968 + (uint64_t)v40 * 112 + 4;
                v42 = *(uint32_u *)v41;
                if (v42 < 1) {
                    sub_1452a9890(((struct s_1404952e0_0 *)(v17)), insert128(v39, as_u32(as_f32((uint32_t)v39) * v20), 0, 32), 0xffffffff);
                } else {
                    v43 = 0;
                    v44 = v42;
                    do {
                        v45 = v43 << 2;
                        v46 = *(float_u *)(((char *)(v25)) + v45 - 12);
                        if (v46 != -1.0f) {
                            sub_144343870(*(uint32_u *)v13, (uint32_t)v43, *(uint32_u *)(((char *)(v13)) + v45 + 32));
                            v44 = *(uint32_u *)v41;
                        }
                        v43 = v43 + 1;
                    } while (v43 < v44);
                    sub_1452a9890(((struct s_1404952e0_0 *)(v17)), insert128(v39, as_u32(as_f32((uint32_t)v39) * v20), 0, 32), 0xffffffff);
                }
            }
        L_b76:
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v47 = v4 + 1;
                for (;;) {
                    v48 = v47 == v3;
                    if (__builtin_expect(!!(v47 >= v3), 0)) {
                        if (v48) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v47 >> 4) * 912 + (v47 & 0xf)))) goto L_b77;
                    v47 = v47 + 1;
                }
                v47 = v3;
            } else {
                v47 = v3;
            }
        L_b77:
            v9 = (uint64_t)(v47 >> 4) * 912 + (v47 & 0xf) * 56 + 16;
            if (v9 == v8) break;
            v4 = v47;
        }
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v49 = (uint64_t)v11 << 2;
            v50 = 0;
            for (;;) {
                v51 = sub_144343ff0(*(uint32_u *)(((char *)(v10)) + v50));
                if ((uint32_t)v51 != -1) {
                    sub_144344080((uint32_t)v51);
                }
                v50 = v50 + 4;
                if (v49 == v50) break;
            }
        }
    } else {
        v10 = NULL;
    }
    v52 = *(uint32_u *)&g_14ab4bb0c;
    if (v52 > -1) {
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                *(float_u *)&g_14ab4bb10 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)&g_14ab4bb14, *(float_u *)&g_14ab4bb10);
            }
        }
        v53 = *(float_u *)&g_14ab4bb10;
        v54 = *(float_u *)&g_14ab4bb08;
        if (v53 >= v54) {
            *(uint32_u *)&g_14ab4bb04 = v52;
            *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
            v55 = ((struct s_140101200_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((int64_t)v52 << 3))));
            v56 = v54;
        } else {
            v57 = *(uint32_u *)&g_14ab4bb04;
            if (v57 < 0) {
                v58 = v52;
                v56 = v53;
            } else {
                sub_1452a9890(((struct s_1404952e0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((int64_t)v57 << 3)))), v54 - v53, 0xffffffff);
                v58 = *(uint32_u *)&g_14ab4bb0c;
                v56 = *(float_u *)&g_14ab4bb10;
            }
            v55 = ((struct s_140101200_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v58 << 3))));
        }
    } else {
        v59 = *(uint32_u *)&g_14ab4bb04;
        if (v59 <= -1) {
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10))); return;
            }
            return;
        }
        v55 = ((struct s_140101200_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((int64_t)v59 << 3))));
        if (*(uint8_t *)&g_14ab4bb18 == 1) {
            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                v56 = *(float_u *)&g_14ab4bb10;
            } else if ((uint8_t)sub_144f7b6a0() != 0) {
                v56 = *(float_u *)&g_14ab4bb10;
            } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
                v56 = *(float_u *)&g_14ab4bb10;
            } else {
                v60 = f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)&g_14ab4bb14, *(float_u *)&g_14ab4bb10);
                *(float_u *)&g_14ab4bb10 = v60;
                v56 = v60;
            }
            if (0.0f >= v56) {
                *(uint8_t *)&g_14ab4bb18 = 0;
                *(uint32_u *)&g_14ab4bb10 = 0;
                *(uint32_u *)&g_14ab4bb04 = 0xffffffff;
                v56 = 0.0f;
            }
        } else {
            v56 = *(float_u *)&g_14ab4bb08;
        }
    }
    if (v55 == NULL) {
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10))); return;
        }
        return;
    }
    if ((v55->f0x48_8 & 4) == 0) {
        v61 = 0x3f800000;
    } else {
        v61 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)&g_14ab4be0c), 0, 32);
    }
    sub_1452a9890(((struct s_1404952e0_0 *)(v55)), insert128(v61, as_u32(as_f32((uint32_t)v61) * v56), 0, 32), 0xffffffff);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

void sub_140498890(void)
{
    uint64_t rbp;
    uint64_t v1, v19, v36, v37, v38, v48, v49, v51, v52, v54, v56, v57;
    uint32_t v2, v5, v10, v44;
    struct s_140498890_33 *v3;
    struct s_140498890_34 *v4;
    struct s_140498890_37 *v6;
    uint8_t v7, v20, v59;
    uint32_t v8, v11, v13, v16, v18, v21, v22, v23, v26, v27, v28, v29, v33, v43, v47, v50, v55, v60;
    struct s_140498890_39 *v9;
    void *v12, *v14, *v35;
    uint128_t v15, v32, v42, v58;
    struct s_140498890_35 *v17;
    float v24, v25, v34, v39, v40, v41, v45, v46, v53, v63;
    bool v30, v62;
    struct s_140498890_38 *v31;
    struct s_1452a9890_0 *v61;
    uint8_t local_1208[40];
    uint8_t local_11d5;
    uint32_t local_11d4;
    uint8_t local_11d0[8];
    uint8_t local_11c8[16];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint8_t local_1198[16];
    uint8_t local_1188[8];
    uint8_t local_1180[376];
    uint8_t local_1008[2052];
    uint8_t local_7f8[1472];
    uint8_t local_238[368];

    __chkstk();
    v1 = *(uint64_u *)&g_14a02cf00;
    v2 = *(uint32_u *)&g_146cd979c;
    *(uint64_u *)local_11c8 = 0;
    local_11d4 = 0xffffffff;
    if (v1 == 0) {
        v3 = NULL;
        v4 = NULL;
    } else {
        sub_144f2b0e0(local_1198);
        sub_144decf20(local_1198, local_11c8, &local_11d4, 1);
        v3 = ((struct s_140498890_33 *)(*(ptr_u *)local_11c8));
        if (v3 != NULL) {
            v4 = (struct s_140498890_34 *)v3->f0xc8_64;
        } else {
            v4 = NULL;
        }
    }
    sub_140499200(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    memcpy(local_7f8, &g_14765ee90, 1840);
    if (*(uint8_t *)&g_14ab4bb00 == 1) {
        sub_1404991b0();
    }
    v5 = local_11d4;
    if (__builtin_expect(!!(((v5 < 1) | (v4 == NULL)) != 1), 0)) {
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        *(uint32_u *)&g_146cd979c = ((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32;
        v7 = v4->f0x3fc_8;
        if ((v7 & 6) != 4) {
            local_11d4 = 0;
            v4 = NULL;
        } else {
            if ((v7 & 1) != 0) {
                v8 = v5;
                goto L_b14;
            }
            local_11d4 = 0;
            v4 = NULL;
        }
    } else {
        if (*(uint8_t *)&g_14ab4bb00 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
                v9 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149aae580));
                v10 = v9->f0xc_32;
                if (v10 >= 1) {
                    v11 = 0;
                    do {
                        v12 = (void *)v9->f0x0_64;
                        v13 = v11 & 0x1ffff;
                        if (((v12 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v13 << 2)) & v9->f0x30_32) != 0)) != 0) goto continue_b65;
                        v14 = ((char *)(v12)) + v13 * v9->f0x8_32;
                        ((struct class_1462061c0 *)((struct class_1462061c0 *)v14))->vf71(local_1008);
                        v15 = *(uint128_t *)local_1008;
                        local_11b8 = *(uint128_t *)&local_1008[16];
                        local_11a8 = v15;
                        if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_11a8)), ((struct s_140005a50_0 *)(&local_11b8)), local_238) != 0) {
                            sub_14109cd40(((struct s_14109cd40_0 *)(v14)));
                        }
                    continue_b65:
                        v16 = v11 + 1;
                        v11 = v16;
                    } while ((uint32_t)v10 != v11);
                }
                v2 = *(uint32_u *)&g_146cd979c;
                rbp = (uint32_t)v10;
            }
        }
        if (v2 >= 0) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
            v18 = (uint32_t)v2 & 0xffffff;
            v19 = (~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & v17->f0x30_32) == 0 ? v18 * v17->f0x8_32 + v17->f0x0_64 : 0;
            *(uint64_u *)local_11c8 = v19;
            v4 = ((struct s_14014ede0_37 *)(*(ptr_u *)(v19 + 200)));
        }
        local_11d4 = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v20 = v4->f0x3fc_8;
            if ((v20 & 6) != 4) {
                local_11d4 = 0;
                v4 = NULL;
            } else if ((v20 & 1) == 0) {
                local_11d4 = 0;
                v4 = NULL;
            }
        }
    }
    v21 = *(uint32_u *)&g_146cd97a0;
    if (__builtin_expect(!!(v21 == -1 || *(uint32_u *)&g_14ab4be24 == v21), 1)) {
        v8 = 0;
    } else {
        sub_14049a560(v21, *(uint32_u *)&g_146cd97a4);
        *(uint32_u *)&g_146cd97a0 = 0xffffffff;
        *(uint32_u *)&g_146cd97a4 = 0xffffffff;
        v8 = 0;
    }
L_b14:
    if (*(uint8_t *)&g_14ab4be18 == 1) {
        *(uint64_u *)&g_14ab4be24 = 0xffffffffffffffff;
        *(uint8_t *)&g_14ab4be18 = 0;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149aad750 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149aad750);
        if (*(uint32_u *)&g_149aad750 == -1) {
            *(uint128_t *)&g_149aacb40 = 0;
            *(uint128_t *)&g_149aacb70 = 0;
            *(uint128_t *)&g_149aacba0 = 0;
            *(uint128_t *)&g_149aacbd0 = 0;
            *(uint128_t *)&g_149aacc00 = 0;
            *(uint128_t *)&g_149aacc30 = 0;
            *(uint128_t *)&g_149aacc60 = 0;
            *(uint128_t *)&g_149aacc90 = 0;
            *(uint128_t *)&g_149aaccc0 = 0;
            *(uint128_t *)&g_149aaccf0 = 0;
            *(uint128_t *)&g_149aacd20 = 0;
            *(uint128_t *)&g_149aacd50 = 0;
            *(uint128_t *)&g_149aacd80 = 0;
            *(uint128_t *)&g_149aacdb0 = 0;
            *(uint128_t *)&g_149aacde0 = 0;
            *(uint128_t *)&g_149aace10 = 0;
            *(uint128_t *)&g_149aace40 = 0;
            *(uint128_t *)&g_149aace70 = 0;
            *(uint128_t *)&g_149aacea0 = 0;
            *(uint128_t *)&g_149aaced0 = 0;
            *(uint128_t *)&g_149aacf00 = 0;
            *(uint128_t *)&g_149aacf30 = 0;
            *(uint128_t *)&g_149aacf60 = 0;
            *(uint128_t *)&g_149aacf90 = 0;
            *(uint128_t *)&g_149aacfc0 = 0;
            *(uint128_t *)&g_149aacff0 = 0;
            *(uint128_t *)&g_149aad020 = 0;
            *(uint128_t *)&g_149aad050 = 0;
            *(uint128_t *)&g_149aad080 = 0;
            *(uint128_t *)&g_149aad0b0 = 0;
            *(uint128_t *)&g_149aad0e0 = 0;
            *(uint128_t *)&g_149aad110 = 0;
            *(uint128_t *)&g_149aad140 = 0;
            *(uint128_t *)&g_149aad170 = 0;
            *(uint128_t *)&g_149aad1a0 = 0;
            *(uint128_t *)&g_149aad1d0 = 0;
            *(uint128_t *)&g_149aad200 = 0;
            *(uint128_t *)&g_149aad230 = 0;
            *(uint128_t *)&g_149aad260 = 0;
            *(uint128_t *)&g_149aad290 = 0;
            *(uint128_t *)&g_149aad2c0 = 0;
            *(uint128_t *)&g_149aad2f0 = 0;
            *(uint128_t *)&g_149aad320 = 0;
            *(uint128_t *)&g_149aad350 = 0;
            *(uint128_t *)&g_149aad380 = 0;
            *(uint128_t *)&g_149aad3b0 = 0;
            *(uint128_t *)&g_149aad3e0 = 0;
            *(uint128_t *)&g_149aad410 = 0;
            *(uint128_t *)&g_149aad440 = 0;
            *(uint128_t *)&g_149aad470 = 0;
            *(uint128_t *)&g_149aad4a0 = 0;
            *(uint128_t *)&g_149aad4d0 = 0;
            *(uint128_t *)&g_149aad500 = 0;
            *(uint128_t *)&g_149aad530 = 0;
            *(uint128_t *)&g_149aad560 = 0;
            *(uint128_t *)&g_149aad590 = 0;
            *(uint128_t *)&g_149aad5c0 = 0;
            *(uint128_t *)&g_149aad5f0 = 0;
            *(uint128_t *)&g_149aad620 = 0;
            *(uint128_t *)&g_149aad650 = 0;
            *(uint128_t *)&g_149aad680 = 0;
            *(uint128_t *)&g_149aad6b0 = 0;
            *(uint128_t *)&g_149aad6e0 = 0;
            *(uint128_t *)&g_149aad710 = 0;
            *(uint32_u *)&g_149aad740 = 0;
            sub_1455db934(&g_149aad750);
        }
    }
    sub_144ec8b40();
    if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 0) {
        *(uint32_u *)&g_149aad740 = 0;
        if (v4 == NULL) {
            *(uint32_u *)&g_14ab4be0c = 0;
            v22 = 0;
            *(uint64_u *)&g_14ab48108 = 0;
            v23 = 0;
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0;
            goto L_b20;
        }
        sub_140499380(((struct s_140031a00_35 *)(local_7f8)), ((struct s_1401decb0_36 *)(v4)), v8);
    }
    v27 = *(uint32_u *)&g_149aad740;
    if (v27 == 0) {
        *(uint32_u *)&g_14ab4be0c = 0;
        v22 = 0;
        *(uint64_u *)&g_14ab48108 = 0;
        v23 = 0;
        v24 = 0.0f;
        v25 = 0.0f;
        v26 = 0;
    } else {
        v28 = *(uint32_u *)&g_14ab4bac4 * 1000;
        *(uint32_u *)local_11d0 = 0;
        v29 = *(uint32_u *)g_149aacb54;
        *(uint32_u *)&local_11d0[4] = v28;
        v30 = v29 != -1;
        v22 = (rbp & 0xffffffffffffff00) | (uint8_t)v30;
        if (v30) {
            v31 = ((struct s_140498890_38 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v29 << 3))));
            ((void (*)(FD_ANYARGS))sub_1452ab1a0)(v31, 255);
            ((void (*)(FD_ANYARGS))sub_140499250)(*(uint64_u *)v31->f0x40_64, 201,   &v32);
            sub_1452ab180(v31->f0x4c_32);
            v33 = *(uint32_u *)&g_149aad740;
        } else {
            v33 = v27;
            v32 = 0x3f800000;
        }
        *(uint32_u *)&g_14ab48110 = 0;
        if ((int32_t)v33 < 1) {
            *(uint64_u *)&g_14ab48108 = 0;
            v23 = 0;
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0;
        } else {
            v34 = *(float_u *)&g_14ab4be78;
            v35 = *(ptr_u *)&g_14ab46930;
            v36 = v33;
            v37 = (v36 << 4) + (v36 << 5);
            v38 = 0;
            v25 = 0.0f;
            v39 = 0.0f;
            v40 = 0.0f;
            do {
                v41 = as_f32((uint32_t)v32) * *(float_u *)(g_149aacb5c + v38);
                v42 = ~insert128(v32, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
                if (v34 > as_f32((uint32_t)v42)) goto continue_b36;
                v43 = *(uint32_u *)(g_149aacb54 + v38);
                v44 = *(uint32_u *)(g_149aacb58 + v38);
                v45 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v34 + as_f32((uint32_t)v42)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v42));
                v46 = v45 * *(float_u *)(g_149aacb50 + v38);
                if (__builtin_expect(!!(v43 != -1), 0)) {
                    v39 = v39 + v46;
                    v40 = f32_fma(1.0f - v45, v40, v45);
                    if (*(uint64_u *)(((char *)(v35)) + ((uint64_t)v43 << 3)) == 0) goto continue_b36;
                    if (v44 < 0) {
                        v47 = 0xffffffff;
                    } else {
                        v47 = -(int32_t)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v44 << 3)) == 0) | v44;
                    }
                    *(ptr_u *)&local_1208[32] = local_11d0;
                    v48 = v43;
                    v49 = v47;
                } else {
                    *(ptr_u *)&local_1208[32] = local_11d0;
                    v48 = 0xffffffff;
                    v49 = (uint32_t)v44;
                    v25 = v46 + v25;
                }
                sub_140499290(v48, v49, v46, local_1188, *(uint64_u *)&local_1208[32]);
            continue_b36:
                v38 = v38 + 48;
            } while (v37 != v38);
            v50 = *(uint32_u *)local_11d0;
            *(uint64_u *)&g_14ab48108 = 0;
            if (v50 == 0) {
                v23 = 0;
                v24 = v39;
                v26 = as_u32(v40);
            } else {
                *(uint64_u *)&local_11c8[8] = ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3);
                v51 = 0;
                v52 = 0;
                v53 = 0.0f;
                for (;;) {
                    v54 = (uint64_t)local_1208 + v51;
                    v55 = *(uint32_u *)(v54 + 132);
                    *(uint32_u *)&local_1008[2048] = 0;
                    local_11d5 = 0;
                    v56 = (uint64_t)local_1180 + v51;
                    v57 = *(uint64_u *)(v56 - 8);
                    *(uint32_u *)(g_14ab47f8c + v51) = *(uint32_u *)v56;
                    *(uint64_u *)(g_14ab47f84 + v51) = v57;
                    if (v55 == -1) {
                        v58 = *(uint32_u *)(v54 + 136);
                        v59 = 0;
                    } else {
                        v58 = *(uint32_u *)(v54 + 136);
                        v60 = v52 + 1;
                        v61 = ((struct s_1404952e0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v55 << 3))));
                        sub_1452a9890(v61, v58, (uint32_t)v52 + *(uint32_u *)&local_11d0[4]);
                        sub_1452ac9c0(v61, ((struct s_1403e5180_34 *)(local_1008)), &local_11d5);
                        v59 = local_11d5;
                        v52 = v60;
                    }
                    sub_1452ac870(((struct s_1403e5180_34 *)(local_1008)), v58, *(uint8_t *)(v54 + 129));
                    if ((v59 & 1) == 0) {
                        v22 = v22;
                    } else {
                        v22 = v22;
                        if (as_f32((uint32_t)v58) > v53) {
                            *(uint64_u *)&g_14ab48108 = *(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v55 << 3));
                            v53 = as_f32((uint32_t)v58);
                        }
                    }
                    v51 = v51 + 12;
                    if (__builtin_expect(!!(*(uint64_u *)&local_11c8[8] == v51), 0)) {
                        v23 = v50;
                        v24 = v39;
                        v26 = as_u32(v40);
                        break;
                    }
                }
            }
        }
    }
L_b20:
    *(uint32_u *)&g_14ab47f80 = v23;
    v62 = (uint8_t)v22 != 0;
    if (v62) {
        v63 = 1.0f - v25;
    } else {
        v63 = v24;
    }
    *(float_u *)&g_14ab4be0c = v63;
    if (!v62) {
        v25 = 1.0f - v24;
    }
    *(float_u *)&g_14ab4be10 = v25;
    *(uint32_u *)&g_14ab4be14 = v26;
    return;
}

int32_t sub_1404991b0(void)
{
    *(uint32_u *)&g_14765f5c0 = 0;
    *(uint32_u *)&g_14765f5c8 = 0;
    *(uint32_u *)&g_14765f5c4 = 0;
    *(uint32_u *)&g_146b55c68 = 0xffffffff;
    *(uint32_u *)&g_146b55c6c = 0xffffffff;
    *(uint32_u *)&g_14765f5cc = 0x7f7fffff;
    *(uint32_u *)&g_146cd979c = 0xffffffff;
    *(uint32_u *)&g_146948670 = 0xffffffff;
    *(uint32_u *)&g_146948674 = 0xffffffff;
    *(uint32_u *)&g_146948678 = 0x7f7fffff;
    return 0;
}

void sub_140499200(void *a1)
{
    memcpy(&g_14765ee90, a1, 1840);
    sub_145432030(((struct s_140031a00_35 *)(&g_14765ee90)), 0.01f, 500.0f);
    sub_144fa0510(((struct s_140031a00_35 *)(&g_14765ee90)), 0.0, 0.0); return;
}

void sub_140499250(void *a1, uint32_t a2)
{
    sub_144f2e340(a1, a2);
    return;
}

void sub_140499290(uint32_t a1, uint32_t a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v9, *v12, *v15;
    uint32_t v2, v10, v11, v13, v14;
    uint64_t v3, v4;
    uint8_t v5, v6, v8;

    v1 = (void *)a5;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(a4)) + v4;
            v8 = *(uint8_t *)(((char *)(v7)) + 1);
            if (*(uint32_u *)(((char *)(v7)) + 4) == (v8 != 0 ? a2 : a1)) {
                v9 = ((char *)(v7)) + 8;
                *(float_u *)v9 = f32_min_x86(a3 + *(float_u *)v9, 1.0f);
                v5 = v5 | v8;
                v6 = v6 | (v8 ^ 1);
            }
            v4 = v4 + 12;
            if (v3 == v4) break;
        }
    } else {
        v6 = 0;
        v5 = 0;
    }
    if ((v6 & 1) != 0 || v2 > 31) {
        v10 = v2;
    } else {
        *(uint32_u *)(((char *)(a4)) + (uint64_t)v2 * 12 + 4) = a1;
        v11 = *(uint32_u *)v1;
        v12 = ((char *)(a4)) + (uint64_t)v11 * 12;
        *(float_u *)(((char *)(v12)) + 8) = a3;
        *(uint16_u *)v12 = 0;
        v13 = v11 + 1;
        *(uint32_u *)v1 = v13;
        v10 = v13;
    }
    if (__builtin_expect(!!((((v10 > 31) | ((a2 == -1) | v5)) & 1) == 0), 1)) {
        *(uint32_u *)(((char *)(a4)) + (uint64_t)v10 * 12 + 4) = a2;
        v14 = *(uint32_u *)v1;
        v15 = ((char *)(a4)) + (uint64_t)v14 * 12;
        *(float_u *)(((char *)(v15)) + 8) = a3;
        *(uint16_u *)v15 = 256;
        *(uint32_u *)v1 = v14 + 1;
    }
    return;
}

void sub_140499380(struct s_14049a570_0 *a1, struct s_140499380_1 *a2, int32_t a3)
{
    uint32_t v1, v4, v5;
    uint128_t v2;
    int32_t v3;
    uint64_t v6;
    uint8_t v7;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ~(a3 >> 31) & a3;
    v2 = sub_140499480(((struct s_140040120_33 *)(*(uint64_u *)(a2->f0x20_64 + 216))), v1);
    sub_1404994b0(a2->f0x114_32, ((void *)(a2->f0x118_64)), v1, &local_3c, ((uint64_t)(&local_40)));
    v3 = *(uint32_u *)&g_149aad740;
    v4 = local_3c;
    v6 = (int64_t)v3 * 48;
    *(uint32_u *)&g_149aad740 = v3 + 1;
    v5 = local_40;
    *(uint32_u *)(g_149aacb50 + v6) = v2;
    *(uint32_u *)(g_149aacb54 + v6) = v4;
    *(uint32_u *)(g_149aacb58 + v6) = v5;
    *(uint32_u *)(g_149aacb5c + v6) = 0x3f800000;
    *(uint8_t *)(g_149aacb60 + v6) = a2->f0x3fd_8 >> 7;
    v7 = a2->f0x3fe_8;
    *(uint8_t *)(g_149aacb61 + v6) = v7 & 1;
    *(uint8_t *)(g_149aacb62 + v6) = (v7 >> 1) & 1;
    sub_14049a570(a1, a2, v1, 0, 0x3f800000, 0);
    return;
}

float sub_140499480(struct s_140499480_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else if (a2 > 30) {
        v1 = 0;
    } else if (a1->f0x8_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)a2 * 112 + 48);
    }
    return as_f32(v1);
}

void sub_1404994b0(int32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a3 > 30 || a1 <= (int32_t)a3 || a2 == NULL), 0)) {
        *(uint32_u *)a4 = 0xffffffff;
        v2 = 0xffffffff;
    } else {
        v3 = ((char *)(a2)) + (uint64_t)a3 * 80;
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(v3)) + 56);
        v2 = *(uint32_u *)(((char *)(v3)) + 60);
    }
    *(uint32_u *)v1 = v2;
    return;
}

void sub_1404994f0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    float v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v27, v28, v29, v33, v69, v82,
        v84, v85, v86, v87, v88, v89, v96, v103, v104, v106, v120, v124, v138, v147;
    uint128_t v2, v6, v13, v17, v20, v22, v23, v24, v25, v30, v31, v32, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v74, v75, v76, v80, v81, v83,
        v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v105, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v125, v126, v127, v128, v129, v130,
        v132, v136, v137, v139, v140, v141, v149, v150;
    double v19, v26;
    uint64_t v21, v134, v135, v142, v143, v146;
    void *v73, *v133;
    uint8_t v77, v78, v79, v123;
    struct s_1404994f0_32 *v131;
    struct s_1404994f0_33 *v144;
    struct s_1404994f0_34 *v145;
    uint16_t v148;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(float_u *)&g_14ab4be44;
    if (__builtin_expect(!!(v1 > as_f32((uint32_t)a1)), 0)) {
        v2 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 3.1415927f * *(float_u *)&g_14ab4be4c / v1), 0, 32);
    } else {
        v3 = *(float_u *)&g_14ab4be48;
        if (__builtin_expect(!!(v3 > as_f32((uint32_t)a1)), 0)) {
            v4 = *(float_u *)&g_14ab4be50;
            v5 = *(float_u *)&g_14ab4be4c;
            v6 = insert128(a1, as_u32(as_f32((uint32_t)a1) - v1), 0, 32);
            v7 = v3 - v1;
            v2 = insert128(v6, as_u32(f32_fma(v5, 3.1415927f, as_f32((uint32_t)v6) * 3.1415927f * (v4 - v5) / v7)), 0, 32);
        } else {
            v8 = *(float_u *)&g_14ab4be54;
            if (__builtin_expect(!!(!(v8 > as_f32((uint32_t)a1))), 0)) {
                v9 = *(float_u *)&g_14ab4be58;
                if (!(v9 > as_f32((uint32_t)a1))) {
                    v10 = *(float_u *)&g_14ab4be60 * 3.1415927f;
                    v2 = insert128(0x40c90fdb, as_u32((6.2831855f - v10) * (as_f32((uint32_t)a1) - v9) / (24.0f - v9) + v10), 0, 32);
                } else {
                    v11 = *(float_u *)&g_14ab4be60;
                    v12 = *(float_u *)&g_14ab4be5c;
                    v13 = insert128(a1, as_u32(as_f32((uint32_t)a1) - v8), 0, 32);
                    v14 = v9 - v8;
                    v2 = insert128(v13, as_u32(f32_fma(v12, 3.1415927f, as_f32((uint32_t)v13) * 3.1415927f * (v11 - v12) / v14)), 0, 32);
                }
            } else {
                v15 = *(float_u *)&g_14ab4be5c;
                v16 = *(float_u *)&g_14ab4be50;
                v17 = insert128(a1, as_u32(as_f32((uint32_t)a1) - v3), 0, 32);
                v18 = v8 - v3;
                v2 = insert128(v17, as_u32(f32_fma(v16, 3.1415927f, as_f32((uint32_t)v17) * 3.1415927f * (v15 - v16) / v18)), 0, 32);
            }
        }
    }
    v19 = *(double_u *)&g_14ab4a3b8;
    v20 = *(uint32_u *)&g_14ab48d74;
    v21 = sub_14049a030();
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
        *(uint128_t *)local_158 = v20;
    }
    local_180 = *(uint32_u *)&g_14ab48d78;
    *(uint64_u *)&local_148[32] = *(uint64_u *)&g_14ab48d88;
    *(uint64_u *)&local_148[40] = 0;
    v22 = sinf(a2);
    v23 = v_shuffle32x4(v_shuffle32x4(0, as_u128(cosf(a2)), 4, 1, 2, 3), v_shuffle32x4(0, v22, 4, 1, 2, 3), 1, 0, 4, 5);
    v24 = sinf(a3);
    v25 = cosf(a3);
    v26 = v19 * (double)as_f32((uint32_t)sub_140499fd0());
    v27 = (float)as_f64((uint64_t)sub_140499fc0(v26, 1.0f));
    v28 = v27 * 6.2831855f;
    v29 = v28 + -3.1415927f;
    local_17c = as_u32(v27);
    v30 = (uint32_t)as_u128(cosf(v29));
    v31 = (uint32_t)as_u128(sinf(v29));
    v32 = sub_140499fe0();
    v33 = v28 * as_f32((uint32_t)sub_140499ff0());
    v34 = sinf(v33);
    v35 = sub_14049a000();
    v36 = *(uint32_u *)&g_14ab48d9c;
    v37 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v34), as_f32((uint32_t)v35), as_f32((uint32_t)v32)));
    v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v24, 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v24, v25, 0, -1, 4, -1), u128(0x3f800000, 0x0))), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v_shuffle32x4(0, v24, 4, 1, 2, 3), 1, 0, 4, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
    v39 = *(uint128_t *)&g_14ab48da0;
    v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    local_178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v38);
    *(uint128_t *)&local_148[16] = insert128(v36, (uint64_t)v39, 64, 64);
    v44 = (uint32_t)as_u128(cosf(v2));
    v45 = (uint32_t)as_u128(sinf(v2));
    v46 = v_fmuladd32x4(0x3f800000, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v23, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    *(uint128_t *)&g_14ab4a350 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    sub_144e52490(local_148);
    v51 = *(uint128_u *)&g_14ab48d94;
    v52 = *(uint32_u *)&g_14ab48d90;
    v53 = *(uint128_t *)local_148;
    *(uint32_u *)&g_14ab4a390 = 0x3f800000;
    *(uint64_u *)&g_14ab4a3a8 = 0x3f800000;
    v54 = insert128(v52, (uint64_t)v51, 64, 64);
    sub_14049a020(local_148);
    *(uint64_u *)&g_14ab4a3a8 = 0;
    *(uint32_u *)&g_14ab4a3b0 = 0;
    v55 = v_shuffle32x4(v_fmul32x4(v53, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v57) > -1.0f)), 0)) {
        v58 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v57))) {
        v58 = 0;
    } else {
        v59 = acosf(v57);
        v58 = insert128(v59, as_u32(as_f32((uint32_t)v59) * 57.295776f), 0, 32);
    }
    v60 = *(uint32_u *)local_158;
    *(uint32_u *)&g_14ab4a3a0 = v58;
    local_168 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v61 = v_shuffle32x4(*(uint128_t *)&local_148[16], v39, 0, 2, 5, 7);
    v62 = v_shuffle32x4(v_fmul32x4(local_178, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v64) > -1.0f)), 0)) {
        v65 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v64))) {
        v65 = 0;
    } else {
        v66 = acosf(v64);
        v65 = insert128(v66, as_u32(as_f32((uint32_t)v66) * 57.295776f), 0, 32);
    }
    *(uint32_u *)&g_14ab4a3a4 = v65;
    v67 = local_168;
    v68 = v_shuffle32x4(v61, v36, 0, 1, 2, 4);
    v69 = *(float_u *)&g_14ab48db0;
    v70 = v_fmax_x86_32x4(*(uint128_t *)&local_148[32], v67);
    v71 = v_shuffle32x4(v_shuffle32x4(v54, v51, 0, 2, 5, 7), v52, 0, 1, 2, 4);
    if (__builtin_expect(!!(v69 != -10.0f), 1)) {
        v72 = local_178;
        if (__builtin_expect(!!(!(v69 > 0.0f)), 0)) {
            if (!(0.0f > v69)) {
                v69 = 0.0f;
                v73 = (void *)&g_14ab4a3b0;
            } else {
                v69 = as_f32(as_u32(v69) & 0x7fffffff);
                v73 = (void *)&g_14ab4a3ac;
            }
        } else {
            v73 = (void *)&g_14ab4a3a8;
        }
    } else {
        v74 = *(uint64_u *)&g_14ab48da8;
        v75 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v58, v65, 0, 4, 2, 3), v_select32x4(v_fcmp_olt32x4(v74, 0), v_shuffle32x4(*(uint128_u *)&g_14ab4be64, (uint128_t)*(uint32_u *)&g_14ab4be6c, 0, 4, 2, 3), v74)), v_shuffle32x4(*(uint128_u *)&g_14ab4be68, (uint128_t)*(uint32_u *)&g_14ab4be70, 0, 4, 2, 3));
        v76 = v_fcmp_olt32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v75);
        v77 = movemask64x2(v_shuffle32x4(v76, v76, 0, 0, 5, 5));
        v78 = v77 >> 1;
        v79 = v77 & 1;
        if (v79 != 0) {
            v80 = v75;
        } else {
            v80 = 0xbf800000;
        }
        v81 = v_shuffle32x4(v75, v75, 1, 1, 3, 3);
        v82 = f32_min_x86(as_f32((uint32_t)v80), 1.0f);
        if (v78 != 0) {
            v83 = v81;
        } else {
            v83 = 0xbf800000;
        }
        v69 = as_f32(as_u32(v82) ^ 0x80000000);
        if (!(v69 > v82)) {
            v84 = f32_min_x86(as_f32((uint32_t)v83), 1.0f);
            if (v79 == 0) {
                v85 = 1.0f;
            } else {
                v85 = as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 1.0f), 0, 32), v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            }
            if (!(0.0f > v84)) {
                if (v78 == 0) {
                    v86 = 1.0f;
                } else {
                    v86 = as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 1.0f), 0, 32), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                }
                v69 = v86 * v85;
                v73 = (void *)&g_14ab4a3b0;
            } else {
                v69 = v85 * as_f32(as_u32(v84) ^ 0x80000000);
                v73 = (void *)&g_14ab4a3ac;
            }
        } else {
            v73 = (void *)&g_14ab4a3a8;
        }
        v72 = local_178;
        v67 = local_168;
    }
    v87 = as_f32(local_180);
    *(float_u *)v73 = f32_min_x86(f32_max_x86(v69, 0.0f), 1.0f);
    v88 = *(float_u *)&g_14ab4a3a8;
    v89 = *(float_u *)&g_14ab4a3ac;
    v90 = (uint128_t)as_u32(v87 * as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3)));
    v91 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fsub32x4(v68, v72), v72);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = *(float_u *)&g_14ab4a3b0;
    *(uint128_t *)&g_14ab4a360 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
    v97 = (uint128_t)as_u32(v87 * as_f32((uint32_t)v70));
    v98 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fsub32x4(v71, v53), v53);
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    v103 = v88 * 100.0f;
    v104 = v89 + v96 + v103;
    *(uint128_t *)&g_14ab4a350 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
    if (__builtin_expect(!!(!(v104 > 1.1920929e-7f)), 0)) {
        v105 = 0;
    } else {
        v106 = 1.0f / v104;
        v107 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v89), 0, 4, 2, 3));
        v108 = (uint128_t)as_u32(v106 * v96);
        v109 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
        v110 = (uint32_t)v107;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
        v112 = v_fmul32x4(v107, v70);
        v113 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)local_148, v_fmuladd32x4(v111, v53, v_fmul32x4(v109, v72)));
        v114 = (uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v111, v71, v_fmul32x4(v109, v68)), v113), v113);
        v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = rsqrtps(v118);
        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
    }
    *(uint128_t *)&g_14ab4a370 = v105;
    v120 = f32_max_x86(f32_max_x86(v88, v89), v96);
    v121 = (uint128_t)as_u32(as_f32(local_17c) * 0.03846154f);
    *(float_u *)&g_14ab4a390 = v120;
    v122 = sub_14049a010();
    v123 = 1;
    v124 = as_f32(as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v122)), v121, v122)) + -0.5f) & 0x7fffffff);
    *(float_u *)&g_14ab4a390 = f32_fma(-f32_fma(-*(float_u *)&g_14ab4be40, v120, v120), v89 * (v124 + v124), v120);
    *(float_u *)&g_14ab4a378 = f32_max_x86(0.15f, as_f32((uint32_t)v_shuffle64x2(v105, v105, 1, 2)));
    v125 = *(uint128_t *)&g_14ab4a370;
    v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = rsqrtps(v128);
    v130 = v_fmul32x4(v129, v129);
    *(uint128_t *)&g_14ab4a370 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v130, v128), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v125);
    v131 = (struct s_1404994f0_32 *)sub_144f4a070(1);
    if (v131 != NULL) {
        v132 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
        sub_144f93c60(local_e8);
        v133 = ((char *)((void *)v131)) + 208;
        v134 = *(uint64_u *)atan2f;
        v135 = (v131->f0x29c_8 & 2) != 0 ? (uint64_t)v133 : (uint64_t)v131 + 32;
        v136 = *(uint32_u *)v135;
        v137 = *(uint32_u *)(v135 + 32);
        v138 = *(float_u *)(v135 + 24);
        v139 = ((fn_t)v134)(v133, *(uint32_u *)(v135 + 20), v129, v130);
        ((fn_t)v134)(v137, v136,   &v140);
        v141 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v138) ^ 0x80000000), v138) + -1.0f);
        v142 = sub_144dacd70();
        v143 = VCALL(v131, 4)(v131, v141);
        sub_144da3570(((struct class_14670d520 *)(local_d8)));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) == 0) {
            v144 = (struct s_1404994f0_33 *)sub_144ee7630();
            v123 = ~v144->f0x25e_8 & (v144->f0x258_32 != 3);
        }
        sub_144ec8b40();
        v145 = (struct s_1404994f0_34 *)sub_144ec8b50();
        v146 = sub_14006e5d0(((struct s_1400262f0_0 *)(v145->f0x20_64)), v145->f0x28_16, 0x1c46ad2);
        v147 = as_f32((uint32_t)*(uint128_t *)local_158);
        v148 = *(uint16_u *)&g_149aae588;
        v149 = *(uint128_t *)&g_14ab4a370;
        local_108 = v132;
        local_118 = v149;
        sub_14049a0a0(&local_f8, &local_118, &local_108, (uint8_t)v142 | (v147 > 0.0f), (uint32_t)v_select32x4(v141, v140, v139), ((uint64_t)(local_e8)), v143 != 0, (v148 != 0) | v123 | (uint8_t)v146);
        v150 = local_f8;
        *(uint128_t *)&g_14ab4a370 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&g_14ab4a370, v150), v67, v150);
    }
    return;
}

double sub_140499fc0(uint128_t a1, float a2)
{
    return fmod(a1, (double)a2);
}

float sub_140499fd0(void)
{
    return *(float_u *)&g_146b1639c;
}

float sub_140499fe0(void)
{
    return *(float_u *)&g_146b163a8;
}

float sub_140499ff0(void)
{
    return *(float_u *)&g_148617fe8;
}

float sub_14049a000(void)
{
    return *(float_u *)&g_146b163ac;
}

float sub_14049a010(void)
{
    return *(float_u *)&g_146b163a4;
}

void sub_14049a020(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_148617ff0;
    return;
}

int8_t sub_14049a030(void)
{
    int32_t v1;
    struct s_14049a030_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab4bd6c != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab4bd64;
    if (v1 >= 0) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((int64_t)v1 << 3))));
        if (v2 != NULL) {
            v3 = sub_144343810(v2->f0x4_32, ((void *)(v2->f0x8_64)));
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    if (*(float_u *)&g_14ab4bd68 > 0.0f) {
        return sub_144343810(*(uint32_u *)&g_14ab4bd84, ((void *)(*(uint64_u *)&g_14ab4bd88)));
    }
    return 0;
}

void sub_14049a0a0(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rax;
    uint8_t v1, v4, v14;
    float v2, v12, v13, v15, v17, v19, v20, v22, v23, v26, v27, v29, v34, v35, v36, v37, v48, v49, v50,
        v51, v52, v53, v54, v55;
    void *v3, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v16, v18, v21, v24, v25, v28, v30, v31, v32, v33, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v56, v57, v58, v59, v60, v61;

    v1 = a8;
    v2 = as_f32(a5);
    v3 = (void *)a6;
    v4 = a7;
    v5 = (void *)((rax & 0xffffffffffffff00) | v4);
    if (*(uint8_t *)&g_149aa5441 == 0) {
        *(uint8_t *)&g_149aa5441 = 1;
    }
    if (v4 == 0) {
        v3 = v5;
        v6 = *(uint128_t *)&g_149aa5400;
    } else {
        v6 = v_shuffle32x4(0, *(uint128_u *)v3, 4, 1, 6, 7);
    }
    v8 = *(uint128_t *)&g_149aa53f0;
    v7 = *(uint128_t *)a3;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) > 0.1f), 0)) {
        v14 = 0;
    } else {
        v15 = v2 - *(float_u *)&g_149aa543c;
        v14 = !(f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) > 0.1f);
    }
    if (__builtin_expect(!!(((a4 ^ 1) | v14) != 1 || *(uint8_t *)&g_149aa5439 != 0 || *(uint8_t *)&g_149aa5442 == 0), 1)) {
        v16 = *(uint128_t *)a2;
        *(uint8_t *)&g_149aa5439 = 0;
        v17 = 0.0f;
    } else {
        v18 = v_fsub32x4(v6, *(uint128_u *)&g_149aa5400);
        v16 = *(uint128_t *)&g_149aa53e0;
        v19 = *(float_u *)&g_149aa542c;
        v20 = *(float_u *)&g_149aa5428;
        v21 = v_fmul32x4(v18, v18);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = v_fsub32x4(v7, v8);
        v25 = v_fmul32x4(v24, v24);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = *(uint128_t *)a2;
        v29 = f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)), as_f32(as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22) & (uint32_t)-(int32_t)(1.1754944e-38f <= v22))), *(float_u *)&g_149aa5424, (v2 - *(float_u *)&g_149aa543c) * *(float_u *)&g_149aa5420);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v16), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = acosf(~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v32))), 0, 32));
        v34 = *(float_u *)&g_149aa5434;
        v35 = v29 * as_f32((uint32_t)v33);
        v17 = f32_min_x86(v35, f32_fma(v35 - v34, *(float_u *)&g_149aa5430, v34));
        v36 = f32_fma(-v17, v20, as_f32((uint32_t)v33));
        v37 = f32_min_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32))), v19);
        if ((v17 > 0.0001f || v37 >= v19) && (v1 == 0 || *(uint8_t *)&g_149aa5440 == 1)) {
            v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), u128(0x3f800000, 0x0));
            v44 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
            v45 = v_shuffle64x2(v43, v43, 1, 2);
            v46 = cosf(v37);
            v47 = sinf(v37);
            v48 = 1.0f - as_f32((uint32_t)v46);
            v49 = as_f32((uint32_t)v43) * v48;
            v50 = as_f32((uint32_t)v45) * as_f32((uint32_t)v47);
            v51 = as_f32((uint32_t)v44) * v49;
            v52 = as_f32((uint32_t)v45) * v49;
            v53 = as_f32((uint32_t)v44) * as_f32((uint32_t)v47);
            v54 = as_f32((uint32_t)v43) * as_f32((uint32_t)v47);
            v55 = as_f32((uint32_t)v44) * as_f32((uint32_t)v45) * v48;
            v56 = (uint32_t)v28;
            v57 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v45, as_u32(v52 + v53), 0, 32), insert128(v44, as_u32(v55 - v54), 0, 32), 0, 4, -1, -1), insert128(v45, as_u32(f32_fma(v48, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v46))), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v44, as_u32(v51 - v50), 0, 32), insert128(v44, as_u32(f32_fma(v48, as_f32((uint32_t)v44) * as_f32((uint32_t)v44), as_f32((uint32_t)v46))), 0, 32), 0, 4, -1, -1), insert128(v44, as_u32(v55 + v54), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(f32_fma(v48, as_f32((uint32_t)v43) * as_f32((uint32_t)v43), as_f32((uint32_t)v46))), 0, 32), insert128(v44, as_u32(v51 + v50), 0, 32), 0, 4, -1, -1), insert128(v45, as_u32(v52 - v53), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v16 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        }
    }
    *(uint128_t *)&g_149aa53f0 = *(uint128_t *)a3;
    *(uint128_t *)&g_149aa5400 = v6;
    *(float_u *)&g_149aa5434 = v17;
    *(uint128_t *)&g_149aa53e0 = v16;
    *(float_u *)&g_149aa543c = v2;
    *(uint128_t *)a1 = *(uint128_t *)&g_149aa53e0;
    return;
}

void sub_14049a560(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_14ab4be24 = a1;
    *(uint32_u *)&g_14ab4be28 = a2;
    return;
}

void sub_14049a570(struct s_14049a570_0 *a1, struct s_14049a570_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14049a570_32 *v1, *v56;
    uint64_t v2, v6, v7, v9, v33, v37, v63, v66, v67, v89, v110;
    uint32_t v3, v8, v10, v12, v31, v58, v62, v64, v69, v70, v109, v112;
    float v4, v18, v25, v45, v52, v76, v83, v95, v102;
    struct s_14049a570_33 *v5, *v57;
    bool v11;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v24, v26, v27, v28, v30, v32, v40, v41, v42,
        v43, v44, v46, v47, v48, v49, v51, v53, v54, v55, v59, v61, v65, v71, v72, v73, v74, v75, v77,
        v78, v79, v80, v82, v84, v85, v86, v88, v90, v91, v92, v93, v94, v96, v97, v98, v99, v101, v103,
        v104, v105, v106, v108;
    void *v23, *v38, *v39, *v50, *v81, *v100;
    int32_t v29, v60, v87, v107;
    uint8_t v34, v111;
    struct s_14049a570_35 *v35;
    struct s_14049a570_1 *v36;
    struct s_14049a570_0 *v68;
    uint32_t local_2d8;
    uint8_t local_2b1;
    uint8_t local_2b0[4];
    uint32_t local_2ac;
    uint8_t local_2a8[12];
    uint8_t local_29c[4];
    uint8_t local_298[32];
    uint8_t local_278[24];
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[48];
    uint8_t local_228[48];
    uint8_t local_1e8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14049a570_32 *)a2->f0x118_64;
    *(uint32_u *)&local_298[28] = a4;
    *(uint32_u *)&local_2a8[8] = a3;
    v2 = (uint64_t)a3 * 80;
    v3 = *(uint32_u *)(((char *)((void *)v1)) + v2 + 44);
    if (v3 == 0) {
        return;
    }
    v4 = as_f32(a5);
    v5 = (struct s_14049a570_33 *)a2->f0x20_64;
    *(ptr_u *)&local_258[32] = a1;
    *(uint64_u *)&local_278[16] = v3;
    *(ptr_u *)&local_298[16] = v5;
    v6 = 0;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(*(uint64_u *)(a2->f0x118_64 + v2 + 48) + (v6 << 2));
        v9 = *(uint64_u *)v5->f0xe0_64 + (uint64_t)v8 * 88;
        v10 = *(uint32_u *)(v9 + 16);
        if (((uint8_t)v10 & 0xc) != 0) goto continue_b51;
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x138_64 + ((uint64_t)v8 << 3)) + 124) & 4) == 0) goto continue_b51;
        if (__builtin_expect(!!(*(uint32_u *)&local_2a8[8] == 0 || (v10 & 2) == 0), 0)) {
            if (*(uint32_u *)&local_2a8[8] == 0) {
                sub_1451a26b0(a2, local_228, 0, (uint32_t)v6);
                v11 = *(uint32_u *)(v9 + 12) != 0;
                if (((uint8_t)v10 & 1) != 0) goto L_b50;
                v12 = *(uint32_u *)(v9 + ((uint64_t)v11 << 2) + 8);
                if (v12 == 0) goto L_b50;
                *(uint8_t *)local_2b0 = 0;
                *(uint32_u *)local_278 = 0;
                v13 = sub_141fb9770(local_228, a1, local_1e8, ((uint64_t)(local_2b0)), ((uint64_t)(local_278)));
                v15 = *(uint128_t *)&local_1e8[16];
                v14 = *(uint128_t *)local_1e8;
                v17 = *(uint128_t *)&local_1e8[48];
                v16 = *(uint128_t *)&local_1e8[32];
                *(uint128_t *)local_258 = v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v16, v_fmin_x86_32x4(v15, v_fmin_x86_32x4(v14, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
                *(uint128_t *)&local_258[16] = v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v16, v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v14, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
                if (((uint8_t)v10 & 0x40) == 0) {
                    v18 = 0.0f;
                } else {
                    v19 = v_fadd32x4(v_fadd32x4(v17, v16), v_fadd32x4(v15, v14));
                    v18 = as_f32((uint32_t)sub_1426685e0(a2, v8, a1, as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)) * 0.25f, ((uint64_t)(local_258)), *(uint8_t *)local_2b0, *(uint32_u *)local_278));
                }
                v20 = *(uint128_t *)local_228;
                v21 = *(uint128_t *)&local_228[32];
                v22 = a1->f0x720_64;
                *(uint128_t *)local_298 = 0;
                local_108 = v21;
                local_f8 = v20;
                sub_145372160(&local_f8, &local_108, local_298);
                v23 = (void *)a6;
                v24 = v_fround_rtz32x4(v_fadd32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v25 = v4 * f32_max_x86(as_f32((uint32_t)v13) - v18, 0.0f) / (as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)) * as_f32((uint32_t)v24));
                if (v23 != NULL) {
                    v26 = v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)local_298);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b50;
                }
                if (!(v25 > 0.0f)) goto L_b50;
                sub_1404994b0(a2->f0x114_32, ((void *)(a2->f0x118_64)), v12, local_2a8, ((uint64_t)(&local_2ac)));
                v29 = *(uint32_u *)&g_149aad740;
                if (v29 == 64) goto L_b50;
                v30 = sub_140499480(((struct s_140040120_33 *)(*(uint64_u *)(*(uint64_u *)&local_298[16] + 216))), v12);
                v31 = *(uint32_u *)local_2a8;
                v32 = *(uint128_t *)local_298;
                *(uint32_u *)&g_149aad740 = v29 + 1;
                v33 = (int64_t)v29 * 48;
                *(uint32_u *)(g_149aacb50 + v33) = v30;
                *(uint32_u *)(g_149aacb54 + v33) = v31;
                *(uint32_u *)(g_149aacb58 + v33) = local_2ac;
                *(float_u *)(g_149aacb5c + v33) = v25;
                *(uint128_t *)(g_149aacb40 + v33) = v32;
                *(uint8_t *)(g_149aacb60 + v33) = a2->f0x3fd_8 >> 7;
                v34 = a2->f0x3fe_8;
                *(uint8_t *)(g_149aacb61 + v33) = v34 & 1;
                *(uint8_t *)(g_149aacb62 + v33) = (v34 >> 1) & 1;
                goto L_b50;
            }
        } else {
            v35 = (struct s_14049a570_35 *)sub_140ef8720(a2, *(uint32_u *)&local_2a8[8], (uint32_t)v6);
            if (v35 != NULL && v35->f0x118_64 != 0) {
                *(uint64_u *)local_2a8 = 0;
                local_2ac = 0xffffffff;
                sub_1400c0ec0(v35, a2, local_2a8, &local_2ac);
                v36 = ((struct s_1401decb0_36 *)(*(ptr_u *)local_2a8));
                if (v36 == NULL) goto L_b50;
                v38 = (void *)v36->f0x138_64;
                v37 = local_2ac;
                v39 = *(ptr_u *)(v36->f0x118_64 + 48);
                *(uint64_u *)&local_258[40] = v37;
                sub_1451a2770(v36->f0x134_32, v38, local_228, *(uint32_u *)(((char *)(v39)) + (v37 << 2)));
                local_2b1 = 0;
                *(uint32_u *)local_2b0 = 0;
                v40 = sub_141fb9770(local_228, a1, local_1e8, ((uint64_t)(&local_2b1)), ((uint64_t)(local_2b0)));
                v42 = *(uint128_t *)&local_1e8[16];
                v41 = *(uint128_t *)local_1e8;
                v44 = *(uint128_t *)&local_1e8[48];
                v43 = *(uint128_t *)&local_1e8[32];
                *(uint128_t *)local_258 = v_fmin_x86_32x4(v44, v_fmin_x86_32x4(v43, v_fmin_x86_32x4(v42, v_fmin_x86_32x4(v41, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
                *(uint128_t *)&local_258[16] = v_fmax_x86_32x4(v44, v_fmax_x86_32x4(v43, v_fmax_x86_32x4(v42, v_fmax_x86_32x4(v41, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
                if (__builtin_expect(!!(((uint8_t)v10 & 0x40) == 0), 0)) {
                    v45 = 0.0f;
                } else {
                    v46 = v_fadd32x4(v_fadd32x4(v44, v43), v_fadd32x4(v42, v41));
                    v45 = as_f32((uint32_t)sub_1426685e0(a2, v8, a1, as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7)) * 0.25f, ((uint64_t)(local_258)), local_2b1, *(uint32_u *)local_2b0));
                }
                v47 = *(uint128_t *)local_228;
                v48 = *(uint128_t *)&local_228[32];
                v49 = a1->f0x720_64;
                *(uint128_t *)local_298 = 0;
                local_128 = v48;
                local_118 = v47;
                sub_145372160(&local_118, &local_128, local_298);
                v50 = (void *)a6;
                v51 = v_fround_rtz32x4(v_fadd32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v52 = v4 * f32_max_x86(as_f32((uint32_t)v40) - v45, 0.0f) / (as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)) * as_f32((uint32_t)v51));
                if (v50 == NULL) {
                    v7 = *(uint64_u *)&local_278[16];
                } else {
                    v7 = *(uint64_u *)&local_278[16];
                    v53 = v_fsub32x4(*(uint128_t *)v50, *(uint128_u *)local_298);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b50;
                }
                if (!(v52 > 0.0f)) goto L_b50;
                v56 = (struct s_14049a570_32 *)v36->f0x118_64;
                v57 = (struct s_14049a570_33 *)v36->f0x20_64;
                sub_144eba120(v56, ((void *)(v36->f0x168_64)), &local_260, 0, (uint32_t)*(uint64_u *)&local_258[40], 0);
                v58 = local_260;
                v59 = sub_140499480(((struct s_140040120_33 *)(v57->f0xd8_64)), v58);
                sub_1404994b0(v36->f0x114_32, v56, v58, local_29c, ((uint64_t)(&local_25c)));
                v60 = *(uint32_u *)&g_149aad740;
                if (v60 == 64) goto L_b50;
                v61 = *(uint128_t *)local_298;
                *(uint32_u *)&g_149aad740 = v60 + 1;
                v62 = *(uint32_u *)local_29c;
                v63 = (int64_t)v60 * 48;
                *(uint32_u *)(g_149aacb50 + v63) = v59;
                *(uint32_u *)(g_149aacb54 + v63) = v62;
                *(uint32_u *)(g_149aacb58 + v63) = local_25c;
                *(float_u *)(g_149aacb5c + v63) = v52;
                *(uint128_t *)(g_149aacb40 + v63) = v61;
                *(uint8_t *)(g_149aacb60 + v63) = v36->f0x3fd_8 >> 7;
                *(uint8_t *)(g_149aacb61 + v63) = v36->f0x3fe_8 & 1;
                v64 = *(uint32_u *)&local_298[28];
                *(uint8_t *)(g_149aacb62 + v63) = (v36->f0x3fe_8 >> 1) & 1;
                if (v64 != 0) goto L_b50;
                v65 = *(uint128_t *)local_298;
                local_2d8 = as_u32(v52);
                v66 = (uint64_t)local_278;
                v67 = v58;
                v68 = a1;
                goto L_b49;
            }
        }
        v69 = *(uint32_u *)&local_2a8[8];
        sub_1451a26b0(a2, local_228, v69, (uint32_t)v6);
        v70 = *(uint32_u *)(v9 + ((uint64_t)(*(uint32_u *)(v9 + 12) != v69) << 2) + 8);
        if (v70 == 0) {
            a1 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_258[32]));
            *(uint8_t *)local_2a8 = 0;
            *(uint32_u *)local_278 = 0;
            v71 = sub_141fb9770(local_228, a1, local_1e8, ((uint64_t)(local_2a8)), ((uint64_t)(local_278)));
            v73 = *(uint128_t *)&local_1e8[16];
            v72 = *(uint128_t *)local_1e8;
            v75 = *(uint128_t *)&local_1e8[48];
            v74 = *(uint128_t *)&local_1e8[32];
            *(uint128_t *)local_258 = v_fmin_x86_32x4(v75, v_fmin_x86_32x4(v74, v_fmin_x86_32x4(v73, v_fmin_x86_32x4(v72, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
            *(uint128_t *)&local_258[16] = v_fmax_x86_32x4(v75, v_fmax_x86_32x4(v74, v_fmax_x86_32x4(v73, v_fmax_x86_32x4(v72, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
            if (((uint8_t)v10 & 0x40) == 0) {
                v76 = 0.0f;
            } else {
                v77 = v_fadd32x4(v_fadd32x4(v75, v74), v_fadd32x4(v73, v72));
                v76 = as_f32((uint32_t)sub_1426685e0(a2, v8, a1, as_f32((uint32_t)v_shuffle32x4(v77, v77, 3, 3, 7, 7)) * 0.25f, ((uint64_t)(local_258)), *(uint8_t *)local_2a8, *(uint32_u *)local_278));
            }
            v78 = *(uint128_t *)local_228;
            v79 = *(uint128_t *)&local_228[32];
            v80 = a1->f0x720_64;
            *(uint128_t *)local_298 = 0;
            local_168 = v79;
            local_158 = v78;
            sub_145372160(&local_158, &local_168, local_298);
            v81 = (void *)a6;
            v7 = *(uint64_u *)&local_278[16];
            v82 = v_fround_rtz32x4(v_fadd32x4(v80, u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v83 = v4 * f32_max_x86(as_f32((uint32_t)v71) - v76, 0.0f) / (as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3)) * as_f32((uint32_t)v82));
            if (v81 == NULL) {
                v5 = ((struct s_1401decb0_37 *)(*(ptr_u *)&local_298[16]));
            } else {
                v5 = ((struct s_1401decb0_37 *)(*(ptr_u *)&local_298[16]));
                v84 = v_fsub32x4(*(uint128_t *)v81, *(uint128_u *)local_298);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b51;
            }
            if (!(v83 > 0.0f)) goto continue_b51;
            v87 = *(uint32_u *)&g_149aad740;
            if (v87 == 64) goto continue_b51;
            v88 = *(uint128_t *)local_298;
            *(uint32_u *)&g_149aad740 = v87 + 1;
            v89 = (int64_t)v87 * 48;
            *(uint64_u *)(g_149aacb50 + v89) = 0xffffffff3f800000;
            *(uint32_u *)(g_149aacb58 + v89) = 0xffffffff;
            *(float_u *)(g_149aacb5c + v89) = v83;
            *(uint128_t *)(g_149aacb40 + v89) = v88;
            *(uint16_u *)(g_149aacb60 + v89) = 0;
            *(uint8_t *)(g_149aacb62 + v89) = 0;
            goto continue_b51;
        }
        a1 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_258[32]));
        *(uint8_t *)local_29c = 0;
        *(uint32_u *)local_2a8 = 0;
        v90 = sub_141fb9770(local_228, a1, local_1e8, ((uint64_t)(local_29c)), ((uint64_t)(local_2a8)));
        v91 = *(uint128_t *)local_1e8;
        v92 = *(uint128_t *)&local_1e8[16];
        v93 = *(uint128_t *)&local_1e8[32];
        v94 = *(uint128_t *)&local_1e8[48];
        *(uint128_t *)local_258 = v_fmin_x86_32x4(v94, v_fmin_x86_32x4(v93, v_fmin_x86_32x4(v92, v_fmin_x86_32x4(v91, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
        *(uint128_t *)&local_258[16] = v_fmax_x86_32x4(v94, v_fmax_x86_32x4(v93, v_fmax_x86_32x4(v92, v_fmax_x86_32x4(v91, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
        if (__builtin_expect(!!(((uint8_t)v10 & 0x40) == 0), 1)) {
            v95 = 0.0f;
        } else {
            v96 = v_fadd32x4(v_fadd32x4(v94, v93), v_fadd32x4(v92, v91));
            v95 = as_f32((uint32_t)sub_1426685e0(a2, v8, a1, as_f32((uint32_t)v_shuffle32x4(v96, v96, 3, 3, 7, 7)) * 0.25f, ((uint64_t)(local_258)), *(uint8_t *)local_29c, *(uint32_u *)local_2a8));
        }
        v97 = *(uint128_t *)local_228;
        v98 = *(uint128_t *)&local_228[32];
        v99 = a1->f0x720_64;
        *(uint128_t *)local_298 = 0;
        local_148 = v98;
        local_138 = v97;
        sub_145372160(&local_138, &local_148, local_298);
        v100 = (void *)a6;
        v7 = *(uint64_u *)&local_278[16];
        v101 = v_fround_rtz32x4(v_fadd32x4(v99, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v102 = v4 * f32_max_x86(as_f32((uint32_t)v90) - v95, 0.0f) / (as_f32((uint32_t)v_shuffle32x4(v101, v101, 1, 1, 3, 3)) * as_f32((uint32_t)v101));
        if (v100 == NULL) {
            v5 = ((struct s_1401decb0_37 *)(*(ptr_u *)&local_298[16]));
        } else {
            v5 = ((struct s_1401decb0_37 *)(*(ptr_u *)&local_298[16]));
            v103 = v_fsub32x4(*(uint128_t *)v100, *(uint128_u *)local_298);
            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b51;
        }
        if (!(v102 > 0.0f)) goto continue_b51;
        v106 = sub_140499480(((struct s_140040120_33 *)(v5->f0xd8_64)), v70);
        sub_1404994b0(a2->f0x114_32, ((void *)(a2->f0x118_64)), v70, &local_2ac, ((uint64_t)(local_2b0)));
        v107 = *(uint32_u *)&g_149aad740;
        if (v107 != 64) {
            v108 = *(uint128_t *)local_298;
            *(uint32_u *)&g_149aad740 = v107 + 1;
            v109 = local_2ac;
            v110 = (int64_t)v107 * 48;
            *(uint32_u *)(g_149aacb50 + v110) = v106;
            *(uint32_u *)(g_149aacb54 + v110) = v109;
            *(uint32_u *)(g_149aacb58 + v110) = *(uint32_u *)local_2b0;
            *(float_u *)(g_149aacb5c + v110) = v102;
            *(uint128_t *)(g_149aacb40 + v110) = v108;
            *(uint8_t *)(g_149aacb60 + v110) = a2->f0x3fd_8 >> 7;
            v111 = a2->f0x3fe_8;
            v112 = *(uint32_u *)&local_298[28];
            *(uint8_t *)(g_149aacb61 + v110) = v111 & 1;
            *(uint8_t *)(g_149aacb62 + v110) = (v111 >> 1) & 1;
            if (v112 != 0) goto L_b50;
            v65 = *(uint128_t *)local_298;
            local_2d8 = as_u32(v102);
            v66 = (uint64_t)local_278;
            v36 = a2;
            v67 = v70;
            v68 = a1;
        L_b49:
            *(uint128_t *)local_278 = v65;
            sub_14049a570(a1, v36, v67, 1, __unset(stack_28), v66);
            a1 = v68;
        }
    L_b50:
        v5 = ((struct s_1401decb0_37 *)(*(ptr_u *)&local_298[16]));
    continue_b51:
        v6 = v6 + 1;
    } while (v7 != v6);
    return;
}

void sub_14049b240(uint64_t a1, struct s_14049b240_1 *a2, struct s_14049b240_2 *a3, uint32_t a4)
{
    sub_14049b2f0(((struct s_14049b2f0_0 *)((uint64_t)a4 * 80 + a3->f0x70_64)), a2->f0x50_32, ((void *)(a2->f0x40_64)), a2->f0x5c_8); return;
}

void sub_14049b270(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    struct s_14049b270_32 *v2, *v4;
    void *v3;

    v1 = *(uint32_u *)&g_147b98dd8;
    if (v1 != 0) {
        v2 = ((struct s_14049b270_32 *)(*(ptr_u *)(*(uint64_u *)&g_147b98dd0 + ((uint64_t)(a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_14049b270_32 *)(v2->f0x1008_64))) {
            if (v2->f0x0_32 == a1) {
                return;
            }
        }
    }
    sub_1414f1e80(a1);
    v3 = (void *)(((uint64_t)(a1 % *(uint32_u *)&g_147b98dd8) << 3) + *(uint64_u *)&g_147b98dd0);
    for (;;) {
        v4 = ((struct s_14049b270_32 *)(*(ptr_u *)v3));
        if (v4->f0x0_32 == a1) {
            return;
        }
        v3 = ((char *)((void *)v4)) + 4104;
    }
}

void sub_14049b2f0(struct s_14049b2f0_0 *a1, float a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    float v2;
    uint32_t v3, v4;
    uint8_t local_78[57];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (0.0f >= a2) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    sub_145079db0(((struct s_1428de140_0 *)(local_78)));
    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint32_u *)&local_78[24] = a1->f0x28_32;
    *(uint64_u *)&local_78[16] = a1->f0x20_64;
    *(uint32_u *)&local_78[28] = a1->f0x2c_32;
    *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = a1->f0x40_f32;
    if (a1->f0x4c_8 != 0) {
        v2 = v2 * a2;
    }
    *(float_u *)&local_78[48] = v2;
    v3 = a1->f0x48_32;
    *(uint32_u *)&local_78[52] = *(uint32_u *)(v3 > 5 ? (uint64_t)a1 + 68 : (uint64_t)a3 + ((int64_t)(int32_t)v3 << 2));
    *(uint8_t *)&local_78[56] = a4;
    v4 = a1->f0x4_32;
    if (__builtin_expect(!!(a1->f0x4d_8 == 1), 0)) {
        sub_1425f3ca0(v4, ((struct s_14001c6c0_32 *)(local_78)));
    } else {
        sub_14049b3d0(v4, ((struct s_14001c6c0_32 *)(local_78)));
    }
    return;
}

void sub_14049b3d0(uint32_t a1, struct s_14049b3f0_2 *a2)
{
    sub_14049b3f0(&g_147659a80, a1, a2); return;
}

void sub_14049b3f0(void *a1, uint32_t a2, struct s_14049b3f0_2 *a3)
{
    void *v1;
    v256_t v2;

    if (a2 <= 3) {
        v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
        if (__builtin_expect(!!(a3->f0x30_f32 > *(float_u *)(((char *)(v1)) + 64)), 0)) {
            v2 = *(v256_u *)a3;
            *(v256_u *)(((char *)(v1)) + 48) = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)(((char *)(v1)) + 16) = v2;
        }
    }
    return;
}

void sub_14049b430(void)
{
    struct s_14049b430_32 *v1;
    struct s_14049b430_33 *v2;
    int32_t v3, v4, v5, v7, v12, v13, v14, v15, v16, v18, v23, v24;
    void *v6, *v9, *v17, *v20;
    uint8_t v8, v19;
    uint128_t v10, v11, v21, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14764b3e8));
    v2 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149aae3e0));
    sub_14049b690(v1->f0x10_32 + v2->f0x10_32);
    v3 = v2->f0xc_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (void *)v2->f0x0_64;
            v7 = v4 & 0xffffff;
            v8 = (v6 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0);
            if (v8 != 0) goto continue_b3;
            v9 = ((char *)(v6)) + v7 * v2->f0x8_32;
            VCALL(v9, 3)(v9, local_78, v8);
            v10 = *(uint128_t *)local_78;
            v11 = *(uint128_t *)&local_78[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ord32x4(v10, v11)) & 7) == 0) {
                v12 = *(uint32_u *)(((char *)(v9)) + 16);
                local_58 = v11;
                local_48 = v10;
                sub_14049b600(&local_48, &local_58, v12, v4 & 0x1fffffff);
            }
            v5 = v2->f0xc_32;
        continue_b3:
            v13 = v4 + 1;
            v4 = v13;
        } while (v4 < v5);
    }
    v14 = v1->f0xc_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = (void *)v1->f0x0_64;
            v18 = v15 & 0xffffff;
            v19 = (v17 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v18 << 2)) & v1->f0x30_32) != 0);
            if (v19 != 0) goto continue_b7;
            v20 = ((char *)(v17)) + v18 * v1->f0x8_32;
            if ((*(uint8_t *)(((char *)(v20)) + 36) & 4) != 0 || *(uint64_u *)(((char *)(v20)) + 40) == 0) goto continue_b7;
            VCALL(v20, 3)(v20, local_78, v19);
            v21 = *(uint128_t *)local_78;
            v22 = *(uint128_t *)&local_78[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ord32x4(v21, v22)) & 7) == 0) {
                v23 = *(uint32_u *)(((char *)(v20)) + 16);
                local_98 = v22;
                local_88 = v21;
                sub_14049b600(&local_88, &local_98, v23, v15 | 0x20000000);
            }
            v16 = v1->f0xc_32;
        continue_b7:
            v24 = v15 + 1;
            v15 = v24;
        } while (v15 < v16);
    }
    sub_14049b650();
    *(uint8_t *)&g_14ab47f59 = 1;
    return;
}

void *class_1461fe0d0::vf3(void *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 12)(v1, a2, &local_28);
    *(uint128_t *)(((char *)(a2)) + 16) = local_28;
    return a2;
}

void sub_14049b600(void *a1, void *a2, float a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5;
    void *v3, *v7;
    uint16_t v6;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(ptr_u *)&g_14ab47f40;
    v4 = v_fsub32x4(*(uint128_t *)a1, v2);
    v5 = v_fadd32x4(v2, *(uint128_u *)a2);
    v6 = *(uint16_u *)&g_14ab47f48;
    *(uint16_u *)&g_14ab47f48 = v6 + 1;
    v7 = ((char *)(v3)) + ((uint32_t)((uint64_t)v6 * 3) << 4);
    *(uint128_t *)v7 = v4;
    *(uint128_t *)(((char *)(v7)) + 16) = v5;
    *(uint64_u *)(((char *)(v7)) + 32) = (int32_t)(a4 << 2);
    return;
}

void sub_14049b650(void)
{
    bool v1;
    struct s_14415d2d0_0 *v2;

    v1 = *(uint16_u *)&g_14ab47f48 > 64;
    *(uint8_t *)&g_14ab47f50 = v1;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = (struct s_14415d2d0_0 *)sub_144f97130(24);
        if (v2 != NULL) {
            sub_14415d2d0(v2);
        }
        *(ptr_u *)&g_14ab47f38 = v2;
    }
    return;
}

void sub_14049b690(int32_t a1)
{
    uint64_t v1, v2, v3;
    struct s_14415d3a0_0 *v4;

    v1 = *(uint64_u *)&g_14ab47f40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab47f40 = 0;
    *(uint32_u *)&g_14ab47f48 = 0;
    if (a1 != 0) {
        v2 = a1;
        v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 5));
        *(uint16_u *)&g_14ab47f4a = a1;
        *(uint64_u *)&g_14ab47f40 = v3;
    }
    v4 = ((struct s_1419a88c0_0 *)(*(ptr_u *)&g_14ab47f38));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14415d3a0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
        *(uint64_u *)&g_14ab47f38 = 0;
    }
    *(uint8_t *)&g_14ab47f50 = 0;
    return;
}
