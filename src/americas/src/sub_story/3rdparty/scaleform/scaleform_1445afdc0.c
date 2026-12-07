#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445afdc0.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"

struct class_146638e90 *class_146634c20__vf8(uint64_t a1, struct s_1445afdc0_1 *a2, uint64_t a3)
{
    struct s_1445afdc0_32 *v1;
    uint64_t v2, v3, v4;
    struct class_146638e90 *v5;

    v1 = (struct s_1445afdc0_32 *)a2->f0x38_64;
    v2 = (a3 + 22) & 0xfffffffffffffff8;
    v3 = v1->f0x18_64;
    v4 = v3 - v2;
    if (v3 >= v2) {
        v5 = (struct class_146638e90 *)v1->f0x10_64;
        v1->f0x10_64 = v2 + (uint64_t)v5;
        v1->f0x18_64 = v4;
    } else {
        v5 = (struct class_146638e90 *)sub_140e758e0((void *)v1 + 16, v2);
    }
    if (v5 != NULL) {
        v5->vt = (void *)&g_146638e90;
    }
    return v5;
}
