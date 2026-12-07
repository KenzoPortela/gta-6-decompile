#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141345b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_143af9bc0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"

void sub_141345b80(struct s_141345b80_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_141345b80_32 *v2;
    uint64_t v5, v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if ((a1->f0x2e_8 & 0x40) == 0) {
        return;
    }
    v1 = a1->f0x90_32;
    if ((uint8_t)sub_140216de0(v1, a1->f0x94_32) == 0) {
        return;
    }
    if (v1 == 0x1ffff) {
        sub_143af9bc0(a1); return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                *(ptr_u *)local_40 = a1;
                *(uint64_u *)&local_40[8] = v5 + v6;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_143b00210;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_30);
                return;
            }
        }
    }
    sub_143af9bc0(a1); return;
}
