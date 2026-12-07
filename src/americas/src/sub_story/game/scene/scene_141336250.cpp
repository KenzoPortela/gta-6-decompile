#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141336250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void *class_146631be0::vf25(struct s_140096f50_44 *a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x50_64;
    VCALL(v1, 2)(v1, a3);
    v2 = (void *)this->vt->vf26__purecall(this);
    if (v1 == v2) {
        return v2;
    }
    return ((void *)(VCALL(v1, 0)(v1, 1)));
}
