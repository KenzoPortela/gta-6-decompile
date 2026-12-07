#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6f10.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174bc0.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039d000.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/audio/audio_1458f62f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0dd70.h"

uint64_t sub_1456b6f10(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;
    uint8_t local_28[24];

    *(uint8_t *)a1 = 1;
    v1 = sub_145242f60(a2);
    if ((uint32_t)v1 != 13) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_1456b7160(a2, local_28);
        v1 = sub_1456b6f60(a2, local_28);
    }
    return v1;
}

uint64_t sub_1456b6f60(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xb8431f4);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14039b040(a1, 0xb8431f4, &local_28);
    }
    return v1;
}

uint64_t sub_1456b6fb0(void *a1, struct s_144d9e2f0_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    uint8_t v2;
    struct s_1456b6fb0_32 *v3;
    struct s_1440ab850_0 *v10;
    uint32_t v11;
    uint32_t local_34;
    uint8_t local_30[20];

    ((void (*)(FD_ANYARGS))sub_14039d000)(local_30, a2, a3,   &v1);
    v2 = *(uint8_t *)local_30;
    *(uint8_t *)a1 = v2;
    if ((v2 & 1) == 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    sub_14039a590(a2, local_30);
    v3 = *(ptr_u *)&local_30[8];
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
        v5 = v4 != 1 ? v4 + (uint64_t)v3 + 8 : 0;
        v6 = (uint64_t)v3->f0x4_32 & 0x7fffffff;
        if (v6 == 0) {
            local_34 = 0x275822c4;
        } else {
            v7 = v6 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(v5 + v8) == 0x275822c4) {
                    return (uint64_t)v3;
                }
                v8 = v8 + 4;
            } while (v7 != v8);
            local_34 = 0x275822c4;
            v9 = 0;
            do {
                if (*(uint32_u *)(v5 + v9) == 0x275822c4) {
                    return (uint64_t)v3;
                }
                v9 = v9 + 4;
            } while (v7 != v9);
        }
    } else {
        v10 = *(ptr_u *)local_30;
        v11 = *(uint32_u *)&local_30[16];
        local_34 = 0x275822c4;
        v3 = (struct s_1456b6fb0_32 *)(sub_140174bc0(v10, v11) + 16);
    }
    v3 = (struct s_1456b6fb0_32 *)sub_140174bd0(v3, &local_34);
    return (uint64_t)v3;
}

uint64_t sub_1456b7080(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x32b71030);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0x32b71030, &local_28);
    }
    return v1;
}

void sub_1456b70d0(struct s_1456b70d0_0 *a1)
{
    a1->f0x8_32 = 6;
    a1->f0x10_64 = (uint64_t)sub_1401b71b0;
    a1->f0x18_64 = (uint64_t)sub_14436c2b0;
    a1->f0x28_64 = (uint64_t)sub_1401b6da0;
    a1->f0x20_64 = (uint64_t)sub_1458f62f0;
    a1->f0x30_64 = (uint64_t)sub_1401b6dc0;
    a1->f0x38_64 = (uint64_t)sub_14436c310;
    a1->f0x40_64 = (uint64_t)sub_1401b6ce0;
    a1->f0x48_64 = (uint64_t)sub_145e0dd70;
    a1->f0x50_64 = (uint64_t)sub_14436c370;
    a1->f0x58_64 = (uint64_t)sub_14436c400;
    a1->f0x60_64 = (uint64_t)sub_14436c460;
    return;
}

void sub_1456b7160(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    sub_140092750(&local_20, sub_140019d80(a1, 0x1558a57d));
    v1 = (struct s_14039b100_0 *)local_20;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8dc0(v1, &local_38, 0.0) != 0) {
            *(uint128_t *)a2 = local_38;
            return;
        }
    }
    sub_144debac0(&local_28, sub_140019d80(a1, 0x37872449));
    if ((uint8_t)sub_145075dc0(local_28, &local_38) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        return;
    }
    *(uint128_t *)a2 = local_38;
    return;
}
