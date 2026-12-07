#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d1b360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/physics/physics_142f13a00.h"
#include "americas/src/sub_story/game/physics/physics_142f13b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"

uint64_t sub_145d1b360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62260)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f13a00)), ((uint64_t)(sub_142f13a40)), ((uint64_t)(sub_14224e6e0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a6223b, 0x6e3c5c6b, 64, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb310());
    }
    return (uint64_t)v1;
}
