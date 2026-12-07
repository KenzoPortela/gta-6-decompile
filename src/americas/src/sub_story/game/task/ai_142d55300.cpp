#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d55300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/task/ai_145835c80.h"

void sub_142d55300(struct s_142d55300_0 *a1, struct s_142d55300_1 *a2)
{
    struct s_142d55300_32 *v1;
    struct s_1402eb370_0 *v2;
    struct s_142d55300_33 *v3;
    struct s_142d55300_34 *v4;
    struct s_1454eeef0_0 *v5;
    uint32_t v6;
    uint64_t v7;

    v1 = (struct s_142d55300_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402eb370_0 *)sub_144eb3750(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d55300_33 *)sub_141460980(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142d55300_34 *)sub_144fce000(v3->f0x14_32);
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   == 0) {
        return;
    }
    v5 = (struct s_1454eeef0_0 *)sub_1402eb370(v2, 0);
    if (v5 == NULL) {
        return;
    }
    if (sub_1454eeef0(v5, 0, 0) != 0) {
        sub_142d553d0(a2->f0x9c_32); return;
    }
    v6 = a1->f0x9c_32;
    if ((int8_t)v4->f0x340_8 < 0) {
        v7 = 120;
    } else {
        v7 = 115;
    }
    sub_145835c80(v6, v7); return;
}

void sub_142d553d0(uint32_t a1)
{
    struct s_142d553d0_32 *v1;
    struct s_1410a7b00_0 *v2;
    struct s_142d553d0_33 *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_268[592];

    v1 = (struct s_142d553d0_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410a7b00_0 *)sub_1402eb370(v1, 0);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v2, 0) == 0) {
        return;
    }
    v3 = (struct s_142d553d0_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1439a6a70(v3->f0x680_32) != 0;
    }
    v5 = sub_1410a9b10(v1);
    sub_14246aac0(((struct class_1466e56c0 *)(local_268)), (uint32_t)v5, v1, v4);
    sub_140365c60(((struct s_14019a870_32 *)(local_268)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
    return;
}
