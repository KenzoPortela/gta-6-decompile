#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582dd90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1443e5850.h"
#include "americas/src/sub_story/game/audio/audio_1443e58d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/script/script_145e46c10.h"

uint64_t sub_14582dd90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d2c7a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d2c7a0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1443e5850, sub_145e46c10, sub_1457980f0);
        *(uint64_u *)&g_146d2c6a4 = sub_14582de10();
        *(uint64_u *)&g_146d2c700 = sub_14582de10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
