#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14599bf70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/task/ai_144600340.h"
#include "americas/src/sub_story/game/task/ai_144600370.h"
#include "americas/src/sub_story/game/task/ai_144600380.h"
#include "americas/src/sub_story/game/task/ai_1446003b0.h"
#include "americas/src/sub_story/game/task/ai_1446003c0.h"
#include "americas/src/sub_story/game/task/ai_1446003d0.h"
#include "americas/src/sub_story/game/task/ai_144600400.h"
#include "americas/src/sub_story/game/task/ai_144600410.h"
#include "americas/src/sub_story/game/task/ai_144600420.h"
#include "americas/src/sub_story/game/task/ai_144600450.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145922780.h"
#include "americas/src/sub_story/game/audio/audio_1459bf1d0.h"

uint64_t sub_14599bf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d69510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d69510)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600340)), ((uint64_t)(sub_145922780)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d691d1 = sub_141585360();
        *(uint64_u *)&g_146d692dd = sub_1459bf240();
        *(uint64_u *)&g_146d69339 = sub_14599c040();
        *(uint64_u *)&g_146d69395 = sub_14599c050();
        *(uint64_u *)&g_146d693f1 = sub_14599c030();
        *(uint64_u *)&g_146d6944d = sub_14599c030();
        *(uint64_u *)&g_146d694a9 = sub_14599c030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599c030(void)
{
    return sub_14599c060();
}

uint64_t sub_14599c040(void)
{
    return sub_14599c100();
}

uint64_t sub_14599c050(void)
{
    return sub_14599c0b0();
}

uint64_t sub_14599c060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d69168));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d69168)), ((uint64_t)(sub_144600370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600380)), ((uint64_t)(sub_1446003b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599c0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d68f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d68f98)), ((uint64_t)(sub_144600410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600420)), ((uint64_t)(sub_144600450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599c100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d69080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d69080)), ((uint64_t)(sub_1446003c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446003d0)), ((uint64_t)(sub_144600400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
