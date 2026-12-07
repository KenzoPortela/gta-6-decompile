#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1410bf650(struct class_1463b0070 *a1)
{
    uint64_t v1;
    struct s_1410bf650_32 *v2;
    struct s_1410bf650_33 *v3;
    struct s_1410bf650_34 *v4;
    uint8_t v5;
    struct s_1410bf650_35 *v6;
    uint32_t v7;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = a1->f0x158_64;
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    v2 = (struct s_1410bf650_32 *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (v2 != NULL && (int8_t)v2->f0x10_8 > -1) {
        return;
    }
    if ((a1->f0x138_8 & 8) != 0) {
        v3 = (struct s_1410bf650_33 *)sub_1416a4a50(a1);
    } else {
        v3 = (struct s_1410bf650_33 *)a1->f0x10_64;
    }
    if (v3 != NULL) {
        v4 = (struct s_1410bf650_34 *)sub_144eb3780(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x18_8 & 0x20) == 0) {
            v5 = v3->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            local_3c = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_38 = &local_3c;
            *(ptr_u *)&local_38[8] = (void *)sub_142f87a10;
            *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
            v1 = a1->f0x158_64;
        }
    }
    a1->f0x158_64 = v1 | 4;
    return;
}
