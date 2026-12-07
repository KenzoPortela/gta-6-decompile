#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2660.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_141746ab0.h"

struct class_1465e3260 *sub_1418d2660(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e3260 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e3260 *)sub_1407f2880(64);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e3260 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

struct class_1465e3260 *class_1465e3260::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e3260_vtbl *)((void *)&g_1465e3260));
    this->vf18();
    return this;
}

void class_1465e3260::vf18()
{
    this->f0x30_64 = 0;
    this->f0x38_32 = 0x3dcccccd;
    this->f0x3e_8 = 0;
    this->f0x3c_16 = 257;
    return;
}
