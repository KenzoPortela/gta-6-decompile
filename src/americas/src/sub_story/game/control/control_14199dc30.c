#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199dc30.h"
#include "americas/src/sub_story/game/control/control_1423bf890.h"
#include "americas/src/sub_story/game/control/control_1423bfba0.h"

void sub_14199dc30(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint8_t *)(a1 + a2 + 4396) = a3;
    if (a2 != 12) {
        return;
    }
    if (*(uint8_t *)(a1 + 4410) == 0 && *(uint8_t *)(a1 + 4412) != 1) {
        return;
    }
    if (a3 == 0) {
        sub_1423bfb10();
    } else {
        sub_1423bfba0();
    }
    *(uint8_t *)(a1 + 4412) = a3 ^ 1;
    return;
}
