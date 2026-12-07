#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429755d0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_1429755d0(struct s_1429755d0_0 *a1, struct s_1409cca50_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_20[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    if ((uint8_t)sub_1409cca50(a2) == 0) {
        return;
    }
    v2 = a1->f0x4b8_32;
    if (v2 != 0) {
        a1->f0x4b8_32 = v2 - 1;
        if (v2 != 1) {
            return;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x4b0_32, a1->f0x4b4_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->vf3();
    }
    return;
}
