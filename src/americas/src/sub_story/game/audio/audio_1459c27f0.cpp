#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c27f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_142aea8c0.h"
#include "americas/src/sub_story/game/script/script_142aea8d0.h"
#include "americas/src/sub_story/game/script/script_142aea900.h"
#include "americas/src/sub_story/game/script/script_142aea910.h"
#include "americas/src/sub_story/game/script/script_142aea960.h"
#include "americas/src/sub_story/game/script/script_142aea970.h"
#include "americas/src/sub_story/game/script/script_142aea9a0.h"

uint64_t sub_1459c27f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697e780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697e780)), ((uint64_t)(sub_142aea8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea8d0)), ((uint64_t)(sub_142aea900)), ((uint64_t)(sub_142aea910)));
        *(uint64_u *)&g_14697e71c = sub_1459c2850();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2850(void)
{
    return sub_1459c2860();
}

uint64_t sub_1459c2860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697e3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697e3e8)), ((uint64_t)(sub_142aea960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea970)), ((uint64_t)(sub_142aea9a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14697e30d, 0xe4df46d5, 160, sub_140004380);
    }
    return (uint64_t)v1;
}
