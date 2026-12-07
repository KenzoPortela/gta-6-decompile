#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c000.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141874700.h"
#include "americas/src/sub_story/game/network/network_141874a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f86d0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

void class_1461bd1e0::vf15()
{
    struct s_1411cf320_0 *v1;
    struct s_14050c330_0 *v2;
    void *v3;
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_38[8] = this->f0x78_32;
    *(uint64_u *)&local_38[16] = sub_144fb5bf0(((void *)(this->f0x80_64)), 0xffffffff);
    *(ptr_u *)local_38 = (void *)&g_146317120;
    v2 = (struct s_14050c330_0 *)sub_1411cf280(v1, local_38);
    *(ptr_u *)local_38 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_38[16])));
    if (v2 != NULL) {
        v3 = ((char *)((void *)this)) + 136;
        sub_14066b310(((struct class_1461a9290 *)(((char *)((void *)this)) + 192)), v2);
        ((struct class_1461a9ca0 *)(this))->sub_141874700(v1, v2, __noarg);
        ((struct class_1461a9ca0 *)(this))->sub_141874a50(v1, v2, ((struct s_14148ff70_34 *)(v3)));
    }
    return;
}
