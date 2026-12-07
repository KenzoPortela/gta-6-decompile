#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a341c0.h"

int8_t sub_141a341c0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint8_t v1;

    if (a3 != a5) {
        v1 = 0;
    } else if (a2 == NULL || a4 == NULL) {
        v1 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, a2, a4, a3)   != 0) {
            VCALL(a1, 1)(a1, a2, a4, a3);
        }
        VCALL(a1, 4)(a1, a2, a4, a3);
        v1 = 1;
    }
    return v1;
}
