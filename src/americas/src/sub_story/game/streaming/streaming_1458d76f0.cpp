#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d76f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144397b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144397b40.h"

uint64_t sub_1458d76f0(void)
{
    return sub_1458d7700();
}

uint64_t sub_1458d7700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce8b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce8b60)), ((uint64_t)(sub_144397aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144397ab0)), ((uint64_t)(sub_144397ae0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ce8b21 = sub_1458d7760();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d7760(void)
{
    return sub_1458d7770();
}

uint64_t sub_1458d7770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce8aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce8aa8)), ((uint64_t)(sub_144397b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144397b10)), ((uint64_t)(sub_144397b40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
