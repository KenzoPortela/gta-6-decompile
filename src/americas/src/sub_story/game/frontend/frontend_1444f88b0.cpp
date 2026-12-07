#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f440.h"
#include "americas/src/sub_story/game/physics/physics_1429e9bf0.h"
#include "americas/src/sub_story/game/physics/physics_1429e9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1429e9d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a586a0.h"
#include "americas/src/sub_story/game/peds/peds_1437eb750.h"
#include "americas/src/sub_story/game/text/text_1444ed610.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda4f0.h"
#include "americas/src/sub_story/game/system/system_145e538f0.h"

int32_t sub_1444f88b0(uint32_t a1, uint32_t a2)
{
    struct s_1417f70e0_0 *v1;
    uint64_t v2;
    struct s_145cda4f0_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_1417f70e0_0 *)sub_1415446d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_1c = a2;
    if (a2 != 0) {
        v2 = sub_1444f8930(&local_1c, a1, 1);
        if ((uint8_t)v2 == 0) {
            sub_1417f70e0(v1, a2);
        }
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = (struct s_145cda4f0_0 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, a1);
    if (v3 != NULL) {
        sub_145cda4f0(v3);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_1444f8930(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1444f8930_32 *v1;
    struct class_146197250 *v2;
    struct s_1444f8930_33 *v3;
    struct s_14074bad0_0 *v4;
    uint32_t v5, v6;
    uint32_t local_2c;

    sub_144ec8b40();
    v1 = (struct s_1444f8930_32 *)sub_140c1a850(sub_140c1a840(), a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_146197250 *)sub_145e538f0(((void *)(v1->f0xb0_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444f8930_33 *)((struct class_146197250 *)(v2))->vf23();
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14074bad0_0 *)sub_1454dcdb0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1416c2a70(v4, &local_2c, a2);
    v5 = local_2c;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint32_u *)a1;
    if (a3 == 0) {
        sub_1401abe80(v4, v5, v6);
    } else {
        sub_1437eb750(v4, v5, v6);
    }
    return 1;
}

int32_t sub_1444f89d0(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_1444f89d0_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (struct s_1444f89d0_32 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_28 = *(uint128_t *)a3;
        v2 = sub_1429e9bf0(v1->f0x10_32, ((struct s_140001440_32 *)(v1->f0x38_64)), a2, &local_28);
    }
    return v2;
}

int32_t sub_1444f8a30(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_1444f8a30_32 *v1;

    v1 = (struct s_1444f8a30_32 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1429e9d50(v1->f0x10_32, ((struct s_140001440_32 *)(v1->f0x38_64)), a2, a3);
}

int32_t sub_1444f8a80(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_1444f8a80_32 *v1;

    v1 = (struct s_1444f8a80_32 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1429e9cb0(v1->f0x10_32, ((struct s_140001440_32 *)(v1->f0x38_64)), a2, a3);
}

int32_t sub_1444f8ad0(uint32_t a1)
{
    struct s_1444f8ad0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_50[64];

    sub_144ec8b40();
    v1 = (struct s_1444f8ad0_32 *)sub_142a586a0(sub_140c1a840(), a1);
    if (v1 != NULL) {
        ((struct class_146309b20 *)((struct class_146309b20 *)local_50))->ctor_4(v1->f0x140_32);
        v2 = sub_140d3b910(sub_140a54d90(), local_50);
        sub_141aaef80(((struct class_146309b20 *)(local_50)));
        v3 = v2;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1444f8b30(uint32_t a1, uint32_t a2)
{
    struct s_1444f8b30_32 *v1;
    struct s_141d1f440_0 *v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1444f8b30_32 *)sub_1415446d0(a1);
    if (v1 != NULL) {
        local_20 = a2;
        sub_140019da0(v1->f0x88_32, &local_1c);
        if (local_1c != a2) {
            v2 = (struct s_141d1f440_0 *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, a1);
            if (v2 != NULL) {
                v3 = sub_141d1f440(v2, &local_20);
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_1444f8ba0(uint32_t a1, uint32_t a2)
{
    struct s_140c1bb10_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_140c1bb10_0 *)sub_1415446d0(a1);
    if (v1 != NULL) {
        local_1c = a2;
        if ((uint8_t)sub_1444f8930(&local_1c, a1, 0) == 0) {
            sub_140c1bb10(v1, a2);
        }
    }
    return v1 != NULL;
}
