#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"

int8_t sub_1420a0a20(struct s_14053c150_0 *a1)
{
    struct s_1420a0a20_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1420a0a20_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1400ea540(v1, 0);
        if ((uint8_t)v3 != 0) {
            v2 = 1;
        } else {
            v2 = (v1->f0xcc64_8 & 4) >> 2;
        }
    }
    return v2;
}
