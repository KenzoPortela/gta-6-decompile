#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afe60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"

struct class_146638f40 *class_146634c20__vf10(uint64_t a1, struct s_1445afe60_1 *a2)
{
    struct s_1445afe60_32 *v1;
    uint64_t v2;
    struct class_146638f40 *v3;

    v1 = (struct s_1445afe60_32 *)a2->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 > 15) {
        v3 = (struct class_146638f40 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 16;
        v1->f0x18_64 = v2 - 16;
    } else {
        v3 = (struct class_146638f40 *)sub_140e758e0((void *)v1 + 16, 16);
    }
    if (v3 != NULL) {
        v3->vt = (void *)&g_146638f40;
    }
    return v3;
}
