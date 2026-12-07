#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145927190.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146637f60 *class_146637f60::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146637f60::dtor()
{
    struct class_14639cab0 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663e178 *v3;
    struct class_146634c98 *v4;

    this->vt = ((struct class_146637f60_vtbl *)((void *)&g_146637f60));
    v1 = (struct class_14639cab0 *)this->f0x10_64;
    v1->vt->vf5__purecall(v1, 0);
    v2 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = (struct class_14663e178 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    v4 = (struct class_146634c98 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
