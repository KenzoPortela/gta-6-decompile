#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1eee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_1442bd1b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bd1c0.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458cc100.h"
#include "americas/src/sub_story/game/audio/audio_1458f27b0.h"

uint64_t sub_145b1eee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccb170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccb170)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cfd90)), ((uint64_t)(sub_1458f27b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ccb099 = sub_145b1ef60();
        *(uint64_u *)&g_146ccb135 = sub_1458cc100();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1ef60(void)
{
    return sub_145b1ef70();
}

uint64_t sub_145b1ef70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd2ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd2ef8)), ((uint64_t)(sub_1442bd1b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bd1c0)), ((uint64_t)(sub_1442bd1f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cd2ebf = sub_1458cc100();
        sub_141293be0(&g_146cd2dfb, 0x5b7f6edb);
    }
    return (uint64_t)v1;
}
