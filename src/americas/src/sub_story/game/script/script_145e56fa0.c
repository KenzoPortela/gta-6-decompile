#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e56fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/system/system_14006cf70.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_145e56fa0(struct s_145e56fa0_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_3b8[680];
    uint8_t local_3e[29];

    if ((uint8_t)sub_144ec3620(a1, 15.0f) == 0) {
        return;
    }
    if ((uint8_t)sub_14006bf90() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    v1 = sub_14006cf70(sub_14506c3d0(a1->f0x9c_32));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_144e9dbe0(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 20;
    } else {
        v3 = ((uint64_t)((uint8_t)sub_14006bd00(v2, 0xe3a0bac9) ^ 1) << 3) + 12;
    }
    v4 = *(uint64_u *)(v1 + v3);
    sub_1452b3070(local_3b8);
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
    *(uint32_u *)&local_3b8[676] = 0xa478703e;
    sub_1415156b0(sub_14506c3d0(a1->f0x9c_32), v4, a1, local_3b8, 1, 1, 0);
    sub_144de1380(local_3e);
    return;
}
