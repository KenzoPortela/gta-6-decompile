#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cb3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/script/script_1419cb800.h"
#include "americas/src/sub_story/game/network/network_142093700.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

void sub_1419cb3a0(struct class_146663950 *a1)
{
    struct s_1419cb3a0_32 *v1;
    uint32_t v2, v4;
    struct s_1419cb3a0_33 *v3;
    struct s_1412f1610_0 *v5;
    struct s_1419cb3a0_34 *v6;
    struct s_1419cb3a0_35 *v7;

    v1 = (struct s_1419cb3a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1419cb3a0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x54c_8 = v3->f0x54c_8 & 0xf7;
        v4 = v1->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v4) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1419cb4e0(a1->f0x140_32) != 0), 0)) {
            a1->f0x32c_64 = 0;
            v5 = (struct s_1412f1610_0 *)sub_144e63d10(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_1412f1610(v5, 0x1a10b2a1);
            }
        }
    }
    v6 = (struct s_1419cb3a0_34 *)sub_1411d14d0(a1->f0x140_32);
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e24560(v6->f0x20_64, v6->f0xfa_8) != 0), 0)) {
            v7 = (struct s_1419cb3a0_35 *)sub_144ef6280(v1->f0x9c_32);
            if (v7 != NULL) {
                v7->f0x18_8 = v7->f0x18_8 & 0xf7;
            }
        }
    }
    a1->f0x3c0_64 = 0xffffffffffffffff;
    sub_1419cb490(a1);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000), 0)) {
        return;
    }
    sub_1419cb570(v1); return;
}

void sub_1419cb490(struct class_146663950 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 57) {
        if (((uint64_t)0x200000000010080 >> ((uint64_t)v1 & 0x3f)) & 1) {
            return;
        }
    }
    sub_1419cb690(a1);
    sub_1419cb800(a1); return;
}

int8_t sub_1419cb4e0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1419cb4e0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2->f0x8_32 * v1;
    if (*(uint8_t *)(v5 + v6 + 48) == 2) {
        return (uint8_t)(*(uint8_t *)(v5 + v1 * v2->f0x8_32 + 250) - 12) < 3;
    }
    return 0;
}

void sub_1419cb570(struct s_144fc0710_0 *a1)
{
    uint32_t v1, v7, v8;
    uint64_t v2;
    struct s_1419cb570_32 *v3;
    struct s_1419cb570_33 *v4;
    uint8_t v5;
    struct s_1419cb570_34 *v6;
    uint8_t local_c8[44];
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[56];

    if ((uint8_t)sub_144fc0700(a1) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_78, 6);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(local_c8 + (v2 << 3) + 80);
        if (v3 == NULL) goto continue_b8;
        v4 = (struct s_1419cb570_33 *)sub_1450da490(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x1269_8 == 0 && v4->f0x1260_32 == 14) {
            v5 = v3->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            *(ptr_u *)local_98 = &local_9c;
            *(ptr_u *)&local_98[8] = (void *)sub_1446de5e0;
            *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            local_9c = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
            sub_1402e5b80(4, local_98);
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_1419cb690(struct class_146663950 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v12;
    struct s_1419cb690_33 *v2;
    struct s_1419cb690_34 *v4;
    struct s_1419cb690_35 *v6;
    void *v9;
    struct s_1419cb690_36 *v10;
    struct s_141549fc0_0 *v11;
    uint128_t v13;

    if (__builtin_expect(!!((int8_t)a1->f0x1c8_8 >= 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_1419cb690_33 *)sub_1411d14d0(a1->f0x140_32);
    v3 = a1->f0xd0_32 & 0x1fc0000;
    if (v3 == 0x1c0000) {
        v4 = (struct s_1419cb690_34 *)sub_145226dc0(v1);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x664_32;
        if (v5 == 0x1ffff) {
            return;
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return;
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return;
        }
        if (sub_144dd7510(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156)) != (uint64_t)v2) {
            return;
        }
    }
    v10 = (struct s_1419cb690_36 *)sub_14096f9f0(v2, a1->f0x310_32);
    v11 = (struct s_141549fc0_0 *)sub_144f1bf10(v2->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dc4670(v2, v10, 0, 0) == 0) {
        return;
    }
    v12 = (int16_t)v10->f0x64_16;
    if ((uint8_t)sub_144ec04e0(v11, v12) != 0) {
        return;
    }
    if ((uint8_t)sub_142093700(v11, v12) != 0) {
        return;
    }
    if (v3 == 0x1c0000) {
        v13 = 0x3fc00000;
    } else {
        v13 = 0;
    }
    sub_141549fc0(v11, v12, v13, 1); return;
}
