#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e79f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/network/network_141643a90.h"
#include "americas/src/sub_story/game/network/network_141643b10.h"
#include "americas/src/sub_story/game/animation/animation_1435e7c70.h"

int8_t sub_1435e79f0(struct s_1435e79f0_0 *a1)
{
    uint64_t v1, v4;
    struct s_1435e79f0_32 *v2;
    void *v3;
    uint8_t local_71[89];

    *(ptr_u *)&local_71[65] = (void *)sub_1435e7c70;
    *(ptr_u *)&local_71[73] = (void *)sub_140004380;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    v2 = (struct s_1435e79f0_32 *)a1->f0x20_64;
    if (v2->f0x2d_8 == 0) {
        v3 = (void *)v2 + 48;
        if (v2->f0x60_8 == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141435ae0)(v3, (void *)v2 + 208, 128)   != 0 && v2->f0x61_8 == 0) {
                v2->f0x24_32 = 1;
                v2->f0x1c_32 = 2;
                sub_141153280(v2);
                goto L_b6;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_141153280)(v2, 128, 128);
            sub_141435ae0(v3, (void *)v2 + 208);
        }
        sub_141153280(v2);
        sub_141643b10(v2);
    }
L_b6:
    ((fn_t)*(uint64_u *)&local_71[65])(v1);
    v4 = *(uint64_u *)&local_71[81];
    if (v4 != 0) {
        ((fn_t)v4)(v1);
    }
    return 1;
}
