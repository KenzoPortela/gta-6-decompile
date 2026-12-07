#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142847290.h"
#include "americas/src/sub_story/game/animation/animation_141c47620.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/streaming/streaming_143335b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1436004d0.h"

void sub_142847290(struct s_142847290_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_24;

    if ((uint8_t)sub_141c47620(a1, a2, a3) != 0) {
        sub_143335e00(a2, a3);
    }
    sub_1436004d0(a1, a2, a3);
    sub_1427ff7f0(a1->f0xe8_64, a1->f0xf0_16, &local_24, a2);
    v1 = local_24;
    if (v1 != 0) {
        if ((uint8_t)sub_1436006e0(a1, v1, a3, a1, 0) == 0) {
            sub_1436004d0(a1, v1, a3); return;
        }
    }
    return;
}
