#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ec90.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/network/network_1418ef680.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/physics/physics_1426274e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_145a7ec90(void)
{
    struct class_146197d60 *v1;

    sub_145a7ecf0();
    v1 = *(ptr_u *)&g_1478d5460;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_1476b8eb4 != 1) {
        sub_14186c9c0(*(uint64_u *)&g_1476b8ea0);
        v1 = *(ptr_u *)&g_1478d5460;
    } else {
        *(uint8_t *)&g_1476b8eb5 = 1;
    }
    *(uint8_t *)&g_1476b8eb4 = 0;
    *(uint64_u *)&g_1476b8ea0 = 0;
    sub_14529c130(v1);
    *(uint64_u *)&g_1478d5460 = 0;
    return;
}

void sub_145a7ecf0(void)
{
    struct s_141f79130_0 *v1;

    v1 = *(ptr_u *)&g_1476b8e90;
    if (v1 != NULL) {
        sub_141f79130(v1);
        sub_1418ef680(v1);
        *(uint64_u *)&g_1476b8e90 = 0;
    }
    return;
}
