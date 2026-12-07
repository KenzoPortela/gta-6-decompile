#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7db60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/scene/scene_144952410.h"
#include "americas/src/sub_story/game/scene/scene_144952420.h"
#include "americas/src/sub_story/game/scene/scene_144952430.h"
#include "americas/src/sub_story/game/scene/scene_1457f6f20.h"
#include "americas/src/sub_story/game/scene/scene_145b4cfa0.h"

uint64_t sub_145a7db60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da3b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da3b40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b4cfa0)), ((uint64_t)(sub_144952410)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da39e7 = sub_145a7dbf0();
        *(uint64_u *)&g_146da3a43 = sub_145a7dc00();
        *(uint64_u *)&g_146da3a9f = sub_141bdfc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7dbf0(void)
{
    return sub_145a7dc10();
}

uint64_t sub_145a7dc00(void)
{
    return sub_145a7dc60();
}

uint64_t sub_145a7dc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da36f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da36f8)), ((uint64_t)(sub_144952430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7dc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da3970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da3970)), ((uint64_t)(sub_144952420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257b70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
