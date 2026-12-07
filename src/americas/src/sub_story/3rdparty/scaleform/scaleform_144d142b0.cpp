#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d142b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"

struct class_14674acb0 *class_14674acb0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14674acb0_vtbl *)((void *)&g_14674acb0));
    this->f0x40_64 = (uint64_t)&g_14674ad80;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x58_64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
