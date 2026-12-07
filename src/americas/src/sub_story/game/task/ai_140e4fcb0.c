#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

float sub_140e4fcb0(uint8_t a1)
{
    float v1;

    v1 = (float)(int32_t)((uint64_t (*)(FD_ANYARGS))sub_140e4fcd0)(a1) * 1.6666667e-5f;
    return v1;
}

void sub_140e4fcd0(uint8_t a1)
{
    if ((a1 & 1) == 0) {
        sub_1403639b0(); return;
    }
    return;
}
