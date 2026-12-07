#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

void sub_140e5e160(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_140e5e160_32 *v2;
    void *v3, *v5, *v8;
    uint64_t v4, v6, v7;
    uint8_t local_108[64];
    uint8_t local_c8[21];
    uint8_t local_b0[72];

    if ((uint32_t)sub_140e5e560(a1->f0xb18_32) < 3) {
        return;
    }
    v1 = a1->f0xd0_32;
    if ((((v1 & 0x1fc0000) != 0x2c0000) & (uint8_t)sub_14534e130(v1, a1->f0x748_64, 0)) != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5e3c0(a1->f0x6a0_32) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1406863b0(a1) != 0) {
        return;
    }
    v2 = (struct s_140e5e160_32 *)sub_1454c5750(a1);
    if (v2 != NULL && (v2->f0x35_8 & 0x40) != 0) {
        return;
    }
    v3 = (void *)a1 + 592;
    if ((uint8_t)sub_145311e80(v3) == 0) {
        if ((uint8_t)sub_141569750(a1) != 0) {
            v4 = sub_1406d7320(a1->f0xb38_32);
            if ((uint32_t)v4 < (uint32_t)sub_140e5e420(a1->f0xb88_64, 4, a1->f0xb18_32)) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140e5e3d0(a1) != 0) {
        return;
    }
    sub_141134ca0(local_108);
    *(uint32_u *)&local_b0[68] = a1->f0xb18_32;
    *(uint32_u *)&local_b0[64] = 13;
    v5 = (void *)a1 + 616;
    *(uint128_t *)local_c8 = *(uint128_t *)v3;
    *(uint64_u *)&local_c8[13] = a1->f0x25d_64;
    sub_1453c60b0(local_b0, v5);
    v6 = a1->f0x280_64;
    *(uint64_u *)&local_b0[24] = v6;
    sub_140e36710(a1, 8192);
    sub_140e36710(a1, 0x2000000);
    v7 = ((void * (*)(FD_ANYARGS))sub_145311e80)(local_c8, 0);
    v8 = (void *)a1 + 512;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
        if ((uint8_t)sub_1451ab600(v8, v3, 1.1920929e-7f) != 0) {
            sub_140e5e5d0(a1, local_108);
            return;
        }
        *(uint128_t *)v3 = *(uint128_t *)v8;
        a1->f0x25d_64 = a1->f0x20d_64;
        sub_1453c60b0(v5, (void *)a1 + 536);
        v6 = a1->f0x230_64;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1451ab600(local_c8, v8, 1.1920929e-7f) == 0), 0)) {
            a1->f0x20d_64 = *(uint64_u *)&local_c8[13];
            *(uint128_t *)v8 = *(uint128_t *)local_c8;
            sub_1453c60b0((void *)a1 + 536, local_b0);
            a1->f0x230_64 = v6;
        }
        if (__builtin_expect(!!((uint8_t)sub_1451ab600(local_c8, v3, 1.1920929e-7f) != 0), 1)) {
            sub_140e5e5d0(a1, local_108);
            return;
        }
        a1->f0x25d_64 = *(uint64_u *)&local_c8[13];
        *(uint128_t *)v3 = *(uint128_t *)local_c8;
        sub_1453c60b0(v5, local_b0);
    }
    a1->f0x280_64 = v6;
    sub_140e5e5d0(a1, local_108);
    return;
}

int8_t sub_140e5e3c0(uint32_t a1)
{
    return (a1 & 0x11c4) != 0;
}

int8_t sub_140e5e3d0(struct class_1463fc300 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5;

    v1 = a1->f0xb10_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0xb18_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 1;
        } else {
            v4 = sub_140e5e420(a1->f0xb88_64, v1, v3);
            v5 = sub_1406d7320(a1->f0xb38_32);
            v2 = (uint32_t)v5 < (uint32_t)v4;
        }
    }
    return v2;
}

int32_t sub_140e5e420(struct s_140e5e420_0 *a1, uint32_t a2, uint32_t a3)
{
    float v1, v4;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140e5e540(a3) != 0), 0)) {
        if (__builtin_expect(!!(a2 == 11), 0)) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!(((a3 == 41) | (a2 != 4)) == 0), 0)) {
            v1 = 1000.0f;
        } else {
            if (a2 != 19) {
                return 0;
            }
            v1 = 3000.0f;
        }
    } else {
        if (__builtin_expect(!!(a2 <= 32 && ((uint64_t)0x100500000 >> ((uint64_t)a2 & 0x3f)) & 1), 0)) {
            return 0xffffffff;
        }
        v2 = sub_140e5e590(a3);
        v3 = a3 & 0xfffffffe;
        if (__builtin_expect(!!(((v3 != 18) & ((uint8_t)v2 ^ 1)) == 0), 0)) {
            if (__builtin_expect(!!(v3 == 18 && a1 != NULL && a1->f0x4_8 != 0), 0)) {
                return 0xffffffff;
            }
            v4 = *(float_u *)&g_149dc5cd4;
        } else {
            if (a2 == 5) {
                return 0xffffffff;
            }
            if (a1 != NULL && a1->f0x4_8 != 0) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_140e5e5b0(a3) != 0) {
                if (a2 == 6) {
                    v1 = 60000.0f;
                    return f32_to_i64_trunc(v1);
                }
                v4 = *(float_u *)&g_149dc5cd8;
            } else {
                v4 = *(float_u *)&g_149dc5cdc;
            }
        }
        v1 = v4 * 1000.0f;
    }
    return f32_to_i64_trunc(v1);
}

int8_t sub_140e5e540(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140e5e560(a1) == 4;
    return v1;
}

int32_t sub_140e5e560(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a1 <= 0), 1)) {
        return 0;
    }
    if (a1 < 10) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(a1 < 20), 0)) {
            return 2;
        }
        v1 = 4 - (uint32_t)(a1 < 28);
    }
    return v1;
}

int8_t sub_140e5e590(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140e5e560(a1) == 3;
    return v1;
}

int8_t sub_140e5e5b0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140e5e560(a1) == 2;
    return v1;
}

int32_t sub_140e5e5d0(struct s_140e36710_0 *a1, struct s_140e5e5d0_1 *a2)
{
    uint64_t v1;

    v1 = sub_14118c190(a1, a2, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_141187a20(a1);
        sub_1451ba480(a1, 4);
        sub_140e36710(a1, 4);
        ((void (*)(FD_ANYARGS))sub_141187a00)(a1, 4);
        sub_141187df0(a1, a2->f0x80_32, a2->f0x88_32);
        v1 = (uint32_t)v1;
    }
    return v1;
}
