#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a75ac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453172d0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

int32_t sub_141a75ac0(struct s_141a75ac0_0 *a1, struct s_141a75ac0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_141a75ac0_32 *v4;

    if (__builtin_expect(!!(a2->f0x170_64 == 0), 0)) {
        v1 = 0;
    } else {
        sub_14532d530();
        v2 = sub_141a75bc0(a1, a2, a3);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            sub_14532d4c0();
            return v2;
        }
        if ((uint8_t)sub_141a75b70(a1, a3) == 0) {
            sub_14532d4c0();
            return v2;
        }
        v3 = a1->f0x294_32;
        if (v3 == 0) {
            sub_14532d4c0();
            return v2;
        }
        v4 = (struct s_141a75ac0_32 *)a1->f0x298_64;
        v5 = (uint64_t)v3 * 224;
        do {
            if (__builtin_expect(!!(v4->f0x2_16 == a3 && v4->f0xc4_32 == 0), 0)) {
                sub_1419b4320(a1, v4);
            }
            v5 = v5 - 224;
            v4 = (void *)v4 + 224;
        } while (v5 != 0);
        sub_14532d4c0();
        v1 = v2;
    }
    return v1;
}

int8_t sub_141a75b70(struct s_141a75b70_0 *a1, uint32_t a2)
{
    struct s_140db71e0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140db71e0_0 *)a1->f0xe0_64;
    if (__builtin_expect(!!((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a2) == 0 || v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_140db71e0(v1, a2);
        v2 = v3 != 0;
    }
    return v2;
}

int32_t sub_141a75bc0(struct s_141a75bc0_0 *a1, struct s_1453172d0_1 *a2, uint32_t a3)
{
    struct s_1447e5e70_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t local_24;

    if (__builtin_expect(!!(a1->f0x96_16 != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140615870(a1, a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, a3) != 0) {
        return 0;
    }
    if (a3 == 0) {
        sub_1453172d0(a1, a2, &local_24, 1);
        if ((int32_t)local_24 >= 1) {
            return 0;
        }
    }
    v1 = (struct s_1447e5e70_0 *)a1->f0xe0_64;
    if (v1 == NULL) {
        v1 = (struct s_1447e5e70_0 *)sub_144f97130(1472);
        if (v1 != NULL) {
            sub_1447e5e70(v1, a1);
        }
        a1->f0xe0_64 = (uint64_t)v1;
    }
    if ((uint8_t)sub_1447e6380(v1, a2, a3) != 0) {
        v2 = a1->f0x130_64 + a3;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xf8) | 2;
        v3 = a1->f0xf4_64;
        a1->f0xf4_64 = v_shuffle32x4(v3 | 4, v_sub32x4(v3, v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)), 0, 5, 2, 3);
        a1->f0xfc_32 = a1->f0xfc_32 + 1;
        return 1;
    }
    return 0;
}
