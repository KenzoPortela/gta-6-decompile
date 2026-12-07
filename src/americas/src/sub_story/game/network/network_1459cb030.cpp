#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cb030.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141b34690.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd22d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235f490.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/peds/peds_14281ee50.h"
#include "americas/src/sub_story/game/peds/peds_14281ee60.h"
#include "americas/src/sub_story/game/task/ai_142cbb750.h"
#include "americas/src/sub_story/game/task/ai_142cbbd90.h"
#include "americas/src/sub_story/game/task/ai_142cbbda0.h"
#include "americas/src/sub_story/game/task/ai_142cbbdd0.h"
#include "americas/src/sub_story/game/task/ai_142cbbe20.h"
#include "americas/src/sub_story/game/task/ai_142cbbe30.h"
#include "americas/src/sub_story/game/task/ai_142cbbe60.h"
#include "americas/src/sub_story/game/task/ai_142cbbe70.h"
#include "americas/src/sub_story/game/task/ai_142cbbee0.h"
#include "americas/src/sub_story/game/task/ai_142cbbef0.h"
#include "americas/src/sub_story/game/task/ai_142cbc090.h"
#include "americas/src/sub_story/game/task/ai_142cbc0a0.h"
#include "americas/src/sub_story/game/task/ai_142cbc1a0.h"
#include "americas/src/sub_story/game/task/ai_142cbc1b0.h"
#include "americas/src/sub_story/game/task/ai_142cbc1f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b99c0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/task/ai_145ec6280.h"
#include "americas/src/sub_story/game/task/ai_145ec6290.h"

uint64_t sub_1459cb030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a078c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a078c0)), ((uint64_t)(sub_145ec6280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbbd20)), ((uint64_t)(sub_142cbbd60)), ((uint64_t)(sub_142cbbd80)));
        *(uint64_u *)&g_146a0747d = sub_1459cb0b0();
        *(uint64_u *)&g_146a076ad = sub_1459cb0c0();
        *(uint64_u *)&g_146a07775 = sub_1459cb0d0();
        *(uint64_u *)&g_146a0783d = sub_1459cb0e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb0b0(void)
{
    return sub_1459cb0f0();
}

uint64_t sub_1459cb0c0(void)
{
    return sub_1459cb190();
}

uint64_t sub_1459cb0d0(void)
{
    return sub_1459cb270();
}

uint64_t sub_1459cb0e0(void)
{
    return sub_1459cb140();
}

uint64_t sub_1459cb0f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a069f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a069f0)), ((uint64_t)(sub_142cbbe60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbbe70)), ((uint64_t)(sub_145ec6290)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06c70)), ((uint64_t)(sub_142cbbe20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbbe30)), ((uint64_t)(sub_1458b99c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06920)), ((uint64_t)(sub_142cbbee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_142cbbef0)));
        *(uint64_u *)&g_146a0689e = sub_1459cb1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb1f0(void)
{
    return sub_1459cb200();
}

uint64_t sub_1459cb200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06820)), ((uint64_t)(sub_142cbc090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_142cbc0a0)));
        *(uint64_u *)&g_146a06762 = sub_1459cb260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb260(void)
{
    return sub_1459cb2d0();
}

uint64_t sub_1459cb270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a07380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a07380)), ((uint64_t)(sub_142cbbd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbbda0)), ((uint64_t)(sub_141b34690)), ((uint64_t)(sub_142cbbdd0)));
        *(uint64_u *)&g_146a06d25 = sub_1459cb340();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a066e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a066e0)), ((uint64_t)(sub_142cbc1a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc1b0)), ((uint64_t)(sub_141fd22d0)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a06645 = sub_1459cb340();
        *(uint64_u *)&g_146a066a1 = sub_1459cb350();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb340(void)
{
    return sub_1459cb360();
}

uint64_t sub_1459cb350(void)
{
    return sub_1459cb420();
}

uint64_t sub_1459cb360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e428)), ((uint64_t)(sub_14281ee50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14691e379 = sub_1459cb3c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb3c0(void)
{
    return sub_1459cb3d0();
}

uint64_t sub_1459cb3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691e328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691e328)), ((uint64_t)(sub_14281ee60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cb420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a065e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a065e0)), ((uint64_t)(sub_142cbc1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f490)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
