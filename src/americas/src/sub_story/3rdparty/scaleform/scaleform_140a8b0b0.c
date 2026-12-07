#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c600.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14434ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_14434adb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434af20.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/peds/peds_1456eb2a0.h"
#include "americas/src/sub_story/game/peds/peds_1456eb2e0.h"

uint64_t sub_140a8b0b0(void *a1, struct s_1440ab850_0 *a2)
{
    int32_t v1, v2, v4, v5;
    uint64_t v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    *(uint8_t *)a1 = 1;
    sub_140a8b1e0(a2, &local_6c);
    v1 = local_6c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        if (v2 > 1) {
            if (v1 == -1) {
                v3 = v2;
                *(uint8_t *)a1 = 0;
                return v3;
            }
        } else {
            sub_140a8b460(a2, &local_70);
            sub_140a8b4c0(a2, local_70);
        }
    } else {
        sub_140a8b330(a2, &local_70);
        sub_140a8b3f0(a2, local_70);
    }
    sub_140a8b210(a2, v1);
    v4 = (uint32_t)sub_144f4e500(a2);
    if (v4 == 0) {
        sub_140a8b240(a2, local_38);
        v3 = sub_140a8b280(a2, local_38);
        return v3;
    }
    v5 = v4 - 1;
    if (__builtin_expect(!!(v5 > 5), 1)) {
        v3 = v5;
        *(uint8_t *)a1 = 0;
        return v3;
    }
    v3 = *(int32_u *)(g_14676613c + ((uint64_t)v5 << 2)) + (uint64_t)g_14676613c;
    switch ((uint64_t)v5) {
    case 0:
        sub_140a8b530(a2, local_48);
        v3 = sub_140384840(a2, local_48);
        return v3;
    case 1:
        return v3;
    case 2:
        sub_1456eb2a0(a2, local_58);
        sub_1456eb2e0(a2, local_68);
        sub_141b1c5b0(a2, local_58);
        v3 = sub_141b1c600(a2, local_68);
        return v3;
    case 3: case 4: case 5:
        *(uint8_t *)a1 = 0;
        return v3;
    default:
        __unreachable();
    }
}

void sub_140a8b1e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_140a8b2d0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039bdf0(local_14);
    return;
}

void sub_140a8b210(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_14039bda0(&local_14, a2);
    sub_140a8b380(a1, local_14); return;
}

void sub_140a8b240(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d80(a1, 0x98a62fe5));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

uint64_t sub_140a8b280(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x780e6f6b);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0x780e6f6b, &local_28);
    }
    return v1;
}

void sub_140a8b2d0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x563dd3d3, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_140a8b330(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x1a527ab7, 0x8fd9cabf), 191);
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140a8b380(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_14434adb0;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x20481d47, &local_34, sub_144348e90, local_20, 0x8fd9cabf, 0x8fd9cabf);
    return;
}

uint64_t sub_140a8b3f0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_14434af20;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x10d27d26, &local_34, sub_144348e90, local_20, 0x8fd9cabf, 0x8fd9cabf);
}

void sub_140a8b460(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xc0ca2cc3, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_140a8b4c0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_14434ad90;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xc7176070, &local_34, sub_144348e90, local_20, 0x8fd9cabf, 0x8fd9cabf);
}

void sub_140a8b530(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075df0_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d80(a1, 0xc8186752));
    v1 = (struct s_145075df0_0 *)local_18;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    sub_145075dc0(v1, a2);
    return;
}
