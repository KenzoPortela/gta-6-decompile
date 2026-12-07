#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c1a0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/audio/audio_144a9d120.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"

void sub_144c1a0b0(struct s_144c1a0b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6;
    struct s_144c1a0b0_32 *v3;
    uint32_t v4, v9;
    struct s_144c1a0b0_34 *v5;
    void *v7;
    struct s_144c1a0b0_33 *v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c1a0b0_32 *)sub_14133bbd0(local_30);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x101_8 & 1) == 0) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145000130(v4) == 0) {
        v5 = (struct s_144c1a0b0_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 30, 0, 1, 5);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x70_64;
        v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
        if (v6 != 0) {
            ((fn_t)v6)(v7);
        }
        if (v7 != NULL) {
            *(uint8_t *)v7 = a2;
            *(ptr_u *)(v7 + 8) = v3;
        }
        v5->f0x60_64 = (uint64_t)sub_144a9d120;
        v5->f0x68_64 = (uint64_t)sub_1408d04c0;
        v5->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v8 = (struct s_144c1a0b0_33 *)sub_141967a40(v4);
        v9 = v8->f0xe0_32;
        if ((uint8_t)((v9 & 8) >> 3) != a2) {
            v8->f0xe0_32 = (v9 & 0xfffffff7) + ((uint64_t)a2 << 3);
            if ((v8->f0xf8_64 | v8->f0xe8_64) != 0) {
                ((fn_t)v8->f0x100_64)((void *)v8 + 232, 3); return;
            }
        }
    }
    return;
}
