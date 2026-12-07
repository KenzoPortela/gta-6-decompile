#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"

int32_t sub_1407957a0(uint32_t a1)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint16_u *)&g_14a4a03d8;
    v2 = (rax & 0xffffffffffffff00) | 255;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a4a03d0;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v3 + (uint64_t)(uint8_t)v4 * 72) == a1) break;
        v5 = (uint8_t)v4 + 1;
        if (v1 <= (uint16_t)v5) {
            return v2;
        }
        v4 = (v4 & 0xffffffffffffff00) | v5;
    }
    return v4;
}
