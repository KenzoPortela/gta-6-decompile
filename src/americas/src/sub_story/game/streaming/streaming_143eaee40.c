#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaee40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/network/network_14135a840.h"

int8_t sub_143eaee40(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143eaee40_32 *v1;
    uint8_t v2;

    v1 = (struct s_143eaee40_32 *)sub_14135a840(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2c21_8 & 2) >> 1;
    }
    return v2;
}
