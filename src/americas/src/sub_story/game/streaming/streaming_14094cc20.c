#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

uint64_t sub_14094cc20(struct s_14094cc20_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_14094cc20_32 *v4;
    uint32_t v5, v6;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = a1->f0x98_16;
    if ((uint8_t)(((uint32_t)v1 >> 11) & 1) == a2) {
        v2 = v1;
    } else {
        a1->f0x98_16 = ((uint32_t)a2 << 11) | ((uint32_t)v1 & 0xfffff7ff);
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_20 = &local_24;
        local_24 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_20[8] = (void *)sub_1432a76d0;
        *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = sub_1402e5b80(4, local_20);
    }
    return v2;
}
