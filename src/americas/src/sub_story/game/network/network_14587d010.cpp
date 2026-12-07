#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d010.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436504d0.h"
#include "americas/src/sub_story/game/network/network_14587d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1458bf180.h"

uint64_t sub_14587d010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b65600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b65600)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364fbc0)), ((uint64_t)(sub_14364fbf0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b653af = sub_1458bf180();
        *(uint64_u *)&g_146b6544b = sub_14587d0c0();
        *(uint64_u *)&g_146b654e7 = sub_14587d0d0();
        *(uint64_u *)&g_146b65583 = sub_14587d0e0();
        sub_141293be0(&g_146b6536b, 0xcd67d489);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410c5060());
    }
    return (uint64_t)v1;
}
