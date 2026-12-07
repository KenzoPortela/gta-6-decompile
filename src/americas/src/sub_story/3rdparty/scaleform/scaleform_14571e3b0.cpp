#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571e3b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

int32_t class_1461ac3e0::sub_14571e3b0(void *a2)
{
    struct s_140eaa820_1 *v1;
    uint64_t local_18;

    local_18 = *(uint64_u *)a2;
    v1 = (struct s_140eaa820_1 *)sub_140ebade0(sub_140eadca0(((struct s_140595c10_1 *)(this->f0x30_64))), &local_18);
    if (v1 == NULL) {
        return 0;
    }
    this->sub_140eaa820(0);
    return this->sub_140eaa820(v1);
}
