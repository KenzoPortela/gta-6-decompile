#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159c900.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_14159c900(struct class_14652e0f0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((~a3 & 0x7ffe) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_144d9d7a0((uint16_t)a2, a2 >> 16);
    }
    if ((a1->f0x821_8 & 8) != 0) {
        if ((((uint8_t)sub_1417f8820(a1) ^ 1) | (uint8_t)v1) == 0) {
            if ((uint8_t)sub_143b7fc40(a1) != 0) {
                v1 = 0;
            }
        }
    } else if (((uint8_t)sub_14159c980(a1) & (uint8_t)v1) == 1) {
        return sub_143b7fc80(a1);
    }
    return v1;
}
