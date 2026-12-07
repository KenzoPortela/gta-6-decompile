#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145996a90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/control/control_14237a6d0.h"
#include "americas/src/sub_story/game/task/ai_14237a7e0.h"
#include "americas/src/sub_story/game/text/text_14554ae00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"

uint64_t sub_145996a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885708)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237a6d0)), ((uint64_t)(sub_14237a700)), ((uint64_t)(sub_14224e6e0)));
        ((void (*)(FD_ANYARGS))sub_14554ae00)(30, 0x6e3c5c6b, &g_146789716, 224);
        sub_141293be0(&g_146885665, 0x6e3c5c6b);
        sub_14554ae00(30, 0x6e3c5c6b, ((uint64_t)(&g_146789716)));
        sub_141293be0(&g_14688568d, 0x6e3c5c6b);
        sub_141293be0(&g_1468856b5, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb310());
    }
    return (uint64_t)v1;
}
