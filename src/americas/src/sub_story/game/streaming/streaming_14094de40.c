#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094de40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14094de40(struct s_14094de40_0 *a1, struct s_14546b690_1 *a2, uint8_t a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2;

    if ((a1->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_140004b40_0 *)sub_140adffd0(a1);
    if (a3 != 255) {
        if (a3 == 0) {
            v2 = a3;
            sub_14094dea0(v1, v2, a2); return;
        }
        if (a3 != 3) {
            return;
        }
    } else {
        sub_14094dea0(v1, 0, a2);
    }
    v2 = 1;
    sub_14094dea0(v1, v2, a2); return;
}

void sub_14094dea0(struct s_140004b40_0 *a1, uint32_t a2, struct s_14546b690_1 *a3)
{
    sub_140004b40(a1);
    sub_14546b690((void *)a1 + ((uint64_t)a2 << 4) + 40, a3);
    sub_144d9dab0(a1); return;
}
