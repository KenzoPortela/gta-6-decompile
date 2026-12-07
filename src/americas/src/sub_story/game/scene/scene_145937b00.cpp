#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145937b00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/frontend/frontend_141618f30.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_1422f8580.h"
#include "americas/src/sub_story/game/audio/audio_142a21580.h"
#include "americas/src/sub_story/game/system/system_142a21590.h"
#include "americas/src/sub_story/game/audio/audio_142a217d0.h"
#include "americas/src/sub_story/game/audio/audio_142a217e0.h"
#include "americas/src/sub_story/game/audio/audio_142a21820.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45430.h"
#include "americas/src/sub_story/game/network/network_14597f2e0.h"

uint64_t sub_145937b00(void)
{
    return sub_145937b10();
}

uint64_t sub_145937b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977470)), ((uint64_t)(sub_142a217a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141618f30)), ((uint64_t)(sub_142a21580)), ((uint64_t)(sub_142a21590)));
        *(uint64_u *)&g_14697726f = sub_145937bb0();
        *(uint64_u *)&g_146977337 = sub_141279920();
        *(uint64_u *)&g_1469773d7 = sub_14597f350();
        *(uint64_u *)&g_146977433 = sub_141b37ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145937ba0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145937ba0(void)
{
    return ((uint64_t)(sub_145937bc0()));
}

uint64_t sub_145937bb0(void)
{
    return sub_145937be0();
}

struct class_14659e650 *sub_145937bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469736e0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469736e0)), ((uint64_t)(sub_142a45430)));
    }
    return v1;
}

uint64_t sub_145937be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469771d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469771d0)), ((uint64_t)(sub_142a217b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142a217c0)));
        *(uint64_u *)&g_146977157 = sub_145937c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145937c40(void)
{
    return sub_145937c50();
}

uint64_t sub_145937c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977108)), ((uint64_t)(sub_142a217d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a217e0)), ((uint64_t)(sub_142a21820)), ((uint64_t)(sub_1422f8580)));
        *(uint64_u *)&g_146977047 = sub_141279920();
        *(uint64_u *)&g_1469770cb = sub_14159d770();
    }
    return (uint64_t)v1;
}
