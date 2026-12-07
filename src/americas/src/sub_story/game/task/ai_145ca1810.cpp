#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca1810.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/control/control_14233e5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142345720.h"
#include "americas/src/sub_story/game/frontend/frontend_142345730.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7be40.h"

uint64_t sub_145ca1810(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468640d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468640d8, sub_142345720);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145b7be40, sub_142345730, sub_14233e5f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
