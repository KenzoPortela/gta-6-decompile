#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400060a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f80.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6fa0.h"

void sub_144da6f10(struct s_144da6f10_0 *a1, struct s_144da6f10_1 *a2)
{
    struct s_144da6f10_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144da6f10_32 *)a2->f0x28_64;
    sub_144da6fa0(v1->f0x10_64, v1->f0x8_64, 0);
    v1->f0x18_8 = 1;
    if (a2->f0x14_8 == 38 && a2->f0x54_32 != 0) {
        sub_1400060a0(a1, a2);
    }
    v2 = sub_144da6f80(a1->f0x20_64, a1->f0x28_16);
    if (v2 != 0) {
        v3 = *(uint64_u *)v2;
    } else {
        v3 = 0;
    }
    v1->f0x1c_64 = v3;
    return;
}
