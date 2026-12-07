#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"

int8_t sub_14283ff70(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = 1;
    if (a2 != 8) {
        v2 = a1;
        v3 = a2;
    } else {
        v2 = a1;
        v3 = 7;
    }
    if ((v2 & v3) == 0) {
        v1 = 0;
    }
    return v1;
}
