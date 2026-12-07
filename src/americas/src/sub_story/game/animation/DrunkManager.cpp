#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/DrunkManager.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1462ead60 *class_1462ead60::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[9];

    sub_144fc2180(0, ((void *)("DrunkManager")));
    *(uint16_u *)&local_48[44] = 0x9b05;
    *(uint32_u *)&local_48[40] = 0x70d09da;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 106;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 6);
    this->vt = ((struct class_1462ead60_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x360cda5c;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffffa;
        do {
            *(uint8_t *)(local_48 + v4 + 53) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462ead60_vtbl *)((void *)&g_1462ead60));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0;
    return this;
}
