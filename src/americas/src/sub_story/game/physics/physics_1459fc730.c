#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1459fc730(struct class_14666e300 *a1)
{
    uint32_t v1;
    struct s_1459fc730_33 *v2;

    sub_1451ba480(a1, 4);
    if (__builtin_expect(!!(sub_141cc1a20(a1) == 0), 0)) {
        v1 = 1;
    } else {
        sub_14546c910(a1, 1);
        sub_1459fc790(a1->f0x10_64);
        v2 = (struct s_1459fc730_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v2->f0x11_8 = v2->f0x11_8 & 0xfd;
            v1 = 0;
        }
    }
    return v1;
}

void sub_1459fc790(struct s_1459fc790_0 *a1)
{
    struct s_1459fc790_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1459fc790_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x6860_32 != 0x3c81361c) {
            sub_140dfcf70(v1, 0x3c81361c); return;
        }
    }
    return;
}
