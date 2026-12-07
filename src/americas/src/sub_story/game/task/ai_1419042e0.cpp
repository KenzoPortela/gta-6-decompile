#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419042e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_141904330.h"

int8_t class_1463cd890::vf36(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = this->f0x88_64;
        if ((uint8_t)sub_141904330(((struct class_1463cda20 *)(this->f0x48_64)), v1, ((void *)(a2)), ((void *)(a3))) != 0) {
            this->f0x88_64 = v1 | 0x2000000;
        }
    }
    return a2 != 0;
}
