#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afc9d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/system/system_1408cf070.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fc35e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eefc0.h"
#include "americas/src/sub_story/game/script/script_145cebb00.h"

uint64_t sub_145afc9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995018)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc35e0)), ((uint64_t)(sub_145cebb00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146994f9d = sub_145afca40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eefc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afca40(void)
{
    return sub_145afca50();
}

uint64_t sub_145afca50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146994f28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146994f28)), ((uint64_t)(sub_142ad6ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_14578fc30)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146994ee9 = sub_140435740();
    }
    return (uint64_t)v1;
}
