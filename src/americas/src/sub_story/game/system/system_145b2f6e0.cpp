#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b2f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_141d5e460.h"

struct class_146634c98 *class_146634c98::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
