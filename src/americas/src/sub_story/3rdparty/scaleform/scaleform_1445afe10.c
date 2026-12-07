#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afe10.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445af610.h"

struct class_146638ef0 *class_146634c20__vf9(uint64_t a1, struct s_1445afe10_1 *a2)
{
    struct s_1445afe10_32 *v1;
    uint64_t v2;
    struct class_146638ef0 *v3;

    v1 = (struct s_1445afe10_32 *)a2->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 > 23) {
        v3 = (struct class_146638ef0 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 24;
        v1->f0x18_64 = v2 - 24;
    } else {
        v3 = (struct class_146638ef0 *)sub_140e758e0((void *)v1 + 16, 24);
    }
    if (v3 != NULL) {
        v3->vt = (void *)&g_146638ef0;
    }
    return v3;
}
