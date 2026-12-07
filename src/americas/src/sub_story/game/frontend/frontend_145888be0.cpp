#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888be0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/streaming/streaming_144601910.h"
#include "americas/src/sub_story/game/streaming/streaming_144601940.h"
#include "americas/src/sub_story/game/streaming/streaming_144601950.h"
#include "americas/src/sub_story/game/streaming/streaming_144601980.h"
#include "americas/src/sub_story/game/streaming/streaming_144601990.h"
#include "americas/src/sub_story/game/streaming/streaming_1446019a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446019d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446019e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446019f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144601a20.h"
#include "americas/src/sub_story/game/streaming/streaming_144601a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144601a40.h"
#include "americas/src/sub_story/game/audio/audio_144601a70.h"
#include "americas/src/sub_story/game/streaming/streaming_144601a80.h"
#include "americas/src/sub_story/game/audio/audio_144601a90.h"
#include "americas/src/sub_story/game/audio/audio_144601ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144601ad0.h"
#include "americas/src/sub_story/game/audio/audio_144601ae0.h"
#include "americas/src/sub_story/game/audio/audio_144601b10.h"
#include "americas/src/sub_story/game/task/ai_144601b20.h"
#include "americas/src/sub_story/game/audio/audio_144601b30.h"
#include "americas/src/sub_story/game/task/ai_144601b60.h"
#include "americas/src/sub_story/game/task/ai_144601b70.h"
#include "americas/src/sub_story/game/task/ai_144601b80.h"
#include "americas/src/sub_story/game/task/ai_144601bb0.h"
#include "americas/src/sub_story/game/task/ai_144601bc0.h"
#include "americas/src/sub_story/game/task/ai_144601bd0.h"
#include "americas/src/sub_story/game/task/ai_144601c00.h"
#include "americas/src/sub_story/game/task/ai_144601c10.h"
#include "americas/src/sub_story/game/task/ai_144601c20.h"
#include "americas/src/sub_story/game/task/ai_144601c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1459802e0.h"

uint64_t sub_145888be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d621c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d621c0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601910)), ((uint64_t)(sub_1459802e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d62129 = sub_145888c60();
        *(uint64_u *)&g_146d62185 = sub_145888c70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145888c60(void)
{
    return sub_145888cd0();
}

uint64_t sub_145888c70(void)
{
    return sub_145888c80();
}

uint64_t sub_145888c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61f08)), ((uint64_t)(sub_144601940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601950)), ((uint64_t)(sub_144601980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61e10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61e10)), ((uint64_t)(sub_144601990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446019a0)), ((uint64_t)(sub_1446019d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d61b4d = sub_145888d90();
        *(uint64_u *)&g_146d61ba9 = sub_145888da0();
        *(uint64_u *)&g_146d61c05 = sub_145888db0();
        *(uint64_u *)&g_146d61c61 = sub_145888dc0();
        *(uint64_u *)&g_146d61cbd = sub_145888dd0();
        *(uint64_u *)&g_146d61d19 = sub_145888de0();
        *(uint64_u *)&g_146d61d75 = sub_145888df0();
        *(uint64_u *)&g_146d61dd1 = sub_145888e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145888d90(void)
{
    return sub_145888e10();
}

uint64_t sub_145888da0(void)
{
    return sub_145888e60();
}

uint64_t sub_145888db0(void)
{
    return sub_145888ff0();
}

uint64_t sub_145888dc0(void)
{
    return sub_145888eb0();
}

uint64_t sub_145888dd0(void)
{
    return sub_145889060();
}

uint64_t sub_145888de0(void)
{
    return sub_145888f00();
}

uint64_t sub_145888df0(void)
{
    return sub_145888f50();
}

uint64_t sub_145888e00(void)
{
    return sub_145888fa0();
}

uint64_t sub_145888e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61170));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61170)), ((uint64_t)(sub_144601c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601c20)), ((uint64_t)(sub_144601c50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61238)), ((uint64_t)(sub_144601bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601bd0)), ((uint64_t)(sub_144601c00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d615a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d615a8)), ((uint64_t)(sub_144601b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601b30)), ((uint64_t)(sub_144601b60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d618e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d618e8)), ((uint64_t)(sub_144601a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601a90)), ((uint64_t)(sub_144601ac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61978)), ((uint64_t)(sub_144601a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601a40)), ((uint64_t)(sub_144601a70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d61ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d61ae0)), ((uint64_t)(sub_1446019e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446019f0)), ((uint64_t)(sub_144601a20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145888ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d613d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d613d0)), ((uint64_t)(sub_144601b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601b80)), ((uint64_t)(sub_144601bb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d612bf = sub_141b93a20();
        sub_141293be0(&g_146d613af, 0x34c53e77);
    }
    return (uint64_t)v1;
}

uint64_t sub_145889060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d617f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d617f0)), ((uint64_t)(sub_144601ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601ae0)), ((uint64_t)(sub_144601b10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d6161b = sub_141b93a20();
        *(uint64_u *)&g_146d61677 = sub_141b93a20();
        *(uint64_u *)&g_146d616d3 = sub_141b93a20();
        *(uint64_u *)&g_146d6172f = sub_141b93a20();
    }
    return (uint64_t)v1;
}
