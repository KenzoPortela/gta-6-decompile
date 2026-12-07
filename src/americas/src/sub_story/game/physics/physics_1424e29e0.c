#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e29e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"

uint64_t sub_1424e29e0(struct class_1465a8b10 *a1, struct class_1461f7650 *a2)
{
    uint64_t v1;

    v1 = sub_14066f0d0(a2->f0x9c_32);
    if (v1 == 0) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30008, 1, 1, 1, 1, 5);
        return sub_14066f0d0(a2->f0x9c_32);
    }
    return v1;
}
