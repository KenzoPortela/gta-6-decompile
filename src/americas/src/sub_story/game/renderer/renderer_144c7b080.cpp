#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

void sub_144c7b080(struct s_144c7b080_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v13;
    struct s_144c7b080_32 *v2;
    void *v5, *v6, *v7;
    uint64_t v8;
    struct s_144c7b080_33 *v9;
    struct s_144c7b080_34 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_14034b9a0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + 96;
    v8 = 0;
    do {
        if (*(uint8_t *)(((char *)(v7)) + v8 * 112 + 51) != 1) goto continue_b16;
        v9 = (struct s_144c7b080_33 *)sub_143d58430(v6, (uint32_t)v8);
        if (v9 == NULL) goto continue_b16;
        v10 = v9->f0x2c_32;
        if (v10 == 0) goto continue_b16;
        v11 = 0;
        do {
            v12 = (struct s_144c7b080_34 *)sub_1400aea10(v9->f0x2c_32, ((void *)(v9->f0x30_64)), v11);
            if (v12 == NULL) goto continue_b15;
            if ((uint8_t)sub_144efd170(v12->f0x9c_32) != 0) goto continue_b15;
            if (a1->f0x0_8 != 1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v12))->class_14633e180__vf40_off1(0, 0, 0);
            } else {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v12))->class_14633e180__vf41_off1(1, 0, 1);
                sub_14531dd40(v12, 1, 0, 0);
            }
        continue_b15:
            v13 = v11 + 1;
            v11 = v13;
        } while (v10 != v11);
    continue_b16:
        v8 = v8 + 1;
    } while (v8 != 8);
    return;
}
