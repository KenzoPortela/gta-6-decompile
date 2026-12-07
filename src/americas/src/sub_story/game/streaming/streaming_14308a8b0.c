#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a8b0.h"

void sub_14308a8b0(struct s_14308a8b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x530_64;
    if (a2 == 0) {
        if ((v1 & 0x200000000000) == 0) {
            return;
        }
        v2 = v1 & 0xffffdfffffffffff;
    } else {
        if ((v1 & 0x200000000000) != 0) {
            return;
        }
        v2 = v1 | 0x200000000000;
    }
    a1->f0x530_64 = v2;
    return;
}
