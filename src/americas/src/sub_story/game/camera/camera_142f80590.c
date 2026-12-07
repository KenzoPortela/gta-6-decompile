#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f806c0.h"
#include "americas/src/sub_story/game/camera/camera_1431a9d20.h"
#include "americas/src/sub_story/game/camera/camera_1431a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1431a9de0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_142f80590(struct s_142f80590_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142f80590_32 *v1;
    uint32_t local_24;

    if (a2 != 0x5c5e314c) {
        return;
    }
    v1 = (struct s_142f80590_32 *)sub_1403c5d60(a1->f0x20_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_142f80600(a1, &local_24);
        if (!((local_24 >> 11) & 1)) {
            sub_142f80630(0x5c5e314c, a3, v1, a1->f0x40_32);
            a1->f0xe_8 = a1->f0xe_8 | 0x20;
        }
    }
    return;
}

int32_t sub_142f80600(struct s_142f7a520_0 *a1, void *a2)
{
    struct s_142f80600_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f80600_32 *)sub_142f7a520(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void sub_142f80630(uint32_t a1, struct s_144d9e2f0_0 *a2, struct s_142f80630_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a1 != 0x5c5e314c) {
        return;
    }
    v1 = sub_1431a9db0(a2);
    v2 = sub_1431a9de0(a2);
    v3 = (uint32_t)sub_1431a9d20(a2);
    if (v3 > 3) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = a4;
        break;
    case 1:
        v4 = 0;
        break;
    case 2:
        v4 = 1;
        break;
    case 3:
        v4 = 2;
        break;
    default:
        __unreachable();
    }
    sub_142f806c0(a3->f0x9c_32, v4, (uint8_t)v1, (uint32_t)v2); return;
}
