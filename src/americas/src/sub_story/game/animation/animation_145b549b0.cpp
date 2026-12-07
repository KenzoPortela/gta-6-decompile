#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b549b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145999cc0.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"

struct class_146635ab0 *class_146635ab0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146635ab0::dtor()
{
    struct s_145b549e0_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146635ab0_vtbl *)((void *)&g_146635ab0));
    v1 = (struct s_145b549e0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffc);
        v3 = ((char *)(v2)) + 8;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 1) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v2);
        }
        sub_145999df0(((struct s_140045f20_0 *)(v1)));
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
