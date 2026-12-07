#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e950.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e980.h"

int8_t sub_14104e950(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0 || a3 == 6) {
        if (a2 <= 6 && a2 != 4) {
            v1 = sub_14104e980(a1, a2);
            if ((uint8_t)v1 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
