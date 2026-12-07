#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14574afd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b060.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b130.h"

void sub_14574afd0(struct s_14574afd0_0 *a1, struct s_14574afd0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_14574afd0_32 *v3;

    sub_140c75480(a1);
    v1 = a1->f0x30_64;
    if (v1 == 0) {
        sub_144e9b630(a1); return;
    }
    v2 = v1 - 1;
    for (;;) {
        v3 = (struct s_14574afd0_32 *)a1->f0x20_64;
        if (v3 != NULL) {
            sub_14574b130((void *)a1 + 32, v3);
        }
        sub_144e9b630(a1);
        v4 = v3->f0x0_64;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(v4);
        } else {
            ((fn_t)v6)(v5, v4);
        }
        sub_140c75480(a1);
        sub_14574b060(a1, v3);
        v7 = v2 - 1;
        if (v2 == 0 || a1->f0x30_64 == 0) {
            break;
        } else {
            v2 = v7;
        }
    }
    sub_144e9b630(a1); return;
}
