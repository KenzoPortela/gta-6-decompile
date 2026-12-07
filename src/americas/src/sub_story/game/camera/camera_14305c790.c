#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305c790.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1430303c0.h"

void sub_14305c790(struct s_14305c790_0 *a1, struct s_14305c790_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    uint32_t v4;

    a1->f0x0_64 = 16;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x10_64 + (v2 << 2));
        if (v4 != 0) {
            sub_1430303c0(a1, v4);
            v3 = a2->f0x18_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
