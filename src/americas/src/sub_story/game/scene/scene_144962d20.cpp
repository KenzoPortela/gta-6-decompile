#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144962d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14127a230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365180.h"

void sub_144962d20(void *a1, struct s_14127a230_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t local_40[24];

    if (a2 != NULL) {
        ((struct class_1465e2418 *)((struct class_1465e2418 *)local_40))->ctor_2(a5, a6, a7, a8);
        sub_14127a230(a1, a2, a3, a4, ((uint64_t)(local_40)));
    }
    return;
}

void sub_144962da0(void *a1)
{
    struct s_144962da0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144962da0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144962da0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144962da0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144962da0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144962da0_33 *)local_8;
        }
    }
    sub_144962d20(((void *)(v3->f0x10_64)), ((struct s_140001830_35 *)(v1->f0x8_64)), v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32, v1->f0x38_32);
    return;
}
