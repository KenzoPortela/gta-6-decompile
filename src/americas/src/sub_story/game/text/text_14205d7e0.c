#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14205d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"

int32_t sub_14205d7e0(struct s_14205d7e0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 > 2) {
        if (v2 > 9) {
            return 0;
        }
        if (!(((uint32_t)672 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return 0;
        }
    }
    return sub_1403dbab0(*(uint32_u *)(v1 + 156));
}
