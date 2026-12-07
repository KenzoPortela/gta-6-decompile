#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047dbc0.h"

void sub_14047dbc0(struct s_14047dbc0_0 *a1, void *a2)
{
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 2)(a1, &local_1c);
    if (__builtin_expect(!!(local_1c == 0xe45b4ef9), 1)) {
        *(uint8_t *)a2 = a1->f0x8_8;
        return;
    }
    VCALL(a1, 2)(a1, &local_1c);
    if (local_1c != 0x22f64ec3) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c != 0x3c81e776) {
            VCALL(a1, 2)(a1, &local_1c);
            if (local_1c != 0x229fef42) {
                return;
            }
        }
    }
    *(uint8_t *)a2 = a1->f0x8_8;
    return;
}
