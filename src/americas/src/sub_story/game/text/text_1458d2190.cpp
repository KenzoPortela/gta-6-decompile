#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d2190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4730.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4750.h"

uint64_t sub_1458d2190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146857820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146857820)), ((uint64_t)(sub_1422a46e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a46f0)), ((uint64_t)(sub_1422a4730)), ((uint64_t)(sub_1422a4750)));
        *(uint64_u *)&g_1468577a1 = sub_1458d21f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d21f0(void)
{
    return sub_1458d2190();
}
