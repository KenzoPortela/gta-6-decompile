#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598a6f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9300.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

struct class_1461a5950 *class_1461a5950::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
    sub_14598a740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_14598a740(struct s_14598a740_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14503e5c0_0 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145507240(0);
    a1->f0x8_64 = 0;
    return;
}
