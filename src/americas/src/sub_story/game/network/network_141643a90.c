#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/network/network_141643b10.h"
#include "americas/src/sub_story/game/animation/animation_1435e7c70.h"

int8_t sub_141643a90(struct s_141643a90_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141643a90_32 *v2;
    uint8_t local_69[89];

    *(ptr_u *)&local_69[65] = (void *)sub_1435e7c70;
    *(ptr_u *)&local_69[73] = (void *)sub_140004380;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    v2 = (struct s_141643a90_32 *)a1->f0x20_64;
    if (v2->f0x2d_8 != 0) {
        v3 = (uint64_t)sub_1435e7c70;
    } else {
        v4 = v2->f0x30_64;
        if (v4 != 0) {
            ((fn_t)v4)(v2->f0x48_64, sub_140004380, sub_140004380);
        }
        sub_141643b10(v2);
        v3 = *(uint64_u *)&local_69[65];
    }
    ((fn_t)v3)(v1);
    v5 = *(uint64_u *)&local_69[81];
    if (v5 != 0) {
        ((fn_t)v5)(v1);
    }
    return 1;
}
