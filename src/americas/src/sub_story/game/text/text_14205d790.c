#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14205d790.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_14205d790(struct s_14205d790_0 *a1, uint32_t a2)
{
    struct s_14205d790_32 *v1;
    uint8_t v2;

    v1 = (struct s_14205d790_32 *)sub_144e4f2e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && a2 == 0) {
        v2 = (v1->f0x88_64 != 0) & v1->f0x121_8;
    } else {
        v2 = 0;
    }
    return v2;
}
