#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598cb60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea230.h"
#include "americas/src/sub_story/game/script/script_14183c670.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ca0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/audio/audio_1429cb390.h"
#include "americas/src/sub_story/game/network/network_1429cb560.h"
#include "americas/src/sub_story/game/script/script_142ac4fa0.h"
#include "americas/src/sub_story/game/script/script_142ac5340.h"
#include "americas/src/sub_story/game/script/script_142ac5350.h"
#include "americas/src/sub_story/game/script/script_142ac53a0.h"
#include "americas/src/sub_story/game/script/script_142ac53d0.h"
#include "americas/src/sub_story/game/script/script_142ac53e0.h"
#include "americas/src/sub_story/game/script/script_142ac5410.h"
#include "americas/src/sub_story/game/script/script_142ac5420.h"
#include "americas/src/sub_story/game/script/script_142ac5450.h"
#include "americas/src/sub_story/game/script/script_142ac54e0.h"
#include "americas/src/sub_story/game/script/script_142ac54f0.h"
#include "americas/src/sub_story/game/script/script_142ac5500.h"
#include "americas/src/sub_story/game/script/script_142ac5510.h"
#include "americas/src/sub_story/game/script/script_142ac5540.h"
#include "americas/src/sub_story/game/script/script_142ac5550.h"
#include "americas/src/sub_story/game/script/script_142ac5580.h"
#include "americas/src/sub_story/game/script/script_142ac5590.h"
#include "americas/src/sub_story/game/script/script_142ac55a0.h"
#include "americas/src/sub_story/game/peds/peds_14598cfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ec11b0.h"

uint64_t sub_14598cb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469acf08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469acf08)), ((uint64_t)(sub_145ec11b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_142ac4fa0)));
        *(uint64_u *)&g_1469accf9 = sub_14598cbe0();
        *(uint64_u *)&g_1469acdc1 = sub_14598cbf0();
        *(uint64_u *)&g_1469ace89 = sub_14598cc00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cbe0(void)
{
    return sub_14598ccd0();
}

uint64_t sub_14598cbf0(void)
{
    return sub_14598cc10();
}

uint64_t sub_14598cc00(void)
{
    return sub_14598cc70();
}

uint64_t sub_14598cc10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469acae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469acae8)), ((uint64_t)(sub_142ac53d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac53e0)), ((uint64_t)(sub_14183c670)), ((uint64_t)(sub_142ac53a0)));
        *(uint64_u *)&g_1469aca3d = sub_14598cfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469acbb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469acbb0)), ((uint64_t)(sub_142ac5340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5350)), ((uint64_t)(sub_141fc1ca0)), ((uint64_t)(sub_142ac53a0)));
        *(uint64_u *)&g_1469acb33 = sub_14598cfd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ccd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac9d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac9d8)), ((uint64_t)(sub_142ac5410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5420)), ((uint64_t)(sub_1414ea230)), ((uint64_t)(sub_142ac5450)));
        *(uint64_u *)&g_1469ac72d = sub_14598cd70();
        *(uint64_u *)&g_1469ac789 = sub_14598cd80();
        *(uint64_u *)&g_1469ac825 = sub_14598cd90();
        *(uint64_u *)&g_1469ac881 = sub_14598cda0();
        *(uint64_u *)&g_1469ac8dd = sub_14598cdb0();
        *(uint64_u *)&g_1469ac939 = sub_14598cdc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cd70(void)
{
    return sub_14598cf60();
}

uint64_t sub_14598cd80(void)
{
    return sub_14598cdd0();
}

uint64_t sub_14598cd90(void)
{
    return sub_14598ce70();
}

uint64_t sub_14598cda0(void)
{
    return sub_14598ce20();
}

uint64_t sub_14598cdb0(void)
{
    return sub_14598cec0();
}

uint64_t sub_14598cdc0(void)
{
    return sub_14598cf10();
}

uint64_t sub_14598cdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac088)), ((uint64_t)(sub_142ac5590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac55a0)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ce20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac498)), ((uint64_t)(sub_142ac5540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5550)), ((uint64_t)(sub_1429cb390)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ce70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac620)), ((uint64_t)(sub_142ac5500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5510)), ((uint64_t)(sub_1429cb560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac688)), ((uint64_t)(sub_142ac54f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac6d8)), ((uint64_t)(sub_142ac54e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598cf60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ac1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ac1f0)), ((uint64_t)(sub_142ac5580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142ac5450)));
        *(uint64_u *)&g_1469ac0d9 = sub_14598cfd0();
        *(uint64_u *)&g_1469ac175 = sub_14598cfd0();
    }
    return (uint64_t)v1;
}
