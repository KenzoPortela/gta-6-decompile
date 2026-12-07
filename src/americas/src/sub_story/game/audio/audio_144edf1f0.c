#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"

int32_t sub_144edf1f0(uint64_t a1)
{
    uint64_t v1;
    struct s_144edf1f0_32 *v2;
    uint32_t v3, v7;
    struct s_144edf270_0 *v4;
    uint8_t v5;
    struct s_144edf1f0_33 *v6;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_144edf270_0 *)sub_144edf280(v2->f0x16_16);
        if (v4 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = (uint32_t)sub_144edf270(v4);
        }
    }
    v5 = *(uint8_t *)(v1 + 48);
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)((v1 - v6->f0x0_64) / v6->f0x8_32) << 2;
    return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1 ? v3 : 0;
}
