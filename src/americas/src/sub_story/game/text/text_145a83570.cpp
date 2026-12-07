#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a83570.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_1436508d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143651110.h"
#include "americas/src/sub_story/game/streaming/streaming_143651120.h"
#include "americas/src/sub_story/game/streaming/streaming_143651160.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145a364e0.h"
#include "americas/src/sub_story/game/audio/audio_145ee1250.h"

uint64_t sub_145a83570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64cd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436508d0)), ((uint64_t)(sub_145a364e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b64c9f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a835e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a835e0(void)
{
    return sub_145a835f0();
}

uint64_t sub_145a835f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64c50)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143651120)), ((uint64_t)(sub_145ee1250)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b64bd7 = sub_145a83660();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83660(void)
{
    return sub_145a83670();
}

uint64_t sub_145a83670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64ab8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64ab8)), ((uint64_t)(sub_143651160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
