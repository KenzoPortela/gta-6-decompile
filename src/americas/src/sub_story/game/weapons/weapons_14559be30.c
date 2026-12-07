#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14559be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140fe6bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509770.h"
#include "americas/src/sub_story/game/audio/audio_1422d3310.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de3f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_14559be30(struct class_146629a40 *a1, struct s_14559be30_1 *a2)
{
    uint32_t v1;
    struct s_14559be30_32 *v2;
    uint8_t v3, v4, v6;
    void *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14559be30_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x15_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_141509770(v1) == 0) {
        v3 = (uint8_t)sub_140fe6e70(a2);
        v4 = 1;
    } else if ((uint8_t)sub_1409acd90(a2->f0x9c_32, 0) == 0) {
        v3 = 1;
        v4 = 0;
    } else {
        v3 = (uint8_t)sub_140fe6e70(a2);
        v4 = 1;
    }
    sub_144ec8b40();
    v5 = (void *)sub_1422d3310();
    if (v3 != 0) {
        v6 = 2;
        a1->f0x681_8 = (a1->f0x681_8 & 0xfd) | v6;
        return;
    }
    if ((v3 | v4) == 0 && (a1->f0x681_8 & 2) != 0) {
        sub_1422de3f0(v5, a2);
    }
    v6 = 0;
    a1->f0x681_8 = (a1->f0x681_8 & 0xfd) | v6;
    return;
}
