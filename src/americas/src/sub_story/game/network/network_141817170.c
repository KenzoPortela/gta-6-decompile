#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141817170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/network/network_141817480.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141817170(struct s_141817170_0 *a1, struct s_141817170_1 *a2)
{
    void *v1;
    struct s_141817170_32 *v2;

    v1 = (void *)a1 + 32;
    v2 = (struct s_141817170_32 *)sub_144f3a220(a1->f0xe80_32);
    if (v2 == NULL) {
        sub_141817330(v1, a2, 0, 0); return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            sub_141817330(v1, a2, 0, 0);
            if ((uint8_t)sub_144e72530(v2->f0x9c_32) == 0) {
                return;
            }
            sub_141817480(a2, v2); return;
        }
    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        sub_141817480(a2, v2);
    }
    sub_141817240(v1, a2, 0); return;
}
