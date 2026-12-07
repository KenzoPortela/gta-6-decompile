#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a690.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"

int32_t class_1465bbdd0::vf4()
{
    uint64_t v1;

    v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf6();
    if ((uint8_t)v1 == 0) {
        v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 152)))->vf6();
        if ((uint8_t)v1 == 0) {
            v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf6();
            if ((uint8_t)v1 == 0) {
                return ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 416)))->vf6();
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
