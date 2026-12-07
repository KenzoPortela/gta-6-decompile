#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ba80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408de3a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5080.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f51d0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/scene/scene_141fdc620.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/scene/scene_141fe8a80.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f40.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f60.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07f70.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08010.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08020.h"
#include "americas/src/sub_story/game/task/ai_142f0ac00.h"
#include "americas/src/sub_story/game/task/ai_142f0ac10.h"
#include "americas/src/sub_story/game/task/ai_142f0ac20.h"
#include "americas/src/sub_story/game/task/ai_142f0ac50.h"

uint64_t sub_14598ba80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a67488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a67488)), ((uint64_t)(sub_142f07f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1415f51d0)), ((uint64_t)(sub_142f07f40)), ((uint64_t)(sub_142f07f50)));
        *(uint64_u *)&g_146a66fd5 = sub_14598baf0();
        *(uint64_u *)&g_146a67370 = sub_14598bb00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598baf0(void)
{
    return sub_14598ba80();
}

uint64_t sub_14598bb00(void)
{
    return sub_14598bb10();
}

uint64_t sub_14598bb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a66f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a66f00)), ((uint64_t)(sub_142f07f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f07f70)), ((uint64_t)(sub_141fdc620)), ((uint64_t)(sub_142f07fa0)));
        *(uint64_u *)&g_146a66dc9 = sub_14598bb90();
        *(uint64_u *)&g_146a66e25 = sub_14598bba0();
        *(uint64_u *)&g_146a66ec1 = sub_14598bbb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bb90(void)
{
    return sub_14598bc10();
}

uint64_t sub_14598bba0(void)
{
    return sub_14598bbc0();
}

uint64_t sub_14598bbb0(void)
{
    return sub_14598bc60();
}

uint64_t sub_14598bbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a66b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a66b08)), ((uint64_t)(sub_142f08010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f08020)), ((uint64_t)(sub_1408de3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a66c68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a66c68)), ((uint64_t)(sub_142f07fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142f07fc0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a658c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a658c8)), ((uint64_t)(sub_142f0ac00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8a80)), ((uint64_t)(sub_140a7b300)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146a65719 = sub_14598bcd0();
        *(uint64_u *)&g_146a657b5 = sub_14598bce0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bcd0(void)
{
    return sub_14598bcf0();
}

uint64_t sub_14598bce0(void)
{
    return sub_14598bd40();
}

uint64_t sub_14598bcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a65530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a65530)), ((uint64_t)(sub_142f0ac50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598bd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a65690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a65690)), ((uint64_t)(sub_142f0ac10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0ac20)), ((uint64_t)(sub_1414c5080)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
