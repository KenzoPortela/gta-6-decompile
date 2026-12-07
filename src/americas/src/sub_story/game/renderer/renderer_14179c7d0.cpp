#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14179c7d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1412fbc10.h"

void class_1465c7020::dtor()
{
    struct s_1412fc3b0_0 *v1;

    this->vt = ((struct class_1465c7020_vtbl *)((void *)&g_1465c7020));
    v1 = (struct s_1412fc3b0_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_1412fc3b0(v1, this->f0x10_64, this); return;
}
