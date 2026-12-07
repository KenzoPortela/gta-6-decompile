#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a61f90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423517f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351930.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d00.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d10.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d70.h"
#include "americas/src/sub_story/game/frontend/frontend_142351dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/scene/scene_14238a9f0.h"
#include "americas/src/sub_story/game/task/ai_1457678f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/network/network_145b82bf0.h"

uint64_t sub_145a61f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468623b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468623b8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b82bf0)), ((uint64_t)(sub_1423517f0)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_14686237f = sub_145a62000();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62000(void)
{
    return sub_145a62010();
}

uint64_t sub_145a62010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862338)), ((uint64_t)(sub_142351d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142351d10)), ((uint64_t)(sub_142351d70)), ((uint64_t)(sub_142351dc0)));
        *(uint64_u *)&g_1468622f9 = sub_145a62080();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62080(void)
{
    return sub_145a62090();
}

uint64_t sub_145a62090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468781d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468781d8)), ((uint64_t)(sub_14238a9f0)));
        *(uint64_u *)&g_14687810d = sub_141a5bf10();
        *(uint64_u *)&g_1468781a0 = sub_145a620e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a620e0(void)
{
    return sub_145a620f0();
}

uint64_t sub_145a620f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468784a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468784a8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238a7a0)), ((uint64_t)(sub_14238a7d0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146878381, 0x25c71fca, 208, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457678f0());
    }
    return (uint64_t)v1;
}
