#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_146634390::vf4(void *a2, struct s_145182060_33 *a3, struct s_14503e770_3 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v4;
    uint8_t v3;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a5 | 0x20;
    local_48 = *(uint128_t *)a4;
    sub_145182750(this, a2, a3, a4, ((uint64_t)(&local_48)), v1);
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 128);
    this->f0x4b_8 = this->f0x4b_8 & 0xfb;
    if (this->f0xb0_64 == (uint64_t)&g_146d328f8) {
        v2 = ((char *)((void *)a4)) + 192;
        v3 = (uint8_t)sub_1453920c0(((struct s_140185bc0_1 *)(v2)), ((struct s_140185bc0_1 *)(&g_149e305c0))) ^ 1;
        sub_1402b8390(((struct class_146631d80 *)(VCALL(a2, 32)(a2, &g_149e305c0))), &local_50, ((struct s_14012ea30_0 *)(((char *)((void *)a4)) + 160)), v2, v3);
        sub_1402b83c0(((char *)((void *)this)) + 176, &local_50);
        v4 = (void *)local_50;
        if ((void *)v4 != &g_146d328f8) {
            sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v4)));
        }
    } else {
        sub_145183ac0(((char *)((void *)this)) + 176, ((struct s_140184d90_1 *)(((char *)((void *)a4)) + 160)));
        sub_1402b82c0(((char *)((void *)this)) + 176, ((struct s_140185bc0_1 *)(((char *)((void *)a4)) + 192)));
    }
    return;
}
