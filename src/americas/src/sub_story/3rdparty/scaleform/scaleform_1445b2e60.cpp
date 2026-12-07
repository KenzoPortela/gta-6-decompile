#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_146637640::vf57(struct class_146631240 *a2)
{
    uint64_t v1, v2;
    struct s_14503e5c0_0 *v3;
    uint8_t local_90[80];

    if (a2 == NULL) {
        return;
    }
    *(uint32_u *)&local_90[8] = 1;
    *(ptr_u *)local_90 = (void *)&g_146638da8;
    *(uint64_u *)&local_90[32] = 0x100000000;
    *(uint64_u *)&local_90[40] = 0x42c8000042c80000;
    *(uint64_u *)&local_90[48] = 0;
    *(uint64_u *)&local_90[56] = 0xff0000003f800000;
    *(uint64_u *)&local_90[72] = 0;
    *(uint32_u *)&local_90[64] = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(local_90)));
    v1 = (uint32_t)sub_1406151a0(((void *)(a2->f0x18_64)));
    v2 = 0;
    while (v1 != v2) {
        sub_144594fe0(((struct class_146638da8 *)(local_90)), ((struct s_144594fe0_1 *)(sub_1445620d0(((void *)(a2->f0x10_64)), v2))));
        v2 = v2 + 1;
    }
    this->vt->vf87(this, local_90);
    *(ptr_u *)local_90 = (void *)&g_146638da8;
    v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[72]));
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    return;
}
