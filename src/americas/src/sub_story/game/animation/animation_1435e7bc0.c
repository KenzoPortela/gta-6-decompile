#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e7bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/network/network_141643a90.h"
#include "americas/src/sub_story/game/network/network_141643b10.h"
#include "americas/src/sub_story/game/network/network_1418104b0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"

int8_t sub_1435e7bc0(struct s_1435e7bc0_0 *a1)
{
    uint64_t v1, v3, v6;
    struct s_1435e7bc0_32 *v2;
    void *v4, *v5;
    uint8_t local_79[89];

    *(ptr_u *)&local_79[65] = (void *)sub_1435e7c70;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    v2 = (struct s_1435e7bc0_32 *)a1->f0x20_64;
    if (v2->f0x2d_8 != 0) {
        v3 = (uint64_t)sub_1435e7c70;
    } else {
        v4 = (void *)v2 + 48;
        if (v2->f0x9c_32 == 0) {
            v5 = (void *)v2 + 176;
            ((void * (*)(FD_ANYARGS))sub_140004b40)(v5, 128, 128);
            sub_14513b900(v4);
            sub_144d9dab0(v5);
        } else {
            ((void (*)(FD_ANYARGS))sub_1418104b0)(v4, 128, 128);
        }
        sub_141643b10(v2);
        v2->f0x24_32 = 3;
        v3 = *(uint64_u *)&local_79[65];
    }
    ((fn_t)v3)(v1);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v1);
    }
    return 1;
}
