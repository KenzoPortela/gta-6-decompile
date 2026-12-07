#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14037cd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/peds/peds_14399b8f0.h"
#include "americas/src/sub_story/game/peds/peds_14399b9b0.h"
#include "americas/src/sub_story/game/peds/peds_14399bb80.h"
#include "americas/src/sub_story/game/peds/peds_14399bbe0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/system/system_1451252a0.h"
#include "americas/src/sub_story/game/script/script_145208110.h"
#include "americas/src/sub_story/game/task/ai_145246fe0.h"
#include "americas/src/sub_story/game/audio/audio_14529e860.h"
#include "americas/src/sub_story/game/peds/peds_1455857a0.h"
#include "americas/src/sub_story/game/peds/peds_1455857d0.h"
#include "americas/src/sub_story/game/scene/scene_145585930.h"

uint64_t sub_14037cd80(struct s_14037cd80_0 *a1, struct s_14037cd80_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9;
    struct s_14399b8f0_1 *v5;
    struct s_14399b9b0_1 *v6;

    v1 = (uint64_t)(uint8_t)sub_1451252a0(a1->f0x8_64, a2) << 50;
    v2 = (uint8_t)sub_1455857a0((uint8_t)a1->f0x10_32, a2->f0x50_32) == 0 ? v1 : v1 + 0x10000;
    v3 = (uint8_t)sub_1455857d0(a1->f0x8_64, a2) == 0 ? v2 : v2 | 0x110000000000;
    v4 = (uint8_t)sub_145208110(a1, a2) == 0 ? v3 : v3 + 1024;
    if (!((v4 >> 33) & 1)) {
        v5 = (struct s_14399b8f0_1 *)sub_144ef3e20(a2);
        if ((uint8_t)sub_14399b8f0(a1->f0x8_64, v5) == 0) {
            v6 = (struct s_14399b9b0_1 *)sub_144ef3e20(a2);
            v4 = (uint8_t)sub_14399b9b0(a1->f0x8_64, v6) != 0 ? v4 | 0x20000000000 : v4;
        } else {
            v4 = v4 | 0x200000000;
        }
    }
    v7 = (uint8_t)sub_145585930(a2) == 0 ? v4 : v4 | 0x8000000000000;
    if ((uint8_t)sub_14529e860(a1, a2) == 0) {
        v8 = (uint8_t)sub_14399bb80(a1, a2) != 0 ? v7 | 0x200000000000000 : v7;
    } else {
        v8 = v7 | 0x8000000;
    }
    v9 = (uint8_t)sub_145246fe0(a1, a2) != 0 ? v8 : v8 | 0x20;
    return ((uint8_t)sub_14399bbe0(a1, a2, v9) == 0 ? v9 : v9 | 0x800000000000000) | 0x2000000000000100;
}
