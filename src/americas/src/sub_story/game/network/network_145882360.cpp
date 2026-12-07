#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145882360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067f340.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1417b3710.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/peds/peds_1430110a0.h"
#include "americas/src/sub_story/game/peds/peds_143011260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458794d0.h"
#include "americas/src/sub_story/game/task/ai_145d27390.h"

uint64_t sub_145882360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a939c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a939c8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430110a0)), ((uint64_t)(sub_1430110d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a93767 = sub_145882420();
        *(uint64_u *)&g_146a937c3 = sub_145882420();
        *(uint64_u *)&g_146a9381f = sub_145882420();
        *(uint64_u *)&g_146a9387b = sub_145882420();
        *(uint64_u *)&g_146a938d7 = sub_145882420();
        *(uint64_u *)&g_146a93933 = sub_145882420();
        *(uint64_u *)&g_146a9398f = sub_145882420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419bea10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145882420(void)
{
    return sub_145882430();
}

uint64_t sub_145882430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a93710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a93710)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417b3710)), ((uint64_t)(sub_145d27390)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458794d0());
    }
    return (uint64_t)v1;
}
