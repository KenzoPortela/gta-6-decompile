#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fade0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1448cf6e0.h"
#include "americas/src/sub_story/game/audio/audio_1458d54e0.h"
#include "americas/src/sub_story/game/audio/audio_1458fae50.h"

uint64_t sub_1458fade0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6908)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cf6e0)), ((uint64_t)(sub_1448cf710)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d899fc = sub_1458fae50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d5550());
    }
    return (uint64_t)v1;
}
