#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d5740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_1443a2c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b210.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b410.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b430.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b520.h"
#include "americas/src/sub_story/game/audio/audio_145f29320.h"

uint64_t sub_1459d5740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d794a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d794a0)), ((uint64_t)(sub_145f29320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478b210)), ((uint64_t)(sub_14478b240)), ((uint64_t)(sub_14478b250)));
        *(uint64_u *)&g_146d79181 = sub_1459d57b0();
        *(uint64_u *)&g_146d7921d = sub_1459d5890();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d57b0(void)
{
    return sub_1459d57c0();
}

uint64_t sub_1459d57c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d790a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d790a0)), ((uint64_t)(sub_14478b3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478b3d0)), ((uint64_t)(sub_14478b410)), ((uint64_t)(sub_14478b430)));
        *(uint64_u *)&g_146d79061 = sub_1459d5820();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5820(void)
{
    return sub_1459d5830();
}

uint64_t sub_1459d5830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d78f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d78f98)), ((uint64_t)(sub_14478b4d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478b4e0)), ((uint64_t)(sub_14478b510)), ((uint64_t)(sub_14478b520)));
        *(uint64_u *)&g_146d78e81 = sub_1459d5890();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5890(void)
{
    return sub_1459d58a0();
}

uint64_t sub_1459d58a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cede30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cede30)), ((uint64_t)(sub_1443a2c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1443a2c70)));
        *(uint32_u *)&g_146cedd95 = 12;
    }
    return (uint64_t)v1;
}
