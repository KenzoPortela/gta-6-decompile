#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fec30.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"

void sub_1430fec30(struct s_1430fec30_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a2 | a1->f0x10_64;
    } else {
        v1 = ~a2 & a1->f0x10_64;
    }
    a1->f0x10_64 = v1;
    return;
}
