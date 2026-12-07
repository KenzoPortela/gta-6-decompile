#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdabe0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_141fdabe0(struct s_141fdabe0_0 *a1, uint128_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1401e7170(v1, 0) == 0) {
        v2 = 0;
    } else {
        sub_1453085b0(a1->f0x2c0_64 + 320, a2);
        v2 = 1;
    }
    return v2;
}
