#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c97d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_141166350.h"
#include "americas/src/sub_story/game/control/control_1426b9110.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146268fb0::vf8()
{
    struct s_1426c97d0_32 *v1;
    struct s_1426c97d0_33 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_1426c97d0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v2 = (struct s_1426c97d0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x197_8 & 1) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v3 = v2->f0x188_32;
    if (v3 < 1) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x1780000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    return 0;
}
