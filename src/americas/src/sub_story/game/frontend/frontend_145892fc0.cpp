#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145892fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_145892fc0(struct class_1461b4dc0 *a1)
{
    sub_145892ff0(a1);
    return (__tailcall_value(uint64_t, (((struct class_1461b4dc0 *)(a1))->vf14())));
}

void class_1461b4dc0::vf14()
{
    this->f0x41_8 = 0;
    return;
}

void sub_145892ff0(struct s_145892ff0_0 *a1)
{
    struct class_146209ce0 *v1;

    v1 = (struct class_146209ce0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        sub_145893030(a1, v1);
        sub_1411cf1e0(a1, 0);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_145893030(struct class_1461b4dc0 *a1, struct class_146209ce0 *a2)
{
    struct class_146209ce0 *v1;
    struct s_145893030_32 *v2;
    struct s_141a328a0_0 *v3;

    v1 = (struct class_146209ce0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct s_145893030_32 *)((struct class_146209ce0 *)(v1))->vf113();
    if ((uint8_t)sub_14530d6f0(v2) != 0) {
        sub_140b844a0(((struct s_14050c330_0 *)(v1)), 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(v2->f0x8_64)), 0);
    }
    v3 = (struct s_141a328a0_0 *)((struct class_146209ce0 *)(a2))->vf113();
    if ((uint8_t)sub_14530d6f0(v3) == 0) {
        return;
    }
    sub_141a328a0(v3, 0, a1->f0x42_8); return;
}
