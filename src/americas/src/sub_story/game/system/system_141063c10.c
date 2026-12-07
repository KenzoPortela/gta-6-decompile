#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141063c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"

void sub_141063c10(struct s_141063c10_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v1 + 232) & 2) == 0) {
        if ((*(uint8_t *)(v1 + 55) & 1) == 0) {
            ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v1, local_28,   &v2);
            v3 = *(uint32_u *)local_28;
            local_38 = *(uint64_u *)&local_28[4];
            if ((uint8_t)sub_144e3bf50(v3, &local_38, v2) != 0) {
                sub_141063c80(a1, 1, 0);
            }
        }
    }
    return;
}
