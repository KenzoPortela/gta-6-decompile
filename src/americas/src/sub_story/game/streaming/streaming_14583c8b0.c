#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c8b0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c900.h"

void sub_14583c8b0(struct s_14583c8b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    }
    sub_14583c900(a1, a2, v2);
    a1->f0x8_64 = a3;
    return;
}
