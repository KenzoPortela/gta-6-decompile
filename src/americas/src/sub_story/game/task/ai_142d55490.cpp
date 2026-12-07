#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d55490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"

void sub_142d55490(struct s_142d55490_0 *a1)
{
    struct s_1410a7b00_0 *v1;
    struct s_142d55490_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_268[592];

    v1 = (struct s_1410a7b00_0 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_142d55490_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1439a6a70(v2->f0x680_32) != 0;
    }
    if (sub_1454eeef0(v1, 3000, 0) != 0) {
        v4 = sub_1410a9b10(a1);
        sub_14246ab00(((struct class_1466e56c0 *)(local_268)), (uint32_t)v4, a1, v3);
        sub_140365c60(((struct s_14019a870_32 *)(local_268)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
    }
    return;
}
