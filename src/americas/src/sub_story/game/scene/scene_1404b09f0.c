#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_14436b2d0.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1404b09f0(struct s_1404b09f0_0 *a1, uint8_t a2)
{
    struct s_1404b09f0_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1404b09f0_33 *v4;
    uint64_t local_30;
    uint8_t local_28[32];

    a1->f0x70_8 = a1->f0x70_8 | (1 << (a2 & 7));
    if (a2 != 0) {
        return;
    }
    if (a1->f0x78_64 != 0) {
        return;
    }
    v1 = (struct s_1404b09f0_32 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->f0x60_32 = 0;
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        a1->f0x78_64 = (uint64_t)v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192);
    if (v3 != 255) {
        v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        if (v4 != NULL) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_14436b2d0;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            local_30 = (uint64_t)a1;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144f65b50(v4->f0x68_64, local_28);
        }
    }
    return;
}
