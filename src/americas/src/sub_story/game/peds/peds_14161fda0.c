#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/animation/animation_141c47620.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143335b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143600460.h"

uint64_t sub_14161fda0(struct s_14161fda0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;

    v1 = sub_141c47620(a1, a2, a3);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    sub_143600460(a1, a2, a3);
    sub_143335c20(a2, a3);
    sub_1427ff7f0(a1->f0xe8_64, a1->f0xf0_16, &local_2c, a2);
    v2 = local_2c;
    if (v2 != 0) {
        if ((uint8_t)sub_141c47620(a1, v2, a3) == 0) {
            sub_143600460(a1, v2, a3);
            sub_143335c20(v2, a3);
        }
    }
    v1 = sub_142846fe0(a2, a3);
    return v1;
}
