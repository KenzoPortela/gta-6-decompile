#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140322510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/OutroDuration.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"

void sub_140322510(struct s_140322510_0 *a1, struct s_140202200_1 *a2)
{
    uint64_t v1;
    struct s_140201d80_0 *v2;

    if (a1->f0xf0_32 == 12) {
        return;
    }
    if (a1->f0xe8_32 - 53 < 2) {
        return;
    }
    sub_140434cb0(a1, a2, 0.0);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_140201d80_0 *)sub_1451dc370(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_140202200(v2, a2, 0.25f, 0.0, 0x3f800000) != 0) {
                sub_140201d80(v2); return;
            }
        }
    }
    return;
}
