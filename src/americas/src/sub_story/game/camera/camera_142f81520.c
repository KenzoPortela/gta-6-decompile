#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f81520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_142f81620.h"

void sub_142f81520(struct s_142f81520_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11;
    struct s_142f81520_32 *v2;
    void *v4, *v7;
    uint64_t v10;
    uint32_t local_34;
    uint8_t local_30[32];

    if ((a1->f0x158_8 & 0x20) != 0 || (a1->f0x139_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x3a4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((v1 ^ v5) <= 0x1ffff && (v6 = v2->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            v8 = v2->f0x8_32;
            v9 = v3 * v8;
            v10 = (uint64_t)v7 + v9 + 24;
            *(uint64_u *)v10 = *(uint64_u *)v10 | 0x20000000000;
            v11 = (v9 / v8) & 0x1ffff;
            local_34 = (*(uint32_u *)(v4 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            *(ptr_u *)local_30 = &local_34;
            *(ptr_u *)&local_30[8] = (void *)sub_142f81620;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
            a1->f0x3a4_32 = 0x1ffff;
            a1->f0x158_8 = a1->f0x158_8 | 0x20;
        }
    }
    return;
}
