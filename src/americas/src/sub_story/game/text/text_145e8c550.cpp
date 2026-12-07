#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e8c550.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ead00.h"
#include "americas/src/sub_story/game/stats/keyData.h"

uint64_t sub_145e8c550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dca8e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dca8e8)), ((uint64_t)(sub_144ad84b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        ((void (*)(FD_ANYARGS))sub_141be6350)(&g_146dca8ad, "xValuesPerLine", &g_146788fb4, sub_1422a4070);
    }
    return (uint64_t)v1;
}
