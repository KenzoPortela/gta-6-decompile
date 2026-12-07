#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3a20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_14634d550::vf31()
{
    struct s_141fd3a20_33 *v1, *v4;
    struct s_141fd3a20_34 *v2;
    uint32_t v3;
    uint8_t local_12[2];

    v1 = (struct s_141fd3a20_33 *)sub_144f013e0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x5a1_8 & 1) == 0) {
        return;
    }
    sub_145302b30(local_12, 1);
    v2 = (struct s_141fd3a20_34 *)sub_14532e230(v1);
    if (v2 == NULL) {
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return;
    }
    v3 = this->f0xd0_32;
    if ((v3 & 0x3800) == 2048) {
        v4 = (struct s_141fd3a20_33 *)0xfffffebfffffffff;
    } else {
        if ((v3 & 0x3c000) == 0x4000) {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return;
        }
        v4 = (struct s_141fd3a20_33 *)0xffffff7ffffffdff;
    }
    v2->f0x12d8_64 = v2->f0x12d8_64 & (uint64_t)v4;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}
