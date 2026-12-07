#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0500.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_1419bf380.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/peds/peds_1420705e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3960.h"
#include "americas/src/sub_story/game/scene/scene_145a0ea60.h"

struct class_146525f40 *class_146525f40::ctor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4;

    ((struct class_146321c00 *)((struct class_146321c00 *)this))->ctor_2(108, a2);
    v1 = ((char *)((void *)this)) + 160;
    this->vt = ((struct class_146525f40_vtbl *)((void *)&g_146525f40));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145ad0630(this, v1);
    v2 = ((char *)((void *)this)) + 200;
    this->f0x98_64 = (uint64_t)this;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_145ad0640(this, v2);
    v3 = ((char *)((void *)this)) + 240;
    this->f0xc0_64 = (uint64_t)this;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_145ad0650(this, v3);
    v4 = ((char *)((void *)this)) + 280;
    this->f0xe8_64 = (uint64_t)this;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    sub_145ad0660(this, v4);
    this->f0x110_64 = (uint64_t)this;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab652a8)), ((struct s_141bf2af0_1 *)(((char *)((void *)this)) + 152)));
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab65328)), ((struct s_141bf2af0_1 *)(((char *)((void *)this)) + 192)));
    sub_145ad0670(((struct s_142b09150_0 *)(((char *)((void *)this)) + 232)));
    sub_141bf2af0(((struct s_140004b40_0 *)(&g_14ab652e8)), ((struct s_141bf2af0_1 *)(((char *)((void *)this)) + 272)));
    return this;
}

struct class_146525f40 *sub_145ad0630(struct class_146525f40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1420705e0;
    return a1;
}

struct class_146525f40 *sub_145ad0640(struct class_146525f40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1458f3960;
    return a1;
}

struct class_146525f40 *sub_145ad0650(struct class_146525f40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143a6b4d0;
    return a1;
}

struct class_146525f40 *sub_145ad0660(struct class_146525f40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1419bf380;
    return a1;
}

void sub_145ad0670(struct s_145ad0670_0 *a1)
{
    uint64_t v1;
    struct s_145ad0670_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab65368)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_14ab65388);
    if (-v1 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
    }
    v2 = ((struct s_145ad0670_32 *)(*(ptr_u *)&g_14ab65390));
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_14ab65390;
        *(ptr_u *)&g_14ab65390 = a1;
        if (*(uint64_u *)&g_14ab65388 != 0) {
            *(uint64_u *)&g_14ab65398 = *(uint64_u *)&g_14ab65398 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
        }
    } else {
        *(ptr_u *)&g_14ab65390 = a1;
    }
    *(ptr_u *)&g_14ab65388 = a1;
    *(uint64_u *)&g_14ab65398 = *(uint64_u *)&g_14ab65398 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab65368))); return;
}
