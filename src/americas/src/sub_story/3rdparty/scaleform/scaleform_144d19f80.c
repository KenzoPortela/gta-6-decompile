#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_144d19f80(void *a1, struct s_140ea9560_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (a4 == NULL) {
        v1 = strlen(a3);
    } else {
        v1 = (uint64_t)a4 - (uint64_t)a3;
    }
    if ((int32_t)v1 < 1) {
        v2 = (void *)a2 + 96;
        v3 = (void *)a2 + 72;
    } else {
        v4 = (uint32_t)v1 & 0x7fffffff;
        v3 = (void *)sub_140ea9560(a2, a3, v4);
        v2 = v3 + 24;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    *(ptr_u *)a1 = v3;
    return;
}
