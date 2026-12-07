#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"

int32_t sub_144d9d7a0(int16_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint32_t local_10;
    uint32_t local_c;

    if (a1 > -1) {
        if (((uint8_t)a2 & 1) != 0) {
            sub_144d9d8d0((uint16_t)a2, &local_10);
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(local_10 < 256);
        } else {
            sub_144d9d8a0((uint16_t)a2, &local_c);
            v2 = a2 & 2;
            v1 = ((uint64_t)(v2 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v2 >> 1) | (local_c < 31));
        }
    } else {
        v1 = 0;
    }
    return v1;
}
