#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdbd40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde30.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4c190.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

uint64_t sub_145cdbd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696f840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696f840)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbde30)), ((uint64_t)(sub_142a4c190)), ((uint64_t)(sub_14224b2c0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14696f81b, 0xe4df46d5, 144, sub_14224b2c0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
