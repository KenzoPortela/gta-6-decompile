#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ffac0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"

int32_t class_1465bbf40::vf4()
{
    uint64_t v1;

    v1 = ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 24)))->vf6();
    if ((uint8_t)v1 == 0) {
        v1 = ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 152)))->vf6();
        if ((uint8_t)v1 == 0) {
            return ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)this + 280)))->vf6();
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
