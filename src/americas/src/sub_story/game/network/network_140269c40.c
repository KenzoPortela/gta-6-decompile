#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140269c40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140392c80.h"
#include "americas/src/sub_story/game/network/network_1432401c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143240200.h"
#include "americas/src/sub_story/game/network/network_1432402a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"

uint64_t sub_140269c40(struct s_140269c40_0 *a1)
{
    void *v1, *v2;

    sub_140004b40(a1);
    sub_1432401c0(a1);
    if ((uint8_t)sub_1452685a0() == 0) {
        return sub_144d9dab0(a1);
    }
    sub_143240200((void *)a1 + 0x2d20);
    v1 = (void *)a1 + 32;
    if ((uint8_t)sub_140392c80(v1, 0) == 0) {
        ((void (*)(FD_ANYARGS))sub_1432402a0)(v1, 0);
    }
    v2 = (void *)a1 + 3872;
    if ((uint8_t)sub_140392c80(v2, 0) == 0) {
        ((void (*)(FD_ANYARGS))sub_1432402a0)(v2, 0);
    }
    if ((uint8_t)sub_140388490() != 0) {
        a1->f0x2dc9_8 = 1;
    }
    return sub_144d9dab0(a1);
}
