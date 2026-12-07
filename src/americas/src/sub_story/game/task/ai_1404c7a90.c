#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7a90.h"

int32_t sub_1404c7a90(float a1, uint32_t a2)
{
    if (a2 == 8) {
        return 0;
    }
    if (a2 == 9) {
        return 1;
    }
    if (a2 != 11) {
        return 3 - (uint32_t)!(a1 >= 10.0f);
    }
    return 0;
}
