#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406131c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_1406131c0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1406131c0_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 != NULL && v2->f0x8_64 == a3) {
            return (uint64_t)v2;
        }
        v1 = v1 + 1;
    } while (a2 != v1);
    return 0;
}
