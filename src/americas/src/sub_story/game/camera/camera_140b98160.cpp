#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b981f0.h"
#include "americas/src/sub_story/game/camera/camera_140b98230.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct class_1465e2ef0 *sub_140b98160(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e2ef0 *v1;
    uint8_t local_30[12];

    v1 = (struct class_1465e2ef0 *)sub_1407f2880(208);
    if (v1 != NULL) {
        *(ptr_u *)local_30 = a1;
        *(uint32_u *)&local_30[8] = a2;
        ((struct class_1465e2ef0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_30)));
    }
    if (a3 != NULL) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}

struct class_1465e2ef0 *class_1465e2ef0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2ef0_vtbl *)((void *)&g_1465e2ef0));
    return this;
}
