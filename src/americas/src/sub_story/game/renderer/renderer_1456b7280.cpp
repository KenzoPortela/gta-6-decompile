#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7280.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

uint64_t sub_1456b7280(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_b8[12];

    *(uint8_t *)a1 = 1;
    v1 = sub_1401b9530(a2);
    if ((uint32_t)(v1 - 3) > 2) {
        v2 = (uint32_t)v1 + 1;
        if (v2 > 24) {
            return v2;
        }
        v3 = *(int32_u *)(g_146766154 + ((uint64_t)v2 << 2)) + (uint64_t)g_146766154;
        switch ((uint64_t)v2) {
        case 0:
            *(uint8_t *)a1 = 0;
            break;
        case 1: case 2: case 3:
            ((struct class_1466810b0 *)((struct class_1466810b0 *)local_b8))->ctor();
            sub_14436e520(a2, ((struct s_140014c20_0 *)(local_b8)));
            v3 = sub_14436e540(a2, *(uint32_u *)&local_b8[8]);
            break;
        case 4: case 5: case 6:
            break;
        case 7: case 8: case 9:
            ((struct class_146681100 *)((struct class_146681100 *)local_b8))->ctor();
            sub_14436e550(a2, ((struct s_1401a3360_32 *)(local_b8)));
            v3 = sub_14436e580(a2, ((struct s_1401a3360_32 *)(local_b8)));
            break;
        case 10: case 11: case 12:
            ((struct class_146681150 *)((struct class_146681150 *)local_b8))->ctor();
            sub_14436e5b0(a2, ((struct s_14014bac0_33 *)(local_b8)));
            v3 = sub_14436e5f0(a2, ((struct s_14014bac0_33 *)(local_b8)));
            break;
        case 13: case 14: case 15:
            ((struct class_1466812e0 *)((struct class_1466812e0 *)local_b8))->ctor();
            sub_14436e630(a2, ((struct s_14169f970_2 *)(local_b8)));
            v3 = sub_14436e690(a2, ((struct s_14169f970_2 *)(local_b8)));
            break;
        case 16: case 17: case 18:
            ((struct class_146681330 *)((struct class_146681330 *)local_b8))->ctor();
            sub_14436e6e0(a2, ((struct s_1401b3800_1 *)(local_b8)));
            v3 = sub_14436e810(a2, ((struct s_14436e810_1 *)(local_b8)));
            break;
        case 19: case 20: case 21:
            ((struct class_1466811f0 *)((struct class_1466811f0 *)local_b8))->ctor();
            sub_14436e930(a2, ((struct s_1401a3360_32 *)(local_b8)));
            v3 = sub_14436e960(a2, ((struct s_1401a3360_32 *)(local_b8)));
            break;
        case 22: case 23: case 24:
            ((struct class_146681240 *)((struct class_146681240 *)local_b8))->ctor();
            sub_14436e990(a2, ((struct s_14014bac0_33 *)(local_b8)));
            v3 = sub_14436e9d0(a2, ((struct s_14014bac0_33 *)(local_b8)));
            break;
        default:
            __unreachable();
        }
    } else {
        ((struct class_146681060 *)((struct class_146681060 *)local_b8))->ctor();
        sub_1456b7420(a2, local_b8);
        v3 = sub_1456b7400(a2, local_b8);
    }
    return v3;
}

uint64_t sub_1456b7400(struct s_1440ab850_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a2)) + 16);
    return sub_1456b7490(a1, &local_18);
}

void sub_1456b7420(struct s_144da64b0_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_1456b7450(a1, &local_28);
    *(uint128_t *)(((char *)(a2)) + 16) = local_28;
    return;
}

void sub_1456b7450(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x1d975960))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

uint64_t sub_1456b7490(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xdd3824d8);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0xdd3824d8, &local_28)));
    }
    return v1;
}
