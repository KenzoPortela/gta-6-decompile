#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144211f40.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"

int32_t class_1465bc330::vf4()
{
    uint64_t v1;

    v1 = ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 64)))->vf6();
    if ((uint8_t)v1 == 0) {
        v1 = ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 224)))->vf6();
        if ((uint8_t)v1 == 0) {
            return ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 384)))->vf6();
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
