#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a468f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a468f0(uint64_t a1, struct s_142a468f0_1 *a2)
{
    uint64_t v1, v2;

    sub_142a46830(a2);
    if (a2->f0x52_16 != 0) {
        v1 = a2->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x42_16 != 0) {
        v2 = a2->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
