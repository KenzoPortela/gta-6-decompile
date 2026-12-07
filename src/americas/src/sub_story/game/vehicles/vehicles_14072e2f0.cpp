#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14072e2f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_14631f0d0::vf15()
{
    struct s_14072e2f0_32 *v1;
    uint16_t v2;

    v1 = (struct s_14072e2f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (v1 != NULL) {
        v2 = v1->f0x6a_16;
        __unknown("unlifted vcvtph2ps",   v2);
        v1 = (struct s_14072e2f0_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
