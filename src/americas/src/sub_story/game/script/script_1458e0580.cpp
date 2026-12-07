#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e0580.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1670.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b1af0.h"

uint64_t sub_1458e0580(void)
{
    return sub_1458e0590();
}

uint64_t sub_1458e0590(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd67e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd67e0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442b1ac0, sub_1442b1af0, sub_140c10490);
        sub_141293be0(&g_146cd67bf, 0xe4df46d5, 240, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
