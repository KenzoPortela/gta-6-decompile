#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429717a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_1429717a0(struct s_1429717a0_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1429717a0_32 *v3;
    void *v5;
    struct s_1429717a0_34 *v6;
    struct s_1429717a0_35 *v7;
    uint8_t local_28[16];

    sub_144da3570(local_28);
    v1 = sub_144da3550(*(uint64_u *)&local_28[8]);
    v2 = ((uint64_t)local_28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_144da10f0(v3->f0x9c_32);
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v5 == NULL || *(uint64_u *)v5 == 0) {
        if (v4 == 0) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v4 + 288, 137) == -1) {
            return 0;
        }
    }
    v6 = (struct s_1429717a0_34 *)sub_144fab120(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 != NULL) {
        v7 = (struct s_1429717a0_35 *)v6->f0x168_64;
        if ((uint8_t)sub_1419156c0(v7, 5.0f) != 0) {
            if ((uint8_t)sub_144fc0700(sub_141915760(v7->f0x9c_32)) != 0) {
                v2 = 0;
            } else if ((uint8_t)sub_144fc0700(a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
