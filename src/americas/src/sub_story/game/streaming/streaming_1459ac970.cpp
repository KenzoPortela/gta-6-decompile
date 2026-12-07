#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac970.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5080.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5100.h"
#include "americas/src/sub_story/game/audio/audio_145822280.h"

uint64_t sub_1459ac970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d1cd58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d1cd58)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443f5080)), ((uint64_t)(sub_1443f50b0)), ((uint64_t)(sub_143504000)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ac9d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ac9d0(void)
{
    return sub_1459ac9e0();
}

uint64_t sub_1459ac9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d1cd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d1cd30)), ((uint64_t)(sub_140979f70)));
        sub_141293be0(&g_146d1cd09, 0x36c1f20f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145822280());
    }
    return (uint64_t)v1;
}
