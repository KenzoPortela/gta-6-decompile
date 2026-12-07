#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"

int8_t sub_14469c120(struct s_14469c120_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    if (a1->f0x418_8 != 1) {
        return 0;
    }
    if (a1->f0x419_8 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v1 = a1->f0x410_32;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x410_32 = v3;
        a1->f0x419_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    return (int32_t)(v1 + a1->f0x414_32) > v2;
}
