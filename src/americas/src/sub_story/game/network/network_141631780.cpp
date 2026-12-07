#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eab50.h"
#include "americas/src/sub_story/game/camera/camera_143854010.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void sub_141631780(uint32_t a1, struct s_141631780_1 *a2, struct s_141631780_2 *a3)
{
    uint64_t v1, v8, v13;
    struct s_141631a90_0 *v2;
    struct s_141631780_1 *v3;
    uint32_t v4, v9, v11, v12;
    uint128_t v5, v14;
    bool v6;
    struct s_144ec2da0_0 *v7;
    float v10;
    uint8_t local_79[1];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    v1 = VCALL(a2, 8)(a2, 0x4e711233);
    v2 = (struct s_141631a90_0 *)sub_144f1bf10(a3->f0x9c_32);
    v3 = (uint8_t)v1 != 0 ? a2 : NULL;
    if ((uint8_t)v1 == 0 || v2 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(a2->f0x10_64 + 16);
    v5 = VCALL(a2, 2)(a2, 0);
    if (v4 != 0) {
        if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            v6 = f32_unordered(as_f32((uint32_t)v5), 1.0f);
            if (f32_lessgreater(as_f32((uint32_t)v5), 1.0f) || v6) goto L_b14;
        }
        v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
        if (v7 != NULL) {
            v8 = (uint64_t)v4 | 0xd7e01a3100000000;
            sub_144ec2da0(v7, ((struct s_140005030_32 *)(local_78)), v8);
            v9 = *(uint32_u *)&local_78[4];
            if ((uint8_t)sub_144df8950(v9) != 0) {
                v10 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_78, v9));
                if (f32_lessgreater(v10, as_f32((uint32_t)v5)) || f32_unordered(v10, as_f32((uint32_t)v5))) {
                    *(uint32_u *)local_70 = 0;
                    sub_144ec2e30(((struct s_140005030_32 *)(local_70)), v5);
                    v11 = a3->f0x9c_32;
                    local_68 = *(uint64_u *)local_70;
                    sub_141631990(v11, v8, &local_68, 0);
                }
            }
        }
    }
L_b14:
    sub_1416319e0(v2, a1, v3->f0xf4_32, v3->f0xfc_32, ((uint64_t)(a3)));
    sub_141631a90(v2, a1, 0);
    v12 = *(uint32_u *)(v3->f0x10_64 + 16);
    v13 = sub_1405652e0(v12);
    if ((uint8_t)sub_14507cca0(a3->f0x9c_32, (uint32_t)v13) != 0) {
        v14 = *(uint32_u *)&g_14aaec040;
        local_58 = 0;
        sub_142b89070(a3, (uint32_t)v13, v14, 1, ((uint64_t)(&local_58)), 9, 0x1ffff);
        *(uint8_t *)local_78 = 0;
        if ((uint8_t)sub_143854010(a3->f0x9c_32, v12, local_78, local_79) == 0) {
            sub_141631a90(v2, (uint32_t)v13, 1);
        }
    }
    return;
}

uint64_t sub_141631990(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t v1;
    struct s_145299ca0_0 *v2;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_145299ca0_0 *)sub_144ec2d10(a1);
    if (v2 != NULL) {
        local_38 = v1;
        v2 = (struct s_145299ca0_0 *)sub_145299a50(v2, a2, &local_38, a4, 0);
    }
    return (uint64_t)v2;
}

uint64_t sub_1416319e0(void *a1, uint64_t a2, float a3, float a4, uint64_t a5)
{
    struct s_1416319e0_33 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v6, *v7, *v10;
    int16_t v5;
    uint8_t v8, v9;

    v1 = (struct s_1416319e0_33 *)a5;
    v2 = a2 - 95;
    if (v2 < 0xfffffff2) {
        return v2;
    }
    v3 = (uint32_t)a2;
    v4 = *(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248);
    v5 = *(uint16_u *)(((char *)(v4)) + (v3 << 1));
    if (v5 == -1) {
        return (uint64_t)v1;
    }
    v6 = ((char *)(a1)) + (94 - v3);
    v7 = ((char *)(v6)) + 1252;
    v8 = *(uint8_t *)v7;
    if (*(uint8_t *)(((char *)(v6)) + 1240) != 1) {
        v9 = 0;
    } else if (a4 != 1.0f) {
        v9 = 0;
    } else {
        v9 = a3 == 1.0f;
    }
    if (v8 == v9) {
        return (uint64_t)v1;
    }
    v10 = (void *)v1->f0x0_64;
    v1 = (struct s_1416319e0_33 *)VTCALL(v10, 20)(v1, v10, v4);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v9 == 0) {
        v1 = (struct s_1416319e0_33 *)sub_1419b86a0(((struct s_14006e9f0_0 *)(v1)), (uint32_t)v5);
    } else {
        v1 = (struct s_1416319e0_33 *)sub_14006e9f0(((struct s_14006e9f0_0 *)(v1)), (uint32_t)v5);
    }
    *(uint8_t *)v7 = v9;
    return (uint64_t)v1;
}

void sub_141631a90(struct s_141631a90_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v5;
    void *v2, *v3;
    uint32_t v4;
    uint8_t local_70[40];

    v1 = (uint64_t)a1 + (94 - (int64_t)a2) + 1216;
    if (*(uint8_t *)v1 != a3) {
        *(uint8_t *)v1 = a3;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   != 0) {
        sub_140457bc0(a1->f0x8_64, (uint32_t)a2, a3);
    }
    if (((a3 ^ 1) | (a2 != 83)) != 0) {
        return;
    }
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = sub_144eb3750(v4);
    if (v5 != *(uint64_u *)&g_14ab56e38) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_84();
    if ((uint8_t)sub_144e681a0(v4, ((struct s_144e68240_1 *)(local_70))) != 0) {
        if ((uint8_t)sub_1432eab50(((void *)(*(uint64_u *)&local_70[32]))) == 0) {
            if (*(uint8_t *)(((char *)(sub_14121dc30(*(uint32_u *)v3))) + 1) == 1) {
                sub_1404579f0(a1, 84, 0, -1.0f);
                sub_1404579f0(a1, 85, 0, -1.0f);
                sub_1404579f0(a1, 86, 0, -1.0f);
                sub_1404579f0(a1, 87, 0, -1.0f);
                sub_1404579f0(a1, 88, 0, -1.0f);
            }
        }
    }
    return;
}
