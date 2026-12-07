#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7030.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bd7030(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xfffffffffffffe18;
    v2 = 8;
    for (;;) {
        sub_141bd7090(a1 + v2);
        if (v1 + v2 != -480) {
            v2 = v2 + 488;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
