#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a38f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/physics/physics_1448bc370.h"
#include "americas/src/sub_story/game/physics/physics_1448bc500.h"
#include "americas/src/sub_story/game/physics/physics_1448bc510.h"
#include "americas/src/sub_story/game/physics/physics_1448bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc5b0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc5e0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc5f0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc600.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145ba4210.h"

uint64_t sub_145a38f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8bf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8bf8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc470)), ((uint64_t)(sub_145ba4210)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d99167 = sub_145a38ff0();
        *(uint64_u *)&g_146d993f9 = sub_145a39000();
        *(uint64_u *)&g_146d99499 = sub_145a39010();
        *(uint64_u *)&g_146d99535 = sub_145a39020();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a38ff0(void)
{
    return sub_145a39120();
}

uint64_t sub_145a39000(void)
{
    return sub_145a39030();
}

uint64_t sub_145a39010(void)
{
    return sub_145a39080();
}

uint64_t sub_145a39020(void)
{
    return sub_145a390d0();
}

uint64_t sub_145a39030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d98c38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d98c38)), ((uint64_t)(sub_1448bc600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a39080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d98cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d98cf0)), ((uint64_t)(sub_1448bc5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a390d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d98e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d98e90)), ((uint64_t)(sub_1448bc5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc5b0)), ((uint64_t)(sub_1448bc5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a39120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d98fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d98fb8)), ((uint64_t)(sub_1448bc500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448bc510)), ((uint64_t)(sub_1448bc540)), ((uint64_t)(sub_1448bc550)));
        *(uint64_u *)&g_146d98f79 = sub_141a755a0();
    }
    return (uint64_t)v1;
}
